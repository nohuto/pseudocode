/*
 * XREFs of ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18045C050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803A4C80 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1803A8954 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ??$element_cast@VAnimatedTouchButton@@@@YAPEAVAnimatedTouchButton@@PEAVElement@DirectUI@@@Z @ 0x18045BD54 (--$element_cast@VAnimatedTouchButton@@@@YAPEAVAnimatedTouchButton@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DeviceHierarchy::InitializeUI(
        DeviceHierarchy *this,
        HWND__ *hwndSource,
        HRESULT hrPlatform,
        IDuiBehavior *pPopupWindow,
        ISplashScreen *pSharingManager,
        IUnknown *punkFlow)
{
  Microsoft::WRL::ComPtr<IDevicesCharmUISession> *p_spDevicesUICharmSession; // r14
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  HWND__ *v13; // rax
  int Error; // edi
  __int64 v15; // rcx
  IDevicesCharmUISession *ptr; // rbx
  __int64 v17; // rbx
  unsigned int *p_dwIconId; // r14
  unsigned __int16 v19; // ax
  DirectUI::Element *Descendent; // rax
  AnimatedTouchButton *v21; // rax
  unsigned int v22; // edx

  p_spDevicesUICharmSession = &this->_spDevicesUICharmSession;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDevicesUICharmSession);
  punkFlow->QueryInterface(
    punkFlow,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    (void **)&p_spDevicesUICharmSession->ptr_);
  v11 = StrToID(L"eProgressContainer");
  this->_peProgressContainer = DirectUI::Element::FindDescendent(this, v11);
  v12 = StrToID(L"eAppName");
  this->_peAppName = DirectUI::Element::FindDescendent(this, v12);
  v13 = (HWND__ *)SHCreateWorkerWindowW(DeviceHierarchy::s_ProxyWndProc, 0LL, 0LL, 0LL, 0LL, this);
  this->_hwndMsgProxy = v13;
  if ( v13 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = FlowUIBase::InitializeUI(this, hwndSource, hrPlatform, pPopupWindow, pSharingManager, punkFlow);
    if ( Error >= 0 )
    {
      if ( (unsigned int)WinSqmIsOptedIn(v15) )
      {
        ptr = p_spDevicesUICharmSession->ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSqmWriter);
        if ( ptr->GetDevicesCharmSqmWriter(ptr, &this->_spSqmWriter.ptr_) >= 0 )
          this->_spSqmWriter.ptr_->SetSourceApp(this->_spSqmWriter.ptr_, this->_spszSourceAppID._psz, this->_st);
      }
      v17 = 0LL;
      p_dwIconId = &rgDeviceHierarchyTiles[0].dwIconId;
      do
      {
        if ( Error < 0 )
          break;
        v19 = StrToID(&rgDeviceHierarchyTiles[v17]);
        Descendent = DirectUI::Element::FindDescendent(this, v19);
        v21 = element_cast<AnimatedTouchButton>(Descendent);
        v22 = p_dwIconId[1];
        v21->_tileIconId = *p_dwIconId;
        v21->_tileDarkIconId = v22;
        v17 = (unsigned int)(v17 + 1);
        p_dwIconId += 18;
        Error = AnimatedTouchButton::_SetThemedIcon(v21);
      }
      while ( !(_DWORD)v17 );
    }
  }
  return (unsigned int)Error;
}
