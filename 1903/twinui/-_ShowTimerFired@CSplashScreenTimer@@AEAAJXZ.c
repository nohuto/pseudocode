/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4770
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E4954 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4748 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4934 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(CSplashScreenTimer *this)
{
  int v2; // ebx
  ISplashScreen *ptr; // rbx
  UINT dwMinLifetimeDurationMs; // r8d
  LSTATUS ValueW; // eax
  DWORD v6; // ecx
  LSTATUS v7; // eax
  UINT v8; // r8d
  Microsoft::WRL::ComPtr<ISplashScreen> spSplash; // [rsp+70h] [rbp+20h] BYREF
  DWORD pvData; // [rsp+78h] [rbp+28h] BYREF

  if ( !this->_spSplashScreen.ptr_ )
  {
    v2 = -2147418113;
    goto LABEL_15;
  }
  v2 = 0;
  if ( !this->_fShown )
  {
    v2 = CSplashScreenTimer::_ShowImage(this);
    if ( v2 >= 0 && !this->_fAppReady )
    {
      spSplash.ptr_ = this->_spSplashScreen.ptr_;
      ptr = spSplash.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spSplash);
      v2 = ptr->ShowSplashScreen(ptr);
      if ( v2 >= 0 )
      {
        this->_fShown = 1;
        if ( (this->_splashFlags & 0x40) != 0 || (dwMinLifetimeDurationMs = this->_dwMinLifetimeDurationMs) == 0 )
        {
          if ( !this->_fMinLifetimeTimerExpired )
          {
            this->_fMinLifetimeTimerExpired = 1;
            CSplashScreenTimer::_TryToDismiss(this);
          }
        }
        else if ( !this->_fMinLifetimeTimerExpired )
        {
          SetTimer(this->_hwndMessageWindow, 1uLL, dwMinLifetimeDurationMs, 0LL);
          goto LABEL_13;
        }
        v2 = 0;
      }
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSplash);
    }
  }
LABEL_15:
  if ( this->_fShown && this->_fAppLaunchStarted )
  {
    LODWORD(spSplash.ptr_) = 4;
    ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, c_szRegActivateTimeout, 0LL, 0x10u, 0LL, &pvData, (LPDWORD)&spSplash);
    v6 = pvData;
    if ( ValueW )
      v6 = 17000;
    if ( v6 && (this->_splashFlags & 0x10) == 0 )
    {
      pvData = 4;
      v7 = RegGetValueW(HKEY_LOCAL_MACHINE, c_szRegActivateTimeout, 0LL, 0x10u, 0LL, &spSplash, &pvData);
      v8 = (UINT)spSplash.ptr_;
      if ( v7 )
        v8 = 17000;
      LODWORD(spSplash.ptr_) = v8;
      SetTimer(this->_hwndMessageWindow, 3uLL, v8, 0LL);
    }
  }
  return (unsigned int)v2;
}
