/*
 * XREFs of sub_1803CC700 @ 0x1803CC700
 * Callers:
 *     sub_180135070 @ 0x180135070 (sub_180135070.c)
 * Callees:
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 */

__int64 __fastcall sub_1803CC700(__int64 a1)
{
  *(_DWORD *)(a1 + 104) = 1;
  sub_1800C67B8((HWND *)(a1 + 112));
  *(_DWORD *)(a1 + 220) = 0;
  return 0LL;
}
