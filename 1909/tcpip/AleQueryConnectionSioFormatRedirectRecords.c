/*
 * XREFs of AleQueryConnectionSioFormatRedirectRecords @ 0x1C015D840
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C015C68C (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C015DC40 (AleRedirectRecordsSerializeToBuffer.c)
 */

__int64 __fastcall AleQueryConnectionSioFormatRedirectRecords(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4)
{
  int v8; // r8d
  __int64 result; // rax
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    v8 = -1073741275;
    return WfpReportSysErrorAsNtStatus((__int64)a1, (int)"AleQueryConnectionSioFormatRedirectRecords", v8);
  }
  result = AleCalculateRedirectRecordsBufferSize(a1, &v10);
  if ( !result )
  {
    if ( a3 < v10 )
    {
      *a4 = v10;
      v8 = -1073741789;
      return WfpReportSysErrorAsNtStatus((__int64)a1, (int)"AleQueryConnectionSioFormatRedirectRecords", v8);
    }
    return AleRedirectRecordsSerializeToBuffer(a1, a2, a3, a4);
  }
  return result;
}
