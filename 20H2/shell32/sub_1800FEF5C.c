/*
 * XREFs of sub_1800FEF5C @ 0x1800FEF5C
 * Callers:
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     sub_1800FEA10 @ 0x1800FEA10 (sub_1800FEA10.c)
 * Callees:
 *     sub_1800FEFB0 @ 0x1800FEFB0 (sub_1800FEFB0.c)
 */

char __fastcall sub_1800FEF5C(DirectUI::Element *a1)
{
  WPARAM v2; // rax
  HWND v3; // rcx

  LOBYTE(v2) = DirectUI::Element::IsDestroyed(a1);
  if ( !(_BYTE)v2 )
  {
    v2 = sub_1800FEFB0(a1);
    v3 = (HWND)*((_QWORD *)a1 + 26);
    if ( v3 )
      LOBYTE(v2) = SendMessageW(v3, 0x30u, v2, 1LL);
  }
  return v2;
}
