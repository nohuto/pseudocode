/*
 * XREFs of sub_180025DB0 @ 0x180025DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 *     sub_180027EC4 @ 0x180027EC4 (sub_180027EC4.c)
 */

__int64 __fastcall sub_180025DB0(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 - 232;
  if ( (int)sub_180027EC4(a1 - 232, &v3) >= 0 && !v3 )
    sub_180025DEC(v1);
  return 0LL;
}
