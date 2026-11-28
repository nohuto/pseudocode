/*
 * XREFs of sub_180025AC0 @ 0x180025AC0
 * Callers:
 *     sub_1800B6A00 @ 0x1800B6A00 (sub_1800B6A00.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180025AC0(DirectUI::HWNDHost *a1)
{
  HWND Focus; // rbx
  HWND HWND; // rax

  Focus = GetFocus();
  HWND = DirectUI::HWNDHost::GetHWND(a1);
  if ( (unsigned int)SHIsChildOrSelf(HWND, Focus) )
    DirectUI::HWNDHost::SetKeyFocus(a1);
}
