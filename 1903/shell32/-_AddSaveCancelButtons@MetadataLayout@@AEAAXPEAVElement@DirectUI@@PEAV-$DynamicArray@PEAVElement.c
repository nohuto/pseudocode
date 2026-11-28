/*
 * XREFs of ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x180479724
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800F54F0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1800E46E8 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     memmove_0 @ 0x180118F9B (memmove_0.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180479594 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

void __fastcall MetadataLayout::_AddSaveCancelButtons(__int64 a1, DirectUI::Element *a2, int *a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int IndexOf; // eax
  int v11; // r8d
  _QWORD *v12; // r9
  int v13; // edx
  __int64 v14; // rdi
  unsigned int v15; // edx
  _QWORD *v16; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 )
  {
    v8 = StrToID(L"PreviewEditMetadata");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    *(_QWORD *)(a1 + 32) = Descendent;
    if ( Descendent )
    {
      IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                  a3,
                  (__int64)Descendent);
      v11 = *a3;
      if ( IndexOf == -1 )
      {
        v13 = *a3;
      }
      else
      {
        if ( (v11 & 0xFFFFFFF) - IndexOf != 1 )
        {
          v12 = a3 + 2;
          if ( (v11 & 0x10000000) != 0 )
            v12 = (_QWORD *)*v12;
          memmove_0(&v12[IndexOf], &v12[IndexOf + 1], 8LL * ((v11 & 0xFFFFFFFu) - IndexOf - 1));
          v11 = *a3;
        }
        v13 = v11 ^ (v11 ^ (v11 - 1)) & 0xFFFFFFF;
        *a3 = v13;
      }
      v14 = *(_QWORD *)(a1 + 32);
      v15 = v13 & 0xFFFFFFF;
      if ( a4 <= v15 )
        v15 = a4 - 1;
      if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                  (__int64)a3,
                  v15,
                  &v16) >= 0 )
        *v16 = v14;
    }
  }
}
