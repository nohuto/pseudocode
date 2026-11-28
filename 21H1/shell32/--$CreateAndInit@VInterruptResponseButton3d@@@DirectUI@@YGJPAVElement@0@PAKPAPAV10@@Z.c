/*
 * XREFs of ??$CreateAndInit@VInterruptResponseButton3d@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A537
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptResponseButton3d@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B1CB50 (-CreateInstance@-$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V-$StandardC.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<InterruptResponseButton3d>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::AccessibleButton **a3)
{
  HANDLE ProcessHeap; // eax
  DirectUI::AccessibleButton *v5; // eax
  DirectUI::AccessibleButton *v6; // esi
  int v7; // edi
  SIZE_T v9; // [esp-4h] [ebp-14h]

  LODWORD(v9) = 140;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (DirectUI::AccessibleButton *)HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  DirectUI::AccessibleButton::AccessibleButton(v5);
  *(_DWORD *)v6 = &InterruptResponseButton3d::`vftable';
  v7 = DirectUI::AccessibleButton::Initialize(v6, a1, a2);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a3 = v6;
  return v7;
}
