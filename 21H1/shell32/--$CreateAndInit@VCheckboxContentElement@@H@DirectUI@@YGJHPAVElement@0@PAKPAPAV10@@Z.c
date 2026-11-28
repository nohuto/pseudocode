/*
 * XREFs of ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D343
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V?$StandardCreator@VCheckboxContentElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2DC60 (-CreateInstance@-$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V-$StandardCreator@VChec.c)
 *     ?_CreateAndAddLabel@CheckboxElement@@AAEJXZ @ 0x69C2EE18 (-_CreateAndAddLabel@CheckboxElement@@AAEJXZ.c)
 * Callees:
 *     ??0CheckboxContentElement@@QAE@XZ @ 0x69C2D7DB (--0CheckboxContentElement@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<CheckboxContentElement,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // eax
  CheckboxContentElement *v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 144;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CheckboxContentElement *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  CheckboxContentElement::CheckboxContentElement(v6);
  v8 = DirectUI::Element::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
