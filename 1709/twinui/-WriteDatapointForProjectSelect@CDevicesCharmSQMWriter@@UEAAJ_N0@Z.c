/*
 * XREFs of ?WriteDatapointForProjectSelect@CDevicesCharmSQMWriter@@UEAAJ_N0@Z @ 0x1803C5280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForProjectSelect(
        CDevicesCharmSQMWriter *this,
        bool fMiracastSupported,
        bool fDisplayConnected)
{
  _SQM_STREAM_ENTRY_EX rgStreamEntries[2]; // [rsp+30h] [rbp-28h] BYREF

  rgStreamEntries[0].val.dwVal = fMiracastSupported;
  rgStreamEntries[0].cbStruct = 16;
  rgStreamEntries[0].dwType = 1;
  rgStreamEntries[1].dwType = 1;
  rgStreamEntries[1].cbStruct = 16;
  rgStreamEntries[1].val.dwVal = fDisplayConnected;
  WinSqmAddToStreamEx(0LL, 12354LL, 2LL, rgStreamEntries, 0);
  return 0LL;
}
