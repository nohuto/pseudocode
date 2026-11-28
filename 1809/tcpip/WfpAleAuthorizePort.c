/*
 * XREFs of WfpAleAuthorizePort @ 0x1C015E148
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     InetInspectBindEndpoint @ 0x1C0130644 (InetInspectBindEndpoint.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0163C60 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0163E10 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C001B9A4 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C004E73C (WfpAlepAuthorizePortByFamily.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAuthorizePort(
        volatile signed __int32 *SpinLock,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // edi
  int v13; // eax
  __int64 v14; // rcx

  v8 = 0;
  if ( a4 )
  {
    v13 = WfpAlepAuthorizePortByFamily(SpinLock, a2, a3, a4, a4, 0, a6, a7, a8);
    if ( !v13 )
    {
      if ( a4 == 23 )
        _InterlockedOr(SpinLock + 8, 8u);
      goto LABEL_5;
    }
    return (unsigned int)WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepAuthorizePortByFamily", v13);
  }
  v13 = WfpAlepAuthorizePortByFamily(SpinLock, a2, a3, 2, 23, 0, a6, a7, a8);
  if ( v13 )
    return (unsigned int)WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepAuthorizePortByFamily", v13);
  v13 = WfpAlepAuthorizePortByFamily(SpinLock, a2, a3, 23, 23, 0, a6, a7, a8);
  if ( v13 )
    return (unsigned int)WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepAuthorizePortByFamily", v13);
LABEL_5:
  if ( *((_DWORD *)SpinLock + 6) == 17 )
  {
    _InterlockedOr(SpinLock + 9, 0x40u);
    if ( !*((_QWORD *)SpinLock + 68) )
      WfpAleInsertEndpoint((__int64)SpinLock);
  }
  return v8;
}
