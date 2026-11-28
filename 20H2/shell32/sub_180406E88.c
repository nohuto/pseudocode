/*
 * XREFs of sub_180406E88 @ 0x180406E88
 * Callers:
 *     sub_1804064A4 @ 0x1804064A4 (sub_1804064A4.c)
 *     sub_1804073F0 @ 0x1804073F0 (sub_1804073F0.c)
 * Callees:
 *     sub_1804071E0 @ 0x1804071E0 (sub_1804071E0.c)
 */

BOOL __fastcall sub_180406E88(__int64 a1, HWND a2, int a3)
{
  UINT v4; // eax

  *(_DWORD *)(a1 + 300) = a3;
  v4 = sub_1804071E0();
  return PostMessageW(a2, v4, 0LL, 0LL);
}
