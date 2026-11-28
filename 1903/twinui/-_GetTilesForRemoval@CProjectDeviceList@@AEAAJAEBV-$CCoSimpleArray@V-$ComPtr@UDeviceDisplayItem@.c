/*
 * XREFs of ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x18045ECA0
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x18045E72C (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18037CB8C (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     CCollapsibleDeviceList::_ForEachTile__lambda_3c2f72a9f9d69145dde68754adb8ff83___ @ 0x18045D77C (CCollapsibleDeviceList--_ForEachTile__lambda_3c2f72a9f9d69145dde68754adb8ff83___.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForRemoval(
        CProjectDeviceList *this,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *deviceList,
        DirectUI::DynamicArray<DirectUI::Element *,0> **ppelPendingRemoves)
{
  __int64 result; // rax
  DirectUI::DynamicArray<DirectUI::Element *,0> *v7; // rbx
  int v8; // eax
  DirectUI::Element **pData; // rcx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  HRESULT hr; // [rsp+60h] [rbp+18h] BYREF

  *ppelPendingRemoves = 0LL;
  result = DirectUI::DynamicArray<DirectUI::Element *,0>::Create((unsigned int)this, 1, ppelPendingRemoves);
  hr = result;
  if ( (int)result >= 0 )
  {
    v10[0] = deviceList;
    v10[2] = &hr;
    v10[1] = ppelPendingRemoves;
    CCollapsibleDeviceList::_ForEachTile__lambda_3c2f72a9f9d69145dde68754adb8ff83___(
      (const CProjectDeviceList::_GetTilesForRemoval::__l5::<lambda_3c2f72a9f9d69145dde68754adb8ff83> *)this,
      (DirectUI::Element *)v10);
    result = (unsigned int)hr;
    if ( hr < 0 )
    {
      v7 = *ppelPendingRemoves;
      v8 = (int)(*ppelPendingRemoves)->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
      if ( (v8 & 0x10000000) != 0 )
      {
        pData = v7->_Heap._pData;
        if ( pData )
        {
          DirectUI::HFree(pData);
          v7->_Heap._pData = 0LL;
          v8 = (int)v7->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
        }
        v7->_Heap._uCapacity = 0;
      }
      *(_DWORD *)&v7->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v8 & 0xE0000000;
      DirectUI::HFree(v7);
      *ppelPendingRemoves = 0LL;
      return (unsigned int)hr;
    }
  }
  return result;
}
