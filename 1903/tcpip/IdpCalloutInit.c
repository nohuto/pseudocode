/*
 * XREFs of IdpCalloutInit @ 0x1C0255008
 * Callers:
 *     IdpMainInit @ 0x1C025E548 (IdpMainInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

__int64 IdpCalloutInit()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  _BYTE v4[8]; // [rsp+20h] [rbp-40h] BYREF
  GUID v5; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h]
  __int64 (__fastcall *v7)(int, int, int, int, __int64, int, __int64); // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v8)(); // [rsp+48h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp-10h]

  v6 = 0LL;
  v9 = 0LL;
  v7 = IdpCalloutClassifyV6;
  v8 = IdpCalloutNotifyV6;
  v5 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V6;
  v0 = FwpsCalloutRegisterWithoutDevice0(&v5, v4);
  if ( v0 < 0
    || (gIdpCalloutInitV6 = 1,
        v7 = IdpCalloutClassifyV4,
        v8 = IdpCalloutNotifyV4,
        v5 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V4,
        v0 = FwpsCalloutRegisterWithoutDevice0(&v5, v4),
        v0 < 0) )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"FwpsCalloutRegisterWithoutDevice0", v0);
  }
  else
  {
    gIdpCalloutInitV4 = 1;
    KeInitializeSpinLock(&gIdpCalloutGlobalLock);
    v2 = 0LL;
    gIdpCalloutGlobalLockInit = 1;
  }
  if ( v2 )
    WfpReportError(v2, (int)"IdpCalloutInit");
  return v2;
}
