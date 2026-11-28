/*
 * XREFs of ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1804B4BE8
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7020 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x1804B2AA0 (--0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804B677C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x1804B9458 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementN.c)
 */

void __fastcall DevicesUI::_InitPrinterList(DevicesUI *this)
{
  signed int v2; // eax
  CCollapsibleDeviceList *v3; // rdi
  unsigned int dwEnumerationConstraintFlags; // ebx
  IDeviceElementSource *pDeviceElementSource; // rbx
  IUnknown *ptr; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int *v9; // [rsp+30h] [rbp-18h]

  v2 = !this->_pFlowContract->contractSupportInfo.fAppSupport ? 0x80004005 : 0;
  if ( this->_pFlowContract->contractSupportInfo.fAppSupport )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PrintTargetsEnum_Start, 0);
    v3 = (CCollapsibleDeviceList *)operator new(0x268uLL, &std::nothrow);
    if ( v3 )
    {
      dwEnumerationConstraintFlags = this->_pFlowContract->contractSupportInfo.dwEnumerationConstraintFlags;
      CCollapsibleDeviceList::CCollapsibleDeviceList(v3, 0x2537u, 1u);
      v3->_presentationOptions.flags = DES_PF_INCLUDE_OFFLINE_DEVICES;
      v3->_enumerationFilter.flags = dwEnumerationConstraintFlags;
    }
    else
    {
      v3 = 0LL;
    }
    this->_pDeviceList = v3;
    if ( v3 )
    {
      pDeviceElementSource = this->_spDeviceElementSource.ptr_;
      ptr = this->_spUnkUIObject.ptr_;
      v7 = StrToID(L"eDeviceList");
      Descendent = DirectUI::Element::FindDescendent(this, v7);
      v2 = CCollapsibleDeviceList::Initialize(
             this->_pDeviceList,
             Descendent,
             ptr,
             &this->IDeviceElementNotify,
             this->_fSourceRequiresEnumeration,
             pDeviceElementSource,
             v9);
    }
    else
    {
      v2 = -2147024882;
    }
  }
  if ( v2 < 0 )
  {
    this->_pFlowContract->contractSupportInfo.fEvaluationComplete = 1;
    DevicesUI::_SyncUIToState(this);
  }
}
