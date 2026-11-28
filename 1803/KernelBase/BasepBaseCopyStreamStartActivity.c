/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800A3884
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004B094 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800A49C8 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

ULONG __fastcall BasepBaseCopyStreamStartActivity(GUID *pRelatedActivityId)
{
  ULONG result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
  {
    EventActivityIdControl(5u, pRelatedActivityId);
    result = EventActivityIdControl(1u, pRelatedActivityId + 1);
    if ( hProvider > 5u && (qword_18023C1A0 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_18023C1A8 & 0x400000000000LL) == qword_18023C1A8 )
        result = TlgWrite(
                   (TraceLoggingHProvider)&hProvider,
                   &unk_18020AF53,
                   pRelatedActivityId + 1,
                   pRelatedActivityId,
                   2u,
                   (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pRelatedActivityId[2].Data1 = 1;
  }
  return result;
}
