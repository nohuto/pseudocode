/*
 * XREFs of ??$CreateAndInit@VOperationTileElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A60D
 * Callers:
 *     ?s_CreateInstance@OperationTileElement@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B2D294 (-s_CreateInstance@OperationTileElement@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAKPAPAV.c)
 * Callees:
 *     <none>
 */

int __stdcall DirectUI::CreateAndInit<OperationTileElement,int>(int a1, DirectUI::Element **a2)
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v3; // eax
  DirectUI::Element *v4; // esi
  int v5; // edi
  SIZE_T v7; // [esp-4h] [ebp-10h]

  LODWORD(v7) = 140;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v3 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v7);
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  DirectUI::Element::Element(v3);
  *(_DWORD *)v4 = &OperationTileElement::`vftable';
  v5 = DirectUI::Element::Initialize(v4, 0, 0, 0);
  if ( v5 < 0 )
    DirectUI::Element::Destroy(v4, 0);
  else
    *a2 = v4;
  return v5;
}
