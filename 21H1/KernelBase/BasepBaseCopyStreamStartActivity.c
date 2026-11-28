/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800C0CF4
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x180051588 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800C1B84 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800468E8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

ULONG __fastcall BasepBaseCopyStreamStartActivity(GUID *a1)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( a1 && !a1[2].Data1 )
  {
    EventActivityIdControl(5u, a1);
    result = EventActivityIdControl(1u, a1 + 1);
    if ( (unsigned int)dword_18028A188 > 5 && (qword_18028A198 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_18028A1A0 & 0x400000000000LL) == qword_18028A1A0 )
        result = tlgWriteTransfer_EventWriteTransfer(
                   (__int64)&dword_18028A188,
                   (unsigned __int8 *)dword_180255B16,
                   a1 + 1,
                   a1,
                   2u,
                   (PEVENT_DATA_DESCRIPTOR)v3);
    }
    a1[2].Data1 = 1;
  }
  return result;
}
