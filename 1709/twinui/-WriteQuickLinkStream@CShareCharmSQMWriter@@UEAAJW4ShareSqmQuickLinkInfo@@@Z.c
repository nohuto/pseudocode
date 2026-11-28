/*
 * XREFs of ?WriteQuickLinkStream@CShareCharmSQMWriter@@UEAAJW4ShareSqmQuickLinkInfo@@@Z @ 0x1803D79A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::WriteQuickLinkStream(
        CShareCharmSQMWriter *this,
        unsigned int shareSqmQuickLinkInfo)
{
  _SQM_STREAM_ENTRY_EX rgStreamEntries[1]; // [rsp+30h] [rbp-18h] BYREF

  rgStreamEntries[0].dwType = 1;
  rgStreamEntries[0].val.qwVal = shareSqmQuickLinkInfo;
  rgStreamEntries[0].cbStruct = 16;
  WinSqmAddToStreamEx(0LL, 8957LL, 1LL, rgStreamEntries, 0);
  return 0LL;
}
