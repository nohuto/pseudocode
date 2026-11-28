/*
 * XREFs of sub_1804FBDA0 @ 0x1804FBDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall sub_1804FBDA0(__int64 a1)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34659);
  return SetFocus(DlgItem);
}
