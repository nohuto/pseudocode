/*
 * XREFs of ??$CreateAndInit@VViewControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F4A50
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9E50 (-CreateInstance@-$ClassInfo@VViewControl@@VCElementWithSite@@V-$StandardCreator@VViewControl@@@D.c)
 * Callees:
 *     ??0ViewControl@@QAE@XZ @ 0x698C3515 (--0ViewControl@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<ViewControl,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // eax
  ViewControl *v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 180;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (ViewControl *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  ViewControl::ViewControl(v6);
  v8 = DirectUI::Element::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
