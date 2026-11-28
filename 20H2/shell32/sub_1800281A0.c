/*
 * XREFs of sub_1800281A0 @ 0x1800281A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 *     sub_180028E84 @ 0x180028E84 (sub_180028E84.c)
 */

__int64 __fastcall sub_1800281A0(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  unsigned int v3; // edx

  v1 = a1 - 240;
  v2 = sub_180028E84(a1 - 240);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_1800281D8(v1, 0LL);
  return v3;
}
