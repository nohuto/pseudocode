/*
 * XREFs of sub_18021B2EC @ 0x18021B2EC
 * Callers:
 *     sub_1803EC320 @ 0x1803EC320 (sub_1803EC320.c)
 *     sub_18043E38C @ 0x18043E38C (sub_18043E38C.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 */

__int64 __fastcall sub_18021B2EC(HWND hwnd)
{
  if ( !dword_1806DA848 )
  {
    dword_1806DA848 = RegisterWindowMessageW(L"QueryCancelAutoPlay");
    if ( !IsDesktopExplorerProcess() )
      ChangeWindowMessageFilterEx(hwnd, dword_1806DA848, 1u, 0LL);
  }
  return dword_1806DA848;
}
