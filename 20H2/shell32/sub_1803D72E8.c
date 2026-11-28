/*
 * XREFs of sub_1803D72E8 @ 0x1803D72E8
 * Callers:
 *     sub_1803D3510 @ 0x1803D3510 (sub_1803D3510.c)
 *     sub_1803D3520 @ 0x1803D3520 (sub_1803D3520.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_1803D72E8(__int64 a1)
{
  HWND v2; // rcx

  sub_180071A98((__int64 *)(a1 + 272));
  sub_180071A98((__int64 *)(a1 + 280));
  sub_180071A98((__int64 *)(a1 + 288));
  v2 = *(HWND *)(a1 + 104);
  *(_DWORD *)(a1 + 120) = 1;
  SendMessageW(v2, 0x8001u, 0LL, 0LL);
  *(_QWORD *)(a1 + 104) = 0LL;
  return 0LL;
}
