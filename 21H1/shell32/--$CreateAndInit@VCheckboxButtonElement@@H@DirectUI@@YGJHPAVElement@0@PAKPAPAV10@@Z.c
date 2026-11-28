/*
 * XREFs of ??$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D2D9
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2DC40 (-CreateInstance@-$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V-$StandardCreator@VCheckb.c)
 *     ?_CreateAndAddGlyph@CheckboxElement@@AAEJXZ @ 0x69C2ED86 (-_CreateAndAddGlyph@CheckboxElement@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<CheckboxButtonElement,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Button **a4)
{
  HANDLE ProcessHeap; // eax
  DirectUI::Button *v6; // eax
  DirectUI::Button *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 136;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (DirectUI::Button *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  DirectUI::Button::Button(v6);
  *(_DWORD *)v7 = &CheckboxButtonElement::`vftable';
  v8 = DirectUI::Button::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
