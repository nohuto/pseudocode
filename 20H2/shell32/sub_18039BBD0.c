/*
 * XREFs of sub_18039BBD0 @ 0x18039BBD0
 * Callers:
 *     sub_180134160 @ 0x180134160 (sub_180134160.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_18039C088 @ 0x18039C088 (sub_18039C088.c)
 */

__int64 __fastcall sub_18039BBD0(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  sub_1800A6FD0((volatile __int64 *)(a1 + 96), a2);
  sub_1800A6FD0((volatile __int64 *)(a1 + 104), a3);
  *(_DWORD *)(a1 + 88) = a4;
  sub_18039C088(a1);
  return 0LL;
}
