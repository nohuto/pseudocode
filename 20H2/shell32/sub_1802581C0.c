/*
 * XREFs of sub_1802581C0 @ 0x1802581C0
 * Callers:
 *     sub_180032A00 @ 0x180032A00 (sub_180032A00.c)
 * Callees:
 *     sub_1800B20BC @ 0x1800B20BC (sub_1800B20BC.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 */

__int64 __fastcall sub_1802581C0(__int64 a1, int **a2, __int64 a3)
{
  __int64 v5; // rax

  v5 = sub_1800B20BC(a1, a2, 0LL, 255, a3);
  if ( !v5 )
    return sub_1800FC7B4((__int64 *)a2, a3);
  if ( a3 )
    *(_DWORD *)(v5 + 4) |= *(_DWORD *)(a3 + 4);
  return 1LL;
}
