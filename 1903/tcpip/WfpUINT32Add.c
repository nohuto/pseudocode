/*
 * XREFs of WfpUINT32Add @ 0x1C00A4D50
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00A4978 (WfpAlepSetPeerTarget.c)
 *     WfpAlepCopyByteBlob @ 0x1C00A4C58 (WfpAlepCopyByteBlob.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 */

__int64 __fastcall WfpUINT32Add(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( (unsigned int)a1 > ~a2 )
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpUINT32Add", -1073741675);
  else
    *a3 = a1 + a2;
  if ( v3 )
    WfpReportError(v3, (int)"WfpUINT32Add");
  return v3;
}
