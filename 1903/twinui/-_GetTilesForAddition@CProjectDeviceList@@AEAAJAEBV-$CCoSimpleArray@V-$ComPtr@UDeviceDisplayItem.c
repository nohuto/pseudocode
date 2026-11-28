/*
 * XREFs of ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x18045EA28
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x18045E72C (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802AC070 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18037CB8C (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18045DBE4 (-Create@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEA.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x18045DF70 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x18045ED48 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForAddition(
        CProjectDeviceList *this,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *deviceList,
        DirectUI::DynamicArray<DirectUI::Element *,0> **ppelPendingAdds,
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> **ppPendingAddIndices)
{
  bool v8; // dl
  unsigned int v9; // ecx
  int inserted; // edi
  DirectUI::Value *pv; // rax
  DirectUI::Element *peHost; // rcx
  __int64 v13; // rsi
  __int64 v14; // rbx
  _DWORD *Children; // r13
  _QWORD *v16; // rdx
  DirectUI::DynamicArray<DirectUI::Element *,0> *v17; // rcx
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *v18; // rbx
  int v19; // eax
  unsigned int *pData; // rcx
  DirectUI::DynamicArray<DirectUI::Element *,0> *v21; // rbx
  unsigned int v22; // esi
  int v23; // ecx
  $57CBB0DB18F915C40B7F3365460FD8B5 *v24; // rbx
  BOOL v26; // [rsp+20h] [rbp-50h]
  DirectUI::Element *peTile; // [rsp+40h] [rbp-30h] BYREF
  CValuePtr spChildrenValue; // [rsp+48h] [rbp-28h] BYREF
  unsigned int *ppNewItem; // [rsp+50h] [rbp-20h] BYREF
  CEndpointMonitor **v30; // [rsp+58h] [rbp-18h] BYREF
  DirectUI::Element *v31; // [rsp+60h] [rbp-10h]

  inserted = DirectUI::DynamicArray<DirectUI::Element *,0>::Create((unsigned int)this, 1, ppelPendingAdds);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Create(
               v9,
               v8,
               (DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> **)&spChildrenValue);
  pv = 0LL;
  if ( inserted >= 0 )
    pv = spChildrenValue._pv;
  *ppPendingAddIndices = (DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *)pv;
  if ( inserted >= 0 )
  {
    peHost = this->_peHost;
    spChildrenValue._pv = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(peHost, &spChildrenValue);
    if ( deviceList->_celem )
    {
      while ( inserted >= 0 )
      {
        if ( !Children || (unsigned int)v13 >= (*Children & 0xFFFFFFFu) )
          goto LABEL_13;
        v16 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
          v16 = (_QWORD *)*v16;
        if ( CCollapsibleDeviceList::_MatchId(deviceList->_parray[v14].ptr_->szID, (DirectUI::Element *)v16[v13]) )
        {
          v13 = (unsigned int)(v13 + 1);
        }
        else
        {
LABEL_13:
          LOBYTE(v26) = 1;
          inserted = this->_spDeviceTileBuilder.ptr_->CreateDeviceInterfaceTile(
                       this->_spDeviceTileBuilder.ptr_,
                       deviceList->_parray[v14].ptr_->szID,
                       deviceList->_parray[v14].ptr_->pszDisplayName,
                       deviceList->_parray[v14].ptr_->szIconPath,
                       v26,
                       &peTile);
          if ( inserted >= 0 )
          {
            inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                         *ppPendingAddIndices,
                         *(_DWORD *)*ppPendingAddIndices & 0xFFFFFFF,
                         &ppNewItem);
            if ( inserted < 0
              || (*ppNewItem = v14,
                  v17 = *ppelPendingAdds,
                  v31 = peTile,
                  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                               (DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *)v17,
                               *(_DWORD *)&v17->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF,
                               &v30),
                  inserted < 0) )
            {
              DirectUI::Element::Destroy(peTile, 0);
            }
            else
            {
              *v30 = (CEndpointMonitor *)v31;
            }
          }
        }
        if ( ++v14 >= deviceList->_celem )
          goto LABEL_19;
      }
    }
    else
    {
LABEL_19:
      if ( inserted >= 0 )
        goto LABEL_25;
    }
    v18 = *ppPendingAddIndices;
    v19 = *(_DWORD *)*ppPendingAddIndices;
    if ( (v19 & 0x10000000) != 0 )
    {
      pData = v18->_Heap._pData;
      if ( pData )
      {
        DirectUI::HFree(pData);
        v19 = *(_DWORD *)v18;
        v18->_Heap._pData = 0LL;
      }
      v18->_Heap._uCapacity = 0;
    }
    *(_DWORD *)v18 = v19 & 0xE0000000;
    DirectUI::HFree(v18);
    *ppPendingAddIndices = 0LL;
LABEL_25:
    CValuePtr::Release(&spChildrenValue);
    if ( inserted >= 0 )
      return (unsigned int)inserted;
  }
  v21 = *ppelPendingAdds;
  v22 = 0;
  v23 = (int)(*ppelPendingAdds)->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
  if ( (v23 & 0xFFFFFFF) != 0 )
  {
    do
    {
      v24 = &v21->8;
      if ( (v23 & 0x10000000) != 0 )
        v24 = ($57CBB0DB18F915C40B7F3365460FD8B5 *)v24->_Heap._pData;
      DirectUI::Element::Destroy(v24->_Inplace[v22], 0);
      v21 = *ppelPendingAdds;
      ++v22;
      v23 = (int)(*ppelPendingAdds)->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
    }
    while ( v22 < (v23 & 0xFFFFFFFu) );
  }
  if ( (v23 & 0x10000000) != 0 )
  {
    if ( v21->_Heap._pData )
    {
      DirectUI::HFree(v21->_Heap._pData);
      v23 = (int)v21->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
      v21->_Heap._pData = 0LL;
    }
    v21->_Heap._uCapacity = 0;
  }
  *(_DWORD *)&v21->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v23 & 0xE0000000;
  DirectUI::HFree(v21);
  *ppelPendingAdds = 0LL;
  return (unsigned int)inserted;
}
