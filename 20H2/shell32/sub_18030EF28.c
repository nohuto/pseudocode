/*
 * XREFs of sub_18030EF28 @ 0x18030EF28
 * Callers:
 *     sub_180304360 @ 0x180304360 (sub_180304360.c)
 *     sub_180305290 @ 0x180305290 (sub_180305290.c)
 *     sub_18030F060 @ 0x18030F060 (sub_18030F060.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18030EF28(DirectUI::NativeHWNDHost *a1, UINT a2)
{
  HWND HWND; // rdi

  HWND = DirectUI::NativeHWNDHost::GetHWND(a1);
  SetForegroundWindow(HWND);
  SetWindowPos(HWND, 0LL, 0, 0, 0, 0, a2);
  if ( IsIconic(HWND) )
    DirectUI::NativeHWNDHost::ShowWindow(a1, 9);
}
