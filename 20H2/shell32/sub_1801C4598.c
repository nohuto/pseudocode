/*
 * XREFs of sub_1801C4598 @ 0x1801C4598
 * Callers:
 *     sub_180064D70 @ 0x180064D70 (sub_180064D70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (*sub_1801C4598())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_1806DA760;
  if ( qword_1806DA760 )
    return (__int64 (*)(void))result();
  result = (__int64 (*)(void))qword_1806DA758;
  if ( qword_1806DA758 )
    return (__int64 (*)(void))result();
  return result;
}
