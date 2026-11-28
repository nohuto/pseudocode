/*
 * XREFs of sub_140009FF8 @ 0x140009FF8
 * Callers:
 *     sub_14002BB90 @ 0x14002BB90 (sub_14002BB90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 (*sub_140009FF8())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_1400AB108;
  if ( qword_1400AB108 )
    return (__int64 (*)(void))result();
  result = (__int64 (*)(void))qword_1400AB2D8;
  if ( qword_1400AB2D8 )
    return (__int64 (*)(void))result();
  return result;
}
