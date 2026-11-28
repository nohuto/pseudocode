/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800B8BD0
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x180049088 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800B9A64 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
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
                   &unk_18023A016,
                   pRelatedActivityId + 1,
                   pRelatedActivityId,
                   2u,
                   (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pRelatedActivityId[2].Data1 = 1;
  }
  return result;
}
