/*
 * XREFs of ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x18000FE70
 * Callers:
 *     ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x18000FD50 (-CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1800101D0 (-Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AA5EC (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactory::v_CreateSplashScreen(
        CImmersiveWindowFactory *this,
        SPLASHSCREEN_FLAGS ssFlags,
        ISplashScreen **ppSplashScreen)
{
  char v4; // r14
  HRESULT Instance; // ebx
  wchar_t *pszAppID; // rdx
  tagRECT *p_rcAppWindow; // r8
  HRESULT (__fastcall *Initialize)(ISplashScreen *, const wchar_t *, const tagRECT *); // rax
  int v10; // eax
  ISplashScreen *v11; // rcx
  ISplashScreen *ptr; // rbx
  Microsoft::WRL::ComPtr<ISplashScreen> spSplash; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v15; // [rsp+60h] [rbp+30h] BYREF

  *ppSplashScreen = 0LL;
  v4 = ssFlags;
  Instance = -2147024891;
  if ( this->_fAllowSplashScreen )
  {
    spSplash.ptr_ = 0LL;
    if ( this->_spSplashScreen.ptr_ )
    {
      ptr = this->_spSplashScreen.ptr_;
      if ( ptr )
      {
        v15.ptr_ = (IAppLayoutItem *)this->_spSplashScreen.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
        v15.ptr_ = (IAppLayoutItem *)spSplash.ptr_;
        spSplash.ptr_ = ptr;
        Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease((Microsoft::WRL::ComPtr<ISplashScreen> *)&v15);
      }
    }
    else
    {
      Instance = CoCreateInstance(
                   &GUID_329b80ec_2230_47b8_905d_a2dcf5171c6f,
                   0LL,
                   4u,
                   &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                   (LPVOID *)&spSplash.ptr_);
      if ( Instance < 0 )
        goto LABEL_9;
      pszAppID = this->_pszAppID;
      p_rcAppWindow = &this->_rcAppWindow;
      Initialize = spSplash.ptr_->Initialize;
      v10 = (char *)Initialize == (char *)CImmersiveSplashScreen::Initialize
          ? CImmersiveSplashScreen::Initialize((CImmersiveSplashScreen *)spSplash.ptr_, pszAppID, p_rcAppWindow)
          : Initialize(spSplash.ptr_, pszAppID, p_rcAppWindow);
      Instance = v10;
      if ( v10 < 0 )
        goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSplash);
    v11 = spSplash.ptr_;
    Instance = 0;
    *ppSplashScreen = spSplash.ptr_;
    if ( (v4 & 0x20) == 0 )
      CoAllowSetForegroundWindow(v11, 0LL);
LABEL_9:
    Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&spSplash);
  }
  return (unsigned int)Instance;
}
