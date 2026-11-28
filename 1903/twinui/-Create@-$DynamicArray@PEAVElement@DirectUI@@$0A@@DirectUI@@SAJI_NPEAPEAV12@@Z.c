/*
 * XREFs of ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18037CB8C
 * Callers:
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x18037E570 (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038B9D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x18045DD14 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18045E1F4 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x18045EA28 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x18045ECA0 (-_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802AC020 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 */

__int64 __fastcall DirectUI::DynamicArray<DirectUI::Element *,0>::Create(
        unsigned int fZeroData,
        bool ppArray,
        DirectUI::DynamicArray<DirectUI::Element *,0> **uCapacity)
{
  DirectUI::DynamicArray<DirectUI::Element *,0> *v5; // rsi
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> *v6; // rax
  DirectUI::DynamicArray<DirectUI::Element *,0> *v7; // rbx
  int v8; // edi
  int v9; // eax
  DirectUI::Element **pData; // rcx
  __int64 result; // rax

  v5 = 0LL;
  v6 = (DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> *)DirectUI::HAllocAndZero(0x18uLL);
  v7 = (DirectUI::DynamicArray<DirectUI::Element *,0> *)v6;
  if ( v6 )
  {
    v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           v6,
           0,
           ppArray);
    if ( v8 >= 0 )
    {
      v5 = v7;
      v8 = 0;
    }
    else
    {
      v9 = (int)v7->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
      if ( (*(_DWORD *)&v7->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
      {
        pData = v7->_Heap._pData;
        if ( pData )
        {
          DirectUI::HFree(pData);
          v9 = (int)v7->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
          v7->_Heap._pData = 0LL;
        }
        v7->_Heap._uCapacity = 0;
      }
      *(_DWORD *)&v7->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v9 & 0xE0000000;
      DirectUI::HFree(v7);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  result = (unsigned int)v8;
  if ( v8 < 0 )
    v5 = 0LL;
  *uCapacity = v5;
  return result;
}
