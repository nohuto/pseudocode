/*
 * XREFs of ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1803F7BB0
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803F54F0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800437AC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1802FB5A0 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802FBABC (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803F7674 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1803F805C (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CCollapsibleDeviceList::RemoveTile(CCollapsibleDeviceList *this, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  int Tile; // edi
  DirectUI::Element *Parent; // rdi
  struct DirectUI::Element *v6; // rsi
  __int64 v7; // rbx
  __int64 ClassInfoPtr; // rax
  char v9; // al
  __int64 v10; // rax
  DirectUI *v11; // rbx
  struct DirectUI::Element *v12; // rsi
  void *v13; // rdx
  DirectUI *v14; // rcx
  struct DirectUI::Element *v16; // [rsp+60h] [rbp+30h] BYREF
  DirectUI *v17; // [rsp+68h] [rbp+38h] BYREF

  Tile = CCollapsibleDeviceList::FindTile(this, a2, &v16);
  if ( Tile >= 0 )
  {
    Tile = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v3, 1u, (DirectUI ***)&v17);
    if ( Tile >= 0 )
    {
      if ( DirectUI::Element::GetKeyWithin(v16) || DirectUI::Element::GetSelected(v16) )
      {
        Parent = *(DirectUI::Element **)this;
        v6 = v16;
        if ( *(_QWORD *)this )
        {
          while ( 1 )
          {
            v7 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
            ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
            v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 80LL))(v7, ClassInfoPtr);
            v10 = (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *, _QWORD, _QWORD, int))(*(_QWORD *)Parent + 152LL))(
                    Parent,
                    v6,
                    v9 != 0 ? 14 : 11,
                    0LL,
                    1);
            if ( v10 )
              break;
            v6 = Parent;
            Parent = DirectUI::Element::GetParent(Parent);
            if ( !Parent )
              goto LABEL_10;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 168LL))(v10);
        }
      }
LABEL_10:
      v11 = v17;
      v12 = v16;
      Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
               (__int64)v17,
               *(_DWORD *)v17 & 0xFFFFFFF,
               &v17);
      if ( Tile >= 0 )
      {
        *(_QWORD *)v17 = v12;
        v17 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(&v17, v11);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v17);
      }
      if ( (*(_DWORD *)v11 & 0x10000000) != 0 )
      {
        v14 = (DirectUI *)*((_QWORD *)v11 + 1);
        if ( v14 )
        {
          DirectUI::HFree(v14, v13);
          *((_QWORD *)v11 + 1) = 0LL;
        }
        *((_DWORD *)v11 + 4) = 0;
      }
      *(_DWORD *)v11 &= 0xE0000000;
      DirectUI::HFree(v11, v13);
    }
  }
  return (unsigned int)Tile;
}
