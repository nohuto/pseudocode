/*
 * XREFs of sub_14002F900 @ 0x14002F900
 * Callers:
 *     sub_14002F88C @ 0x14002F88C (sub_14002F88C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 (*sub_14002F900())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_1400AB0E8;
  if ( qword_1400AB0E8 )
    return (__int64 (*)(void))result();
  result = (__int64 (*)(void))qword_1400AB268;
  if ( qword_1400AB268 )
    return (__int64 (*)(void))result();
  return result;
}
