/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800E1F14
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800796B4 (BasepCopyEncryptionIfNeeded.c)
 *     BasepGetEdpFileCopyAction @ 0x1800E2DA4 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180006008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

ULONG __fastcall BasepBaseCopyStreamStartActivity(GUID *a1)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( a1 && !a1[2].Data1 )
  {
    EventActivityIdControl(5u, a1);
    result = EventActivityIdControl(1u, a1 + 1);
    if ( (unsigned int)dword_1802B6188 > 5 && (qword_1802B6198 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1802B61A0 & 0x400000000000LL) == qword_1802B61A0 )
        result = tlgWriteTransfer_EventWriteTransfer(
                   (__int64)&dword_1802B6188,
                   (unsigned __int8 *)dword_18027E789,
                   a1 + 1,
                   a1,
                   2u,
                   (PEVENT_DATA_DESCRIPTOR)v3);
    }
    a1[2].Data1 = 1;
  }
  return result;
}
