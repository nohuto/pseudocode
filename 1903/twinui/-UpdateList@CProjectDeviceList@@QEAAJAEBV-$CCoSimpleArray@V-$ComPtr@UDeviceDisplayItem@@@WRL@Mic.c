/*
 * XREFs of ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x18045E72C
 * Callers:
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x180458F10 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x18045E66C (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x18045E6E0 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x18045EA28 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x18045ECA0 (-_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@.c)
 */

__int64 __fastcall CProjectDeviceList::UpdateList(
        CProjectDeviceList *this,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *deviceList,
        bool a3)
{
  HRESULT TilesForRemoval; // esi
  bool v6; // r8
  unsigned int *v7; // r9
  DirectUI::DynamicArray<DirectUI::Element *,0> *v8; // rbx
  int v9; // eax
  DirectUI::Element **pData; // rcx
  DirectUI::DynamicArray<DirectUI::Element *,0> *m_pde; // rbx
  DirectUI::DynamicArray<unsigned int,0> *v12; // rdi
  DirectUI::Element *peHost; // r8
  int v14; // ecx
  __int64 v15; // r15
  $57CBB0DB18F915C40B7F3365460FD8B5 *v16; // rax
  int v17; // eax
  DirectUI::Element **v18; // rcx
  int v19; // eax
  unsigned int *v20; // rcx
  DirectUI::DynamicArray<DirectUI::Element *,0> *pelPendingRemoves; // [rsp+30h] [rbp-10h] BYREF
  DirectUI::DynamicArray<unsigned int,0> *pPendingAddIndices; // [rsp+38h] [rbp-8h] BYREF
  DirectUI::DuiPVLTrigger trigger; // [rsp+88h] [rbp+48h] BYREF

  TilesForRemoval = CProjectDeviceList::_GetTilesForRemoval(this, deviceList, &pelPendingRemoves);
  if ( TilesForRemoval >= 0 )
  {
    v8 = pelPendingRemoves;
    if ( (*(_DWORD *)&pelPendingRemoves->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF) != 0 )
    {
      trigger.m_pde = 0LL;
      DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(&trigger, pelPendingRemoves, v6, v7);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
      v8 = pelPendingRemoves;
    }
    v9 = (int)v8->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
    if ( (*(_DWORD *)&v8->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
    {
      pData = v8->_Heap._pData;
      if ( pData )
      {
        DirectUI::HFree(pData);
        v8->_Heap._pData = 0LL;
        v9 = (int)v8->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
      }
      v8->_Heap._uCapacity = 0;
    }
    *(_DWORD *)&v8->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v9 & 0xE0000000;
    DirectUI::HFree(v8);
    TilesForRemoval = CProjectDeviceList::_GetTilesForAddition(
                        this,
                        deviceList,
                        (DirectUI::DynamicArray<DirectUI::Element *,0> **)&trigger,
                        &pPendingAddIndices);
    if ( TilesForRemoval >= 0 )
    {
      m_pde = (DirectUI::DynamicArray<DirectUI::Element *,0> *)trigger.m_pde;
      v12 = pPendingAddIndices;
      if ( ((__int64)trigger.m_pde->__vftable & 0xFFFFFFF) != 0 )
      {
        peHost = this->_peHost;
        trigger.m_pde = 0LL;
        TilesForRemoval = DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(&trigger, m_pde, peHost, pPendingAddIndices);
        if ( TilesForRemoval < 0 )
        {
          v14 = (int)m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
          v15 = 0LL;
          if ( (*(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v14 & 0x10000000) != 0 )
                v16 = ($57CBB0DB18F915C40B7F3365460FD8B5 *)m_pde->_Heap._pData;
              else
                v16 = &m_pde->8;
              DirectUI::Element::Destroy(v16->_Inplace[v15], 0);
              v14 = (int)m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
              v15 = (unsigned int)(v15 + 1);
            }
            while ( (unsigned int)v15 < (*(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFFu) );
          }
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
      }
      v17 = (int)m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
      if ( (*(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
      {
        v18 = m_pde->_Heap._pData;
        if ( v18 )
        {
          DirectUI::HFree(v18);
          m_pde->_Heap._pData = 0LL;
          v17 = (int)m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
        }
        m_pde->_Heap._uCapacity = 0;
      }
      *(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v17 & 0xE0000000;
      DirectUI::HFree(m_pde);
      v19 = (int)v12->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>;
      if ( (*(_DWORD *)&v12->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> & 0x10000000) != 0 )
      {
        v20 = v12->_Heap._pData;
        if ( v20 )
        {
          DirectUI::HFree(v20);
          v12->_Heap._pData = 0LL;
          v19 = (int)v12->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>;
        }
        v12->_Heap._uCapacity = 0;
      }
      *(_DWORD *)&v12->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> = v19 & 0xE0000000;
      DirectUI::HFree(v12);
    }
  }
  return (unsigned int)TilesForRemoval;
}
