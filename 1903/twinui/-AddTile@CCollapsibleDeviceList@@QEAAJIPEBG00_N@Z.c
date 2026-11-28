/*
 * XREFs of ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x18045DA74
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045B860 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x18045D97C (-AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802AC070 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x18045E8C8 (-_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::AddTile(
        CCollapsibleDeviceList *this,
        unsigned int index,
        const wchar_t *pszDeviceId,
        const wchar_t *pszDisplayName,
        const wchar_t *pszIcon,
        bool fShow)
{
  int inserted; // ecx
  bool fEnumerationComplete; // r9
  DirectUI::Element *v10; // rbx
  bool v12; // [rsp+20h] [rbp-38h]
  CEndpointMonitor **ppNewItem; // [rsp+40h] [rbp-18h] BYREF
  DirectUI::Element *peTile; // [rsp+60h] [rbp+8h] BYREF

  v12 = fShow;
  inserted = this->_spDeviceTileBuilder.ptr_->CreateDeviceInterfaceTile(
               this->_spDeviceTileBuilder.ptr_,
               pszDeviceId,
               pszDisplayName,
               pszIcon,
               v12,
               &peTile);
  if ( inserted >= 0 )
  {
    fEnumerationComplete = this->_fEnumerationComplete;
    if ( fEnumerationComplete )
    {
      return (unsigned int)CCollapsibleDeviceList::_AddTileToHost(this, peTile, index, fEnumerationComplete);
    }
    else
    {
      v10 = peTile;
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   (DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *)this->_pePendingList,
                   index,
                   &ppNewItem);
      if ( inserted >= 0 )
        *ppNewItem = (CEndpointMonitor *)v10;
    }
  }
  return (unsigned int)inserted;
}
