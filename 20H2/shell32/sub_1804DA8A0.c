/*
 * XREFs of sub_1804DA8A0 @ 0x1804DA8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DE9D8 @ 0x1804DE9D8 (sub_1804DE9D8.c)
 *     sub_1804DF3E0 @ 0x1804DF3E0 (sub_1804DF3E0.c)
 */

__int64 __fastcall sub_1804DA8A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdi
  int v6; // eax

  result = 2147500035LL;
  if ( a3 )
  {
    v5 = a1 + 16;
    v6 = sub_1804DE9D8(a1 + 16);
    if ( v6 < 0 )
      return 2147942487LL;
    else
      return sub_1804DF3E0(v5, (unsigned int)v6, a3);
  }
  return result;
}
