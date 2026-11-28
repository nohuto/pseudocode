/*
 * XREFs of ??$CreateAndInit@VCDUISizerElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698DD345
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F8A90 (-CreateInstance@-$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V-$StandardCreator@VCDUISizerE.c)
 * Callees:
 *     ??0CDUISizerElement@@QAE@XZ @ 0x698DD3A0 (--0CDUISizerElement@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<CDUISizerElement,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // eax
  CDUISizerElement *v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 2832;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CDUISizerElement *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  CDUISizerElement::CDUISizerElement(v6);
  v8 = DirectUI::Element::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
