/*
 * XREFs of ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x180076A50
 * Callers:
 *     AppPolicyGetLifecycleManagement @ 0x180004A50 (AppPolicyGetLifecycleManagement.c)
 *     AppPolicyGetWindowingModel @ 0x180076860 (AppPolicyGetWindowingModel.c)
 *     AppPolicyGetMediaFoundationCodecLoading @ 0x1800768C0 (AppPolicyGetMediaFoundationCodecLoading.c)
 *     AppPolicyGetThreadInitializationType @ 0x180076920 (AppPolicyGetThreadInitializationType.c)
 *     AppPolicyGetClrCompat @ 0x180076980 (AppPolicyGetClrCompat.c)
 *     AppPolicyGetProcessTerminationMethod @ 0x1800769F0 (AppPolicyGetProcessTerminationMethod.c)
 *     AppPolicyGetCreateFileAccess @ 0x1800DF4C0 (AppPolicyGetCreateFileAccess.c)
 *     AppPolicyGetShowDeveloperDiagnostic @ 0x1800DF520 (AppPolicyGetShowDeveloperDiagnostic.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180074C54 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

__int64 __fastcall GetAppModelPolicy(void *a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  _PS_PKG_CLAIM v4; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  result = (unsigned int)AppModelPolicy_GetPolicy_Internal(a1, a2, a3, &v4, &v5) | 0x10000000;
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
