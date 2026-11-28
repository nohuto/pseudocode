/*
 * XREFs of sub_18006278C @ 0x18006278C
 * Callers:
 *     sub_180061860 @ 0x180061860 (sub_180061860.c)
 *     sub_18011D68C @ 0x18011D68C (sub_18011D68C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (*sub_18006278C())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_1806D9ED8;
  if ( qword_1806D9ED8 )
    return (__int64 (*)(void))result();
  result = (__int64 (*)(void))qword_1806DA790;
  if ( qword_1806DA790 )
    return (__int64 (*)(void))result();
  return result;
}
