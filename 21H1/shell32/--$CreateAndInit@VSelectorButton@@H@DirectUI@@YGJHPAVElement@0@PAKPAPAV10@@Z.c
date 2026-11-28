/*
 * XREFs of ??$CreateAndInit@VSelectorButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F5D3A
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9B30 (-CreateInstance@-$ClassInfo@VSelectorButton@@VButton3d@@V-$StandardCreator@VSelectorButton@@@Dir.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<SelectorButton,int>(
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
  *(_DWORD *)v7 = &SelectorButton::`vftable';
  v8 = DirectUI::Button::Initialize(v7, 3u, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
