/*
 * XREFs of sub_14005294C @ 0x14005294C
 * Callers:
 *     sub_140006508 @ 0x140006508 (sub_140006508.c)
 * Callees:
 *     sub_1400226F0 @ 0x1400226F0 (sub_1400226F0.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_14005294C(__int64 a1)
{
  DWORD LastError; // ebx
  FARPROC RtlUnsubscribeWnfNotificationWaitForCompletion; // rax
  HMODULE v4; // rax

  LastError = GetLastError();
  RtlUnsubscribeWnfNotificationWaitForCompletion = (FARPROC)qword_1400AA100;
  if ( qword_1400AA100
    || (v4 = sub_1400226F0(),
        RtlUnsubscribeWnfNotificationWaitForCompletion = GetProcAddress(
                                                           v4,
                                                           "RtlUnsubscribeWnfNotificationWaitForCompletion"),
        (qword_1400AA100 = (__int64)RtlUnsubscribeWnfNotificationWaitForCompletion) != 0) )
  {
    ((void (__fastcall *)(__int64))RtlUnsubscribeWnfNotificationWaitForCompletion)(a1);
  }
  SetLastError(LastError);
}
