/*
 * XREFs of ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z @ 0x180229098
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18022B0F8 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x18022C190 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall TrayHelpers::AttachWindowToPrimaryTray(LPARAM lParam, HWND a2)
{
  unsigned __int8 v2; // bl
  HWND WindowW; // rax

  v2 = (unsigned __int8)a2;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( WindowW )
    SendNotifyMessageW(WindowW, 0x57Au, v2, lParam);
}
