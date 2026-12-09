/******************************************************************************
 ** File Name:      sin_cos.h                                                 *
 ** Author:         shan.he                                                   *
 ** DATE:           2010-11-22                                                *
 ** Copyright:      2010 Spreadtrum, Incoporated. All Rights Reserved.        *
 ** Description:                                                              *
 ** Note:                                                      				  *
 *****************************************************************************/
#ifndef _SIN_COS_H_
#define _SIN_COS_H_

#include <linux/types.h>

#define COSSIN_Q 30

#define pi              3.14159265359
#define PI_32           0x3243F6A88              
#define ARC_32_COEF     2147483648
#define ARC_32(arc) (int32_t)((arc) / (pi) * 2147483648);

#ifdef __cplusplus
extern "C"
{
#endif

  
int32_t dcam_sin_32(int32_t n);

  
int32_t dcam_cos_32(int32_t n);

#ifdef __cplusplus
}
#endif

#endif
