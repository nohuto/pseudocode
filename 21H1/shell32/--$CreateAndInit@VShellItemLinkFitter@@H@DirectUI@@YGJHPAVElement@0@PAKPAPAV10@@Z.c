/*
 * XREFs of ??$CreateAndInit@VShellItemLinkFitter@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A6D4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VShellItemLinkFitter@@VElement@DirectUI@@V?$StandardCreator@VShellItemLinkFitter@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B1CBB0 (-CreateInstance@-$ClassInfo@VShellItemLinkFitter@@VElement@DirectUI@@V-$StandardCreator@VShellIt.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<ShellItemLinkFitter,int>(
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
  *(_DWORD *)v7 = &ShellItemLinkFitter::`vftable';
  v8 = DirectUI::Element::Initialize(v7, 2u, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
