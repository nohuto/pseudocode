/*
 * XREFs of ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804593E8
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045B860 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180457054 (--$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToCharmSessio.c)
 *     ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x18045719C (--0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x18045D97C (-AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x18045DD14 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 */

void __fastcall DevicesUI::_InitPlayToList(DevicesUI *this)
{
  DeviceFlow *pFlowContract; // rcx
  CCollapsibleDeviceList *v3; // rax
  CCollapsibleDeviceList *v4; // rbx
  IUnknown *ptr; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spCharmSession; // [rsp+30h] [rbp+8h] BYREF

  spCharmSession.ptr_ = 0LL;
  pFlowContract = this->_pFlowContract;
  if ( !pFlowContract->contractSupportInfo.fAppSupport
    || (int)AgileGitPtr::CopyLocal<IPlayToCharmSession>(
              (AgileGitPtr *)&pFlowContract[1],
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToCharmSession> >)&spCharmSession) < 0 )
  {
    goto LABEL_11;
  }
  v3 = (CCollapsibleDeviceList *)operator new(0x268uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
    CCollapsibleDeviceList::CCollapsibleDeviceList(v3, 0x2538u, 3u);
  else
    v4 = 0LL;
  this->_pDeviceList = v4;
  if ( v4
    && (ptr = this->_spUnkUIObject.ptr_,
        v6 = StrToID(L"eDeviceList"),
        Descendent = DirectUI::Element::FindDescendent(this, v6),
        CCollapsibleDeviceList::Initialize(this->_pDeviceList, Descendent, ptr) >= 0)
    && spCharmSession.ptr_->Start(
         spCharmSession.ptr_,
         this->_pFlowContract->hwndMsgProxy,
         this->_spDeviceElementSource.ptr_) >= 0 )
  {
    CPlaytoDeviceList::AddLocalDevice((CPlaytoDeviceList *)this->_pDeviceList);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PlayTargetsEnum_Start, 0LL);
  }
  else
  {
LABEL_11:
    this->_pFlowContract->contractSupportInfo.fEvaluationComplete = 1;
    DevicesUI::_SyncUIToState(this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCharmSession);
}
