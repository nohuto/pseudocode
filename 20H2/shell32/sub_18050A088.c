/*
 * XREFs of sub_18050A088 @ 0x18050A088
 * Callers:
 *     sub_18050B148 @ 0x18050B148 (sub_18050B148.c)
 * Callees:
 *     sub_18050A044 @ 0x18050A044 (sub_18050A044.c)
 */

unsigned __int64 __fastcall sub_18050A088(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rbx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  v3 = 0LL;
  v5 = 0;
  if ( (int)sub_18050A044(v2, (int *)&v5) >= 0 )
    return (a1 + v5 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL;
  return v3;
}
