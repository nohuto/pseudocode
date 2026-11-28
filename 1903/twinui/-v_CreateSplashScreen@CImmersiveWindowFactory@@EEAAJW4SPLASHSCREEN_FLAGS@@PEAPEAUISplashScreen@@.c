/*
 * XREFs of ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180421C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactory::v_CreateSplashScreen(
        CImmersiveWindowFactory *this,
        SPLASHSCREEN_FLAGS ssFlags,
        ISplashScreen **ppSplashScreen)
{
  char v4; // r14
  HRESULT Instance; // ebx
  ISplashScreen *ptr; // rbx
  ISplashScreen *v8; // rcx
  Microsoft::WRL::ComPtr<ISplashScreen> spSplash; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v11; // [rsp+60h] [rbp+30h] BYREF

  *ppSplashScreen = 0LL;
  v4 = ssFlags;
  Instance = -2147024891;
  if ( this->_fAllowSplashScreen )
  {
    spSplash.ptr_ = 0LL;
    ptr = this->_spSplashScreen.ptr_;
    if ( ptr )
    {
      v11.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->_spSplashScreen.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
      v11.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spSplash.ptr_;
      spSplash.ptr_ = ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v11);
    }
    else
    {
      Instance = CoCreateInstance(
                   &GUID_329b80ec_2230_47b8_905d_a2dcf5171c6f,
                   0LL,
                   4u,
                   &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                   (LPVOID *)&spSplash.ptr_);
      if ( Instance < 0
        || (Instance = spSplash.ptr_->Initialize(spSplash.ptr_, this->_pszAppID, &this->_rcAppWindow), Instance < 0) )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSplash);
        return (unsigned int)Instance;
      }
    }
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spSplash);
    v8 = spSplash.ptr_;
    Instance = 0;
    *ppSplashScreen = spSplash.ptr_;
    if ( (v4 & 0x20) == 0 )
      CoAllowSetForegroundWindow(v8, 0LL);
    goto LABEL_8;
  }
  return (unsigned int)Instance;
}
