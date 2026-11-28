/*
 * XREFs of sub_140031C9C @ 0x140031C9C
 * Callers:
 *     sub_14003BE00 @ 0x14003BE00 (sub_14003BE00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_140031C9C(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1400AAC18;
  if ( qword_1400AAC18 )
    return (__int64 (__fastcall *)(_QWORD))qword_1400AAC18(a1);
  return result;
}
