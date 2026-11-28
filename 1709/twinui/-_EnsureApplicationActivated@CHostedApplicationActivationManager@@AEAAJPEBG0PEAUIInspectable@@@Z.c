/*
 * XREFs of ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18017CED8
 * Callers:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18017B7F0 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18017C254 (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18017CA78 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18017CD38 (-_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated(
        CHostedApplicationActivationManager *this,
        const wchar_t *pszAppID,
        const wchar_t *pszContractID,
        IInspectable *pContractActivatedEventArgs)
{
  signed int Instance; // ebx
  HANDLE Event; // rbx
  char *obj; // rcx
  IServiceProvider *ptr; // rbx
  char *v12; // rcx
  HWND__ *v13; // rcx
  Microsoft::WRL::ComPtr<IInspectable> spLegacyWindowFactory; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationExperienceManager> spHAEM; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spShell; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h]
  bool fIsLegacyApp; // [rsp+90h] [rbp+30h] BYREF

  v18 = -2LL;
  Instance = this->_ahevtSplashScreenShown._obj == 0LL ? 0x80004005 : 0;
  if ( !this->_ahevtSplashScreenShown._obj )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    obj = (char *)this->_ahevtSplashScreenShown._obj;
    this->_ahevtSplashScreenShown._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
    this->_ahevtSplashScreenShown._obj = Event;
    if ( Event || (Instance = ResultFromKnownLastError(), Instance >= 0) )
    {
      spShell.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShell);
      Instance = CoCreateInstance(
                   &CLSID_ImmersiveShell,
                   0LL,
                   0x404u,
                   &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   (LPVOID *)&spShell.ptr_);
      if ( Instance < 0 )
        goto LABEL_18;
      spHAEM.ptr_ = 0LL;
      ptr = spShell.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHAEM);
      Instance = ptr->QueryService(
                   ptr,
                   &GUID_cc33932d_0085_4311_8c4d_281aa6501442,
                   &GUID_cc33932d_0085_4311_8c4d_281aa6501442,
                   (void **)&spHAEM.ptr_);
      if ( Instance >= 0 )
      {
        Instance = IsLegacyApp(pszAppID, &fIsLegacyApp);
        if ( Instance >= 0 )
          goto LABEL_12;
        if ( (this->_behaviors & 1) != 0 )
          Instance = 0;
        if ( Instance >= 0 )
        {
LABEL_12:
          spLegacyWindowFactory.ptr_ = 0LL;
          if ( fIsLegacyApp )
          {
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spLegacyWindowFactory);
            Instance = CHostedApplicationActivationManager::_CreateWindowFactory(this, &spLegacyWindowFactory.ptr_);
          }
          if ( Instance >= 0 )
            Instance = spHAEM.ptr_->ActivateApplication(
                         spHAEM.ptr_,
                         pszAppID,
                         pszContractID,
                         pContractActivatedEventArgs,
                         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>,
                         spLegacyWindowFactory.ptr_);
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spLegacyWindowFactory);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHAEM);
      if ( Instance < 0 )
      {
LABEL_18:
        v12 = (char *)this->_ahevtSplashScreenShown._obj;
        this->_ahevtSplashScreenShown._obj = 0LL;
        if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShell);
      if ( Instance >= 0 )
        return (unsigned int)SHProcessMessagesUntilEvent(v13, this->_ahevtSplashScreenShown._obj, 0x3E8u);
    }
  }
  return (unsigned int)Instance;
}
