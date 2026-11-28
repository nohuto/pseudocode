/*
 * XREFs of ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A673
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V?$StandardCreator@VOperationTileHeader@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B1CB90 (-CreateInstance@-$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V-$StandardCreator@VOperati.c)
 * Callees:
 *     ??0OperationTileHeader@@QAE@XZ @ 0x69B1B6AA (--0OperationTileHeader@@QAE@XZ.c)
 *     ?Initialize@OperationTileHeader@@QAEJIPAVElement@DirectUI@@PAK@Z @ 0x69C2E0B8 (-Initialize@OperationTileHeader@@QAEJIPAVElement@DirectUI@@PAK@Z.c)
 */

int __fastcall DirectUI::CreateAndInit<OperationTileHeader,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        OperationTileHeader **a4)
{
  HANDLE ProcessHeap; // eax
  OperationTileHeader *v6; // eax
  OperationTileHeader *v7; // esi
  unsigned int v8; // ecx
  int v9; // edi
  SIZE_T v11; // [esp-4h] [ebp-10h]

  LODWORD(v11) = 196;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (OperationTileHeader *)HeapAlloc(ProcessHeap, 8u, v11);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  OperationTileHeader::OperationTileHeader(v6);
  v9 = OperationTileHeader::Initialize(v7, v8, a2, a3);
  if ( v9 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v9;
}
