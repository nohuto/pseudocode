/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18040C410
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040C5D4 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AA5EC (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x18040C3EC (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18040C5B8 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(CSplashScreenTimer *this)
{
  signed int v2; // ebx
  ISplashScreen *ptr; // rbx
  UINT dwMinLifetimeDurationMs; // r8d
  LSTATUS ValueW; // eax
  DWORD v6; // ecx
  LSTATUS v7; // eax
  UINT v8; // r8d
  Microsoft::WRL::ComPtr<ISplashScreen> spSplash; // [rsp+70h] [rbp+20h] BYREF
  DWORD pvData; // [rsp+78h] [rbp+28h] BYREF

  v2 = this->_spSplashScreen.ptr_ == 0LL ? 0x8000FFFF : 0;
  if ( this->_spSplashScreen.ptr_ )
  {
    if ( !this->_fShown )
    {
      v2 = CSplashScreenTimer::_ShowImage(this);
      if ( v2 >= 0 && !this->_fAppReady )
      {
        spSplash.ptr_ = this->_spSplashScreen.ptr_;
        ptr = spSplash.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSplash);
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
        Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&spSplash);
      }
    }
  }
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
