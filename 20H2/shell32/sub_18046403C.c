/*
 * XREFs of sub_18046403C @ 0x18046403C
 * Callers:
 *     sub_1803006E4 @ 0x1803006E4 (sub_1803006E4.c)
 *     sub_180462F9C @ 0x180462F9C (sub_180462F9C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046403C(DirectUI::AccessibleButton *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // edi

  *((_DWORD *)a1 + 54) = 0;
  *((_DWORD *)a1 + 55) = 0;
  v4 = DirectUI::AccessibleButton::Initialize(a1, a2, a3);
  if ( v4 >= 0 )
    DirectUI::Element::MarkSelfLayout(a1);
  return (unsigned int)v4;
}
