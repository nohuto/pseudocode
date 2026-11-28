/*
 * XREFs of sub_18039C958 @ 0x18039C958
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 *     sub_180455248 @ 0x180455248 (sub_180455248.c)
 *     sub_1804974A8 @ 0x1804974A8 (sub_1804974A8.c)
 *     sub_180497594 @ 0x180497594 (sub_180497594.c)
 * Callees:
 *     sub_1800FB400 @ 0x1800FB400 (sub_1800FB400.c)
 *     sub_1800FB4AC @ 0x1800FB4AC (sub_1800FB4AC.c)
 *     sub_18039C784 @ 0x18039C784 (sub_18039C784.c)
 */

__int64 __fastcall sub_18039C958(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 *v6; // rdi

  result = sub_1800FB4AC(a1, a2);
  if ( result )
  {
    v6 = (__int64 *)(result + 8);
    sub_1800FB400(v5, *(_QWORD *)(result + 8));
    result = sub_18039C784(v6);
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 48));
      *v6 = a3;
    }
  }
  return result;
}
