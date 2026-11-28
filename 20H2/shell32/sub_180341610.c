/*
 * XREFs of sub_180341610 @ 0x180341610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F4B4C @ 0x1802F4B4C (sub_1802F4B4C.c)
 *     sub_180341788 @ 0x180341788 (sub_180341788.c)
 *     sub_180343DC8 @ 0x180343DC8 (sub_180343DC8.c)
 */

__int64 __fastcall sub_180341610(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 result; // rax

  v4 = a1 - 80;
  result = sub_180343DC8(a1 - 80);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return sub_1802F4B4C(a1 & -(__int64)(v4 != 0), a2, a3, a4);
    else
      return sub_180341788(*(_QWORD *)(a1 + 152), a3, a4);
  }
  return result;
}
