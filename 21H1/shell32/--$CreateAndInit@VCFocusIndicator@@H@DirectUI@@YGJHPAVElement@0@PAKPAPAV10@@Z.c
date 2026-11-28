/*
 * XREFs of ??$CreateAndInit@VCFocusIndicator@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F7D47
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA060 (-CreateInstance@-$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V-$StandardCreator@VCFocusIndic.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<CFocusIndicator,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v6; // eax
  DirectUI::Element *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 132;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  DirectUI::Element::Element(v6);
  *(_DWORD *)v7 = &CFocusIndicator::`vftable';
  v8 = DirectUI::Element::Initialize(v7, 0, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
