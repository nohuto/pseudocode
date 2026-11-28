/*
 * XREFs of ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x18049FB24
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800F31D0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1800F5D94 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     memmove_0 @ 0x18012BF33 (memmove_0.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18049F88C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

__int64 __fastcall MetadataLayout::_AddSpacerIfNeeded(__int64 a1, DirectUI::Element *a2, _DWORD *a3)
{
  unsigned __int16 v6; // ax
  __int64 result; // rax
  __int64 v8; // rbx
  int v9; // edx
  _QWORD *v10; // r9
  __int64 *v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = StrToID(L"PreviewMetadataSpacer");
  result = (__int64)DirectUI::Element::FindDescendent(a2, v6);
  v8 = result;
  if ( result )
  {
    result = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
               a3,
               result);
    if ( (_DWORD)result != -1 )
    {
      v9 = *a3;
      if ( (*a3 & 0xFFFFFFF) - (_DWORD)result != 1 )
      {
        v10 = a3 + 2;
        if ( (v9 & 0x10000000) != 0 )
          v10 = (_QWORD *)*v10;
        memmove_0(
          &v10[(unsigned int)result],
          &v10[(unsigned int)(result + 1)],
          8LL * ((*a3 & 0xFFFFFFF) - (unsigned int)result - 1));
        v9 = *a3;
      }
      result = v9 ^ (v9 ^ (v9 - 1)) & 0xFFFFFFFu;
      *a3 = result;
    }
    if ( *(_DWORD *)(a1 + 48) == 3 )
    {
      result = *a3 & 0xFFFFFFF;
      if ( (unsigned int)result > 3 )
      {
        result = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   (__int64)a3,
                   2u,
                   &v11);
        if ( (int)result >= 0 )
        {
          result = (__int64)v11;
          *v11 = v8;
        }
      }
    }
  }
  return result;
}
