/*
 * XREFs of ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804B9830
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7020 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1803AC548 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180466A60 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1804B92F4 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1804B9CDC (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CCollapsibleDeviceList::RemoveTile(CCollapsibleDeviceList *this, const wchar_t *pszDeviceId)
{
  unsigned int v3; // ecx
  int Tile; // edi
  struct DirectUI::Element *peHost; // rdi
  DirectUI::Element *v6; // rsi
  __int64 v7; // rbx
  DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList> > *v8; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax
  char v10; // al
  __int64 v11; // rax
  DirectUI::DynamicArray<DirectUI::Element *,0> *m_pde; // rbx
  DirectUI::Element *v13; // rsi
  bool v14; // r8
  unsigned int *v15; // r9
  DirectUI::Element **pData; // rcx
  DirectUI::Element *peTile; // [rsp+60h] [rbp+30h] BYREF
  DirectUI::DuiPVLTrigger trigger; // [rsp+68h] [rbp+38h] BYREF

  Tile = CCollapsibleDeviceList::FindTile(this, pszDeviceId, &peTile);
  if ( Tile >= 0 )
  {
    Tile = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(
             v3,
             1,
             (DirectUI::DynamicArray<DirectUI::Element *,0> **)&trigger);
    if ( Tile >= 0 )
    {
      if ( DirectUI::Element::GetKeyWithin(peTile) || DirectUI::Element::GetSelected(peTile) )
      {
        peHost = this->_peHost;
        v6 = peTile;
        if ( this->_peHost )
        {
          while ( 1 )
          {
            v7 = (__int64)peHost->GetClassInfoW(peHost);
            ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr(v8);
            v10 = (*(__int64 (__fastcall **)(__int64, DirectUI::IClassInfo *))(*(_QWORD *)v7 + 80LL))(v7, ClassInfoPtr);
            v11 = (__int64)peHost->GetAdjacent(peHost, v6, v10 != 0 ? 14 : 11, 0LL, 1u);
            if ( v11 )
              break;
            v6 = peHost;
            peHost = DirectUI::Element::GetParent(peHost);
            if ( !peHost )
              goto LABEL_10;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
        }
      }
LABEL_10:
      m_pde = (DirectUI::DynamicArray<DirectUI::Element *,0> *)trigger.m_pde;
      v13 = peTile;
      Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
               (DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *)trigger.m_pde,
               (__int64)trigger.m_pde->__vftable & 0xFFFFFFF,
               (CEndpointMonitor ***)&trigger);
      if ( Tile >= 0 )
      {
        trigger.m_pde->__vftable = (DirectUI::IDuiAnimationTriggers_vtbl *)v13;
        trigger.m_pde = 0LL;
        DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(&trigger, m_pde, v14, v15);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
      }
      if ( (*(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
      {
        pData = m_pde->_Heap._pData;
        if ( pData )
        {
          DirectUI::HFree(pData);
          m_pde->_Heap._pData = 0LL;
        }
        m_pde->_Heap._uCapacity = 0;
      }
      *(_DWORD *)&m_pde->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xE0000000;
      DirectUI::HFree(m_pde);
    }
  }
  return (unsigned int)Tile;
}
