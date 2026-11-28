/*
 * XREFs of ??$CreateAndInit@VConflictItemElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69C2FAFA
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V?$StandardCreator@VConflictItemElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C307C0 (-CreateInstance@-$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V-$StandardCreator@VConflic.c)
 * Callees:
 *     ??$HNewAndZero@VConflictItemElement@@@DirectUI@@YGPAVConflictItemElement@@XZ @ 0x69C2FC84 (--$HNewAndZero@VConflictItemElement@@@DirectUI@@YGPAVConflictItemElement@@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<ConflictItemElement,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v5; // eax
  DirectUI::Element *v6; // esi
  int v7; // edi

  *a4 = 0;
  v5 = (DirectUI::Element *)DirectUI::HNewAndZero<ConflictItemElement>();
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = DirectUI::Element::Initialize(v5, 0, a2, a3);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a4 = v6;
  return v7;
}
