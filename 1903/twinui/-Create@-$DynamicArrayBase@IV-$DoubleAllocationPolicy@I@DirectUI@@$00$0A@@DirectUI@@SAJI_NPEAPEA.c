/*
 * XREFs of ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18045DBE4
 * Callers:
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x18045EA28 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18045DCC4 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Create(
        unsigned int ppArray,
        bool uCapacity,
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> **fZeroData)
{
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *v4; // rax
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *v5; // rbx
  int v7; // esi
  int v8; // edx
  unsigned int *pData; // rcx

  *fZeroData = 0LL;
  v4 = (DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *)DirectUI::HAllocAndZero(0x18uLL);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  v7 = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(v4, 0, 1);
  if ( v7 >= 0 )
  {
    *fZeroData = v5;
    return 0LL;
  }
  else
  {
    v8 = *(_DWORD *)v5;
    if ( (*(_DWORD *)v5 & 0x10000000) != 0 )
    {
      pData = v5->_Heap._pData;
      if ( pData )
      {
        DirectUI::HFree(pData);
        v5->_Heap._pData = 0LL;
        v8 = *(_DWORD *)v5;
      }
      v5->_Heap._uCapacity = 0;
    }
    *(_DWORD *)v5 = v8 & 0xE0000000;
    DirectUI::HFree(v5);
    return (unsigned int)v7;
  }
}
