/*
 * XREFs of ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B5A68
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B36A0 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803D434C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1804B381C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  __int64 v4; // rcx
  IDevicesCharmSqmWriter *ptr; // rcx
  UID *(__fastcall *rhs)(UID *); // [rsp+38h] [rbp+10h] BYREF

  rhs = (UID *(__fastcall *)(UID *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==(&pEvent->uidType, &rhs) && HIDWORD(pEvent[1].peTarget) == this->_dwFadeOutShowAllLinkCookie )
  {
    this->_dwFadeOutShowAllLinkCookie = 0;
    SetDescendentLayoutPos(this, L"eSeeAllPad", -3, 0);
    this->_pDeviceList->_spDeviceElementView.ptr_->ShowAll(this->_pDeviceList->_spDeviceElementView.ptr_);
    this->_fFocusSet = 0;
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    if ( (unsigned int)WinSqmIsOptedIn(v4) )
    {
      ptr = this->_spSqmWriter.ptr_;
      if ( ptr )
        ptr->ReportMoreLinkClicked(ptr);
    }
  }
}
