/*
 * XREFs of ??$CreateAndInit@VShellItemLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D475
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VShellItemLink@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2DCC0 (-CreateInstance@-$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V-$StandardCreator@VShel.c)
 * Callees:
 *     ??$HNewAndZero@VShellItemLink@@@DirectUI@@YGPAVShellItemLink@@XZ @ 0x69C2D5A0 (--$HNewAndZero@VShellItemLink@@@DirectUI@@YGPAVShellItemLink@@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<ShellItemLink>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  DirectUI::AccessibleButton *v4; // eax
  DirectUI::Element *v5; // esi
  int v6; // edi

  *a3 = 0;
  v4 = (DirectUI::AccessibleButton *)DirectUI::HNewAndZero<ShellItemLink>();
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  v6 = DirectUI::AccessibleButton::Initialize(v4, a1, a2);
  if ( v6 < 0 )
    DirectUI::Element::Destroy(v5, 0);
  else
    *a3 = v5;
  return v6;
}
