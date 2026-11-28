/*
 * XREFs of sub_18009D3FC @ 0x18009D3FC
 * Callers:
 *     sub_18009D07C @ 0x18009D07C (sub_18009D07C.c)
 *     sub_1804D914C @ 0x1804D914C (sub_1804D914C.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (*sub_18009D3FC())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_1806D5A70;
  if ( qword_1806D5A70 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5A70, "InitCommonControls");
    result = (__int64 (*)(void))qword_1806D5A70;
  }
  if ( result )
    return (__int64 (*)(void))result();
  return result;
}
