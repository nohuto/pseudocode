/*
 * XREFs of sub_1800FB39C @ 0x1800FB39C
 * Callers:
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_180353178 @ 0x180353178 (sub_180353178.c)
 *     sub_18039D728 @ 0x18039D728 (sub_18039D728.c)
 *     sub_1804543B4 @ 0x1804543B4 (sub_1804543B4.c)
 * Callees:
 *     sub_1800FB3E4 @ 0x1800FB3E4 (sub_1800FB3E4.c)
 *     sub_1800FB400 @ 0x1800FB400 (sub_1800FB400.c)
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 */

_QWORD *__fastcall sub_1800FB39C(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdi

  result = (_QWORD *)sub_1800FB4AC(a1, a2, a3);
  v6 = result;
  if ( result )
  {
    sub_1800FB400(v5, *result);
    result = (_QWORD *)sub_1800FB3E4(v6);
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 48));
      *v6 = a3;
    }
  }
  return result;
}
