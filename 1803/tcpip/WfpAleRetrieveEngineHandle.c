/*
 * XREFs of WfpAleRetrieveEngineHandle @ 0x1C0136F1C
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C012CBB8 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C012CFC4 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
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
