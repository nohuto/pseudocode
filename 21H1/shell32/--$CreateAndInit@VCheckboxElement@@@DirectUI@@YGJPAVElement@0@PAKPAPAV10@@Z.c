/*
 * XREFs of ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D3A6
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckboxElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2DC80 (-CreateInstance@-$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCh.c)
 * Callees:
 *     ??0CheckboxElement@@QAE@XZ @ 0x69C2D823 (--0CheckboxElement@@QAE@XZ.c)
 *     ?Initialize@CheckboxElement@@QAEJPAVElement@DirectUI@@PAK@Z @ 0x69C2E01A (-Initialize@CheckboxElement@@QAEJPAVElement@DirectUI@@PAK@Z.c)
 */

int __fastcall DirectUI::CreateAndInit<CheckboxElement>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CheckboxElement **a3)
{
  HANDLE ProcessHeap; // eax
  CheckboxElement *v5; // eax
  CheckboxElement *v6; // esi
  int v7; // edi
  SIZE_T v9; // [esp-4h] [ebp-14h]

  LODWORD(v9) = 168;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CheckboxElement *)HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  CheckboxElement::CheckboxElement(v5);
  v7 = CheckboxElement::Initialize(v6, a1, a2);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a3 = v6;
  return v7;
}
