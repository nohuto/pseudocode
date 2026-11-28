/*
 * XREFs of sub_1801DEA2C @ 0x1801DEA2C
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E1794 @ 0x1801E1794 (sub_1801E1794.c)
 */

__int64 __fastcall sub_1801DEA2C(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 32) = *(_DWORD *)sub_1801E1794(a2 + 32);
  return 0LL;
}
