/*
 * XREFs of IdpCalloutInit @ 0x1C0251008
 * Callers:
 *     IdpMainInit @ 0x1C025AB98 (IdpMainInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 IdpCalloutInit()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  _BYTE v4[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v5[3]; // [rsp+28h] [rbp-40h] BYREF

  memset(v5, 0, sizeof(v5));
  *((_QWORD *)&v5[1] + 1) = IdpCalloutClassifyV6;
  *(_QWORD *)&v5[2] = IdpCalloutNotifyV6;
  v5[0] = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V6;
  v0 = FwpsCalloutRegisterWithoutDevice0(v5, v4);
  if ( v0 < 0
    || (gIdpCalloutInitV6 = 1,
        *((_QWORD *)&v5[1] + 1) = IdpCalloutClassifyV4,
        *(_QWORD *)&v5[2] = IdpCalloutNotifyV4,
        v5[0] = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V4,
        v0 = FwpsCalloutRegisterWithoutDevice0(v5, v4),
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
