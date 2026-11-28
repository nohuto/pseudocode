/*
 * XREFs of WfpAlepCalloutsRegister @ 0x1C00B6314
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0169768 (WfpAlepCalloutsUnregister.c)
 */

__int64 WfpAlepCalloutsRegister()
{
  __int64 v0; // rdi
  __int64 v1; // rbx
  _UNKNOWN **i; // rsi
  __int128 v3; // xmm0
  int v4; // eax
  __int64 v5; // rcx
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF

  v0 = 0LL;
  memset(v7, 0, sizeof(v7));
  v1 = 0LL;
  for ( i = &off_1C01C2348; ; i += 4 )
  {
    v3 = *(_OWORD *)*(i - 1);
    *((_QWORD *)&v7[1] + 1) = *i;
    *(_QWORD *)&v7[2] = i[1];
    LODWORD(v7[1]) = *((_DWORD *)i + 4);
    v7[0] = v3;
    v4 = FwpsCalloutRegisterWithoutDevice0(v7, 0LL);
    if ( v4 < 0 )
      break;
    if ( (unsigned __int64)++v1 >= 0xE )
      return v0;
  }
  v0 = WfpReportSysErrorAsNtStatus(v5, (int)"FwpsCalloutRegisterWithoutDevice0", v4);
  if ( v0 )
  {
    WfpAlepCalloutsUnregister(v1);
    WfpReportError(v0, "WfpAlepCalloutsRegister");
  }
  return v0;
}
