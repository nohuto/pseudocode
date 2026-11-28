/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800BA940
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004DB70 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800BBAE8 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

ULONG __fastcall BasepBaseCopyStreamStartActivity(GUID *pRelatedActivityId)
{
  ULONG result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
  {
    EventActivityIdControl(5u, pRelatedActivityId);
    result = EventActivityIdControl(1u, pRelatedActivityId + 1);
    if ( dword_180265188 > 5u && (qword_180265198 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1802651A0 & 0x400000000000LL) == qword_1802651A0 )
        result = TlgWrite(
                   (TraceLoggingHProvider)&dword_180265188,
                   &unk_180233B1E,
                   pRelatedActivityId + 1,
                   pRelatedActivityId,
                   2u,
                   (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pRelatedActivityId[2].Data1 = 1;
  }
  return result;
}
