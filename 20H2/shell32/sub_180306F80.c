/*
 * XREFs of sub_180306F80 @ 0x180306F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030F6A8 @ 0x18030F6A8 (sub_18030F6A8.c)
 */

LRESULT __fastcall sub_180306F80(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  HWND v3; // rax

  DirectUI::Element::OnHosted(a1, a2);
  v3 = (HWND)sub_18030F6A8(a1);
  return SendMessageW(v3, 0x401u, 0LL, 65536000LL);
}
