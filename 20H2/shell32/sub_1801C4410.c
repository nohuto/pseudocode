/*
 * XREFs of sub_1801C4410 @ 0x1801C4410
 * Callers:
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 *     sub_1800CE734 @ 0x1800CE734 (sub_1800CE734.c)
 * Callees:
 *     sub_1800CEB88 @ 0x1800CEB88 (sub_1800CEB88.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

FARPROC __fastcall sub_1801C4410(__int64 a1)
{
  FARPROC result; // rax
  HMODULE v3; // rax

  result = (FARPROC)qword_1806DA7A8;
  if ( qword_1806DA7A8 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  v3 = sub_1800CEB88();
  result = GetProcAddress(v3, "RtlUnsubscribeWnfNotificationWaitForCompletion");
  qword_1806DA7A8 = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}
