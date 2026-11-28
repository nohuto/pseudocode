/*
 * XREFs of sub_1803AB680 @ 0x1803AB680
 * Callers:
 *     sub_1803AB524 @ 0x1803AB524 (sub_1803AB524.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_1803AB680(HLOCAL hMem)
{
  CoTaskMemFree(*(LPVOID *)hMem);
  sub_180071A98((__int64 *)hMem + 1);
  LocalFree(hMem);
  return 1LL;
}
