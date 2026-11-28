/*
 * XREFs of ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1804B9D24
 * Callers:
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1804B4608 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x1804B9C6C (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1804B9CDC (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1804B9FE4 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1804BA238 (-_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@.c)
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
  DirectUI::Element **pData; // rcx
  DirectUI::DynamicArray<DirectUI::Element *,0> *m_pde; // rbx
  DirectUI::DynamicArray<unsigned int,0> *v11; // rdi
  DirectUI::Element *peHost; // r8
  int v13; // ecx
  __int64 v14; // r15
  $4E31421AC5BC1581FD58F995AE7AE428 *v15; // rax
  DirectUI::Element **v16; // rcx
  unsigned int *v17; // rcx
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
    if ( (*(_DWORD *)&v8->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
    {
      pData = v8->_Heap._pData;
      if ( pData )
      {
        DirectUI::HFree(pData);
        v8->_Heap._pData = 0LL;
      }
      v8->_Heap._uCapacity = 0;
    }
    *(_DWORD *)&v8->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xE0000000;
    DirectUI::HFree(v8);
    TilesForRemoval = CProjectDeviceList::_GetTilesForAddition(
                        this,
                        deviceList,
                        (DirectUI::DynamicArray<DirectUI::Element *,0> **)&trigger,
                        &pPendingAddIndices);
    if ( TilesForRemoval >= 0 )
    {
      m_pde = (DirectUI::DynamicArray<DirectUI::Element *,0> *)trigger.m_pde;
      v11 = pPendingAddIndices;
      if ( ((__int64)trigger.m_pde->__vftable & 0xFFFFFFF) != 0 )
      {
        peHost = this->_peHost;
        trigger.m_pde = 0LL;
        TilesForRemoval = DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(&trigger, m_pde, peHost, pPendingAddIndices);
        if ( TilesForRemoval < 0 )
        {
          v13 = (int)m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
          v14 = 0LL;
          if ( (*(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v13 & 0x10000000) != 0 )
                v15 = ($4E31421AC5BC1581FD58F995AE7AE428 *)m_pde->_Heap._pData;
              else
                v15 = &m_pde->8;
              DirectUI::Element::Destroy(v15->_Inplace[v14], 0);
              v13 = (int)m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
              v14 = (unsigned int)(v14 + 1);
            }
            while ( (unsigned int)v14 < (*(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFFu) );
          }
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
      }
      if ( (*(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
      {
        v16 = m_pde->_Heap._pData;
        if ( v16 )
        {
          DirectUI::HFree(v16);
          m_pde->_Heap._pData = 0LL;
        }
        m_pde->_Heap._uCapacity = 0;
      }
      *(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xE0000000;
      DirectUI::HFree(m_pde);
      if ( (*(_DWORD *)&v11->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> & 0x10000000) != 0 )
      {
        v17 = v11->_Heap._pData;
        if ( v17 )
        {
          DirectUI::HFree(v17);
          v11->_Heap._pData = 0LL;
        }
        v11->_Heap._uCapacity = 0;
      }
      *(_DWORD *)&v11->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> &= 0xE0000000;
      DirectUI::HFree(v11);
    }
  }
  return (unsigned int)TilesForRemoval;
}
