/*
 * XREFs of ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180459528
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045B860 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x18045719C (--0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x18045DDF0 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementN.c)
 */

void __fastcall DevicesUI::_InitPrinterList(DevicesUI *this)
{
  CCollapsibleDeviceList *v2; // rax
  CCollapsibleDeviceList *v3; // rdi
  unsigned int dwEnumerationConstraintFlags; // ebx
  IDeviceElementSource *pDeviceElementSource; // rbx
  IUnknown *ptr; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  int v9; // eax
  unsigned int *v10; // [rsp+30h] [rbp-18h]

  if ( !this->_pFlowContract->contractSupportInfo.fAppSupport )
    goto LABEL_11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PrintTargetsEnum_Start, 0LL);
  v2 = (CCollapsibleDeviceList *)operator new(0x268uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    dwEnumerationConstraintFlags = this->_pFlowContract->contractSupportInfo.dwEnumerationConstraintFlags;
    CCollapsibleDeviceList::CCollapsibleDeviceList(v2, 0x2537u, 1u);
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
    v9 = CCollapsibleDeviceList::Initialize(
           this->_pDeviceList,
           Descendent,
           ptr,
           &this->IDeviceElementNotify,
           this->_fSourceRequiresEnumeration,
           pDeviceElementSource,
           v10);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 < 0 )
  {
LABEL_11:
    this->_pFlowContract->contractSupportInfo.fEvaluationComplete = 1;
    DevicesUI::_SyncUIToState(this);
  }
}
