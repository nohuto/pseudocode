/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800B90F0
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x180049048 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800B9F84 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

ULONG __fastcall BasepBaseCopyStreamStartActivity(GUID *pRelatedActivityId)
{
  ULONG result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
  {
    EventActivityIdControl(5u, pRelatedActivityId);
    result = EventActivityIdControl(1u, pRelatedActivityId + 1);
    if ( dword_18026A188 > 5u && (qword_18026A198 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_18026A1A0 & 0x400000000000LL) == qword_18026A1A0 )
        result = TlgWrite(
                   (TraceLoggingHProvider)&dword_18026A188,
                   &unk_180239606,
                   pRelatedActivityId + 1,
                   pRelatedActivityId,
                   2u,
                   (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pRelatedActivityId[2].Data1 = 1;
  }
  return result;
}
