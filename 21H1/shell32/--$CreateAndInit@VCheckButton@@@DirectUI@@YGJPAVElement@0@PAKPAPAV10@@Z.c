/*
 * XREFs of ??$CreateAndInit@VCheckButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A386
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B1CB10 (-CreateInstance@-$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckB.c)
 * Callees:
 *     ?Initialize@CheckButton@@QAEJPAVElement@DirectUI@@PAK@Z @ 0x69C2DFE1 (-Initialize@CheckButton@@QAEJPAVElement@DirectUI@@PAK@Z.c)
 */

int __fastcall DirectUI::CreateAndInit<CheckButton>(struct DirectUI::Element *a1, unsigned int *a2, CheckButton **a3)
{
  HANDLE ProcessHeap; // eax
  DirectUI::AccessibleButton *v5; // eax
  CheckButton *v6; // esi
  int v7; // edi
  SIZE_T v9; // [esp-4h] [ebp-14h]

  LODWORD(v9) = 148;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (DirectUI::AccessibleButton *)HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  DirectUI::AccessibleButton::AccessibleButton(v5);
  *(_DWORD *)v6 = &CheckButton::`vftable';
  v7 = CheckButton::Initialize(v6, a1, a2);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a3 = v6;
  return v7;
}
