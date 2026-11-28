/*
 * XREFs of WfpAleRetrieveEngineHandle @ 0x1C016BE6C
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0162044 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C0162460 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 */

__int64 __fastcall WfpAleRetrieveEngineHandle(_QWORD *a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( (_DWORD)engineData == 2 )
  {
    *a1 = engineHandle;
  }
  else
  {
    *a1 = 0LL;
    v1 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAleRetrieveEngineHandle", -1073741823);
  }
  if ( v1 )
    WfpReportError(v1, (int)"WfpAleRetrieveEngineHandle");
  return v1;
}
