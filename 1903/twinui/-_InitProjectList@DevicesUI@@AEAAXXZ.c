/*
 * XREFs of ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x180459658
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045B860 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x180458F10 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x18045DD14 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 */

void __fastcall DevicesUI::_InitProjectList(DevicesUI *this)
{
  CCollapsibleDeviceList *v2; // rax
  CCollapsibleDeviceList *v3; // rdi
  IUnknown *ptr; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  int v9; // eax

  v2 = (CCollapsibleDeviceList *)operator new(0x268uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2->_peHost = 0LL;
    v2->_pePendingList = 0LL;
    v2->_nAccResId = 9530;
    v2->_spDeviceElementView.ptr_ = 0LL;
    v2->_spDeviceTileBuilder.ptr_ = 0LL;
    v2->_spDeviceElementSource.ptr_ = 0LL;
    v2->_fEnumerationComplete = 0;
  }
  else
  {
    v3 = 0LL;
  }
  this->_pDeviceList = v3;
  if ( v3
    && (ptr = this->_spUnkUIObject.ptr_,
        v5 = StrToID(L"eDeviceList"),
        Descendent = DirectUI::Element::FindDescendent(this, v5),
        CCollapsibleDeviceList::Initialize(v3, Descendent, ptr) >= 0)
    && (v7 = StrToID(L"eErrorPlaceHolder"),
        v8 = DirectUI::Element::FindDescendent(this, v7),
        DirectUI::Element::SetLayoutPos(v8, -3),
        v9 >= 0)
    && this->_spProjectCharmSession.ptr_->StartMiracastDeviceEnumeration(this->_spProjectCharmSession.ptr_) >= 0 )
  {
    DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    if ( this->_spProjectCharmSession.ptr_->IsInitialMiracastDeviceEnumerationComplete(this->_spProjectCharmSession.ptr_) )
    {
      this->_pFlowContract->contractSupportInfo.fEvaluationComplete = 1;
      DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    }
  }
  else
  {
    this->_pFlowContract->contractSupportInfo.fEvaluationComplete = 1;
    DevicesUI::_SyncUIToState(this);
  }
}
