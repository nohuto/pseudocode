/*
 * XREFs of ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x18007848C
 * Callers:
 *     AppPolicyGetWindowingModel @ 0x180006140 (AppPolicyGetWindowingModel.c)
 *     AppPolicyGetLifecycleManagement @ 0x180006B50 (AppPolicyGetLifecycleManagement.c)
 *     AppPolicyGetMediaFoundationCodecLoading @ 0x180078300 (AppPolicyGetMediaFoundationCodecLoading.c)
 *     AppPolicyGetThreadInitializationType @ 0x180078360 (AppPolicyGetThreadInitializationType.c)
 *     AppPolicyGetProcessTerminationMethod @ 0x1800783C0 (AppPolicyGetProcessTerminationMethod.c)
 *     AppPolicyGetClrCompat @ 0x180078420 (AppPolicyGetClrCompat.c)
 *     AppPolicyGetCreateFileAccess @ 0x1800DFAF0 (AppPolicyGetCreateFileAccess.c)
 *     AppPolicyGetShowDeveloperDiagnostic @ 0x1800DFB50 (AppPolicyGetShowDeveloperDiagnostic.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180075F88 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

__int64 __fastcall GetAppModelPolicy(void *a1, int a2, _DWORD *a3)
{
  int Policy_Internal; // ecx
  __int64 result; // rax
  _PS_PKG_CLAIM v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  Policy_Internal = AppModelPolicy_GetPolicy_Internal(a1, a2, a3, &v5, &v6);
  result = 0LL;
  if ( Policy_Internal < 0 )
  {
    result = (unsigned __int16)Policy_Internal;
    if ( (Policy_Internal & 0x1FFF0000) != 0x70000 )
      return (unsigned int)Policy_Internal;
  }
  return result;
}
