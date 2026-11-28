/*
 * XREFs of ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x18045E11C
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x180457630 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18045DCC4 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x18045DF70 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x18045E66C (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0.c)
 */

void __fastcall CCollapsibleDeviceList::NotifyEnumerationComplete(CCollapsibleDeviceList *this)
{
  DirectUI::DynamicArray<DirectUI::Element *,0> *pePendingList; // rax
  unsigned int v3; // ebx
  unsigned int i; // esi
  DirectUI::Element *peHost; // r8
  DirectUI::DynamicArray<DirectUI::Element *,0> *v6; // rdx
  int v7; // [rsp+20h] [rbp-38h]
  unsigned int *v8; // [rsp+28h] [rbp-30h]
  DirectUI::DynamicArray<unsigned int,0> daIndices; // [rsp+30h] [rbp-28h] BYREF
  DirectUI::DuiPVLTrigger trigger; // [rsp+60h] [rbp+8h] BYREF
  unsigned int *ppNewItem; // [rsp+68h] [rbp+10h] BYREF

  pePendingList = this->_pePendingList;
  this->_fEnumerationComplete = 1;
  if ( pePendingList )
  {
    v3 = *(_DWORD *)&pePendingList->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF;
    if ( v3 )
    {
      if ( DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
             &daIndices,
             v3,
             0) >= 0 )
      {
        for ( i = 0; i < v3; ++i )
        {
          if ( (int)DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                      &daIndices,
                      *(_DWORD *)&daIndices.DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> & 0xFFFFFFF,
                      &ppNewItem) >= 0 )
            *ppNewItem = i;
        }
        peHost = this->_peHost;
        v6 = this->_pePendingList;
        trigger.m_pde = 0LL;
        DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(&trigger, v6, peHost, &daIndices, v7, v8);
        *(_DWORD *)&this->_pePendingList->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xF0000000;
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
      }
      if ( (*(_DWORD *)&daIndices.DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> & 0x10000000) != 0 )
      {
        if ( daIndices._Heap._pData )
          DirectUI::HFree(daIndices._Heap._pData);
      }
    }
  }
}
