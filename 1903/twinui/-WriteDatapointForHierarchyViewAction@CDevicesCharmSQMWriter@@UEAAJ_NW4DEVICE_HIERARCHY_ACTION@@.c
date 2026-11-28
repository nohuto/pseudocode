/*
 * XREFs of ?WriteDatapointForHierarchyViewAction@CDevicesCharmSQMWriter@@UEAAJ_NW4DEVICE_HIERARCHY_ACTION@@0@Z @ 0x1803975D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::WriteDatapointForHierarchyViewAction(
        CDevicesCharmSQMWriter *this,
        bool fTapAndSendCapable,
        unsigned int action,
        bool _fStatusPresent)
{
  _SQM_STREAM_ENTRY_EX rgStreamEntries[3]; // [rsp+30h] [rbp-48h] BYREF

  rgStreamEntries[0].cbStruct = 16;
  rgStreamEntries[0].val.dwVal = fTapAndSendCapable;
  rgStreamEntries[0].dwType = 1;
  rgStreamEntries[1].val.dwVal = action;
  rgStreamEntries[1].cbStruct = 16;
  rgStreamEntries[1].dwType = 1;
  rgStreamEntries[2].cbStruct = 16;
  rgStreamEntries[2].dwType = 1;
  rgStreamEntries[2].val.dwVal = _fStatusPresent;
  WinSqmAddToStreamEx(0LL, 12203LL, 3LL, rgStreamEntries, 0);
  return 0LL;
}
