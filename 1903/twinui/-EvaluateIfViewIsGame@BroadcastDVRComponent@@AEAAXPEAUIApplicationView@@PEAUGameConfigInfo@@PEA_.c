/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18007E8A8
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x180183728 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180183A14 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x180183D7C (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801840EC (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1801845BC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18007F1C0 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18007FB78 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x1800821BC (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall BroadcastDVRComponent::EvaluateIfViewIsGame(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        GameConfigInfo *pConfigInfo,
        bool *pfIsXboxApp,
        HWND__ **phWnd,
        IApplicationView **phWndRoot)
{
  bool v10; // r13
  IWinRTApplicationView *ptr; // rcx
  HWND__ *v12; // rbx
  HWND Ancestor; // rax
  int ImmersiveAppIdFromWindow; // eax
  IIsGameManager *v15; // rcx
  bool v16; // sf
  IIsGameManager_vtbl *v17; // rax
  int v18; // eax
  wchar_t *v19; // rcx
  const wchar_t *pwszAppId; // rax
  IWinRTApplicationView *v21; // rcx
  HWND__ *v22; // rbx
  bool v23; // r14
  IIsGameManager *v24; // rcx
  IWin32ApplicationView *v25; // rbx
  IWin32ApplicationView *v26; // rbx
  const wchar_t *cchStringData; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v29; // rax
  Microsoft::WRL::ComPtr<IWin32ApplicationView> spWin32View; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+50h] [rbp-31h] BYREF
  HWND__ *hWndRoot; // [rsp+58h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+60h] [rbp-21h] BYREF
  IApplicationView *v34; // [rsp+68h] [rbp-19h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pwzAppId; // [rsp+70h] [rbp-11h] BYREF
  __int64 v36; // [rsp+88h] [rbp+7h]
  wchar_t *fIsExpanded; // [rsp+E0h] [rbp+5Fh] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spImmersiveAppWindow; // [rsp+E8h] [rbp+67h] BYREF
  HWND__ *hWnd; // [rsp+F0h] [rbp+6Fh] BYREF

  pwzAppId._pszStringData = (wchar_t *)-2LL;
  v34 = pView;
  if ( pView )
    pView->AddRef(pView);
  spWinRTView.ptr_ = 0LL;
  hWnd = 0LL;
  spView.ptr_ = 0LL;
  v10 = 0;
  *(_WORD *)&pConfigInfo->fIsGame = 0;
  pConfigInfo->fIsExplorer = 0;
  *pfIsXboxApp = 0;
  ptr = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( pView->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&spWinRTView) < 0 )
  {
    hWndRoot = 0LL;
    spWin32View.ptr_ = 0LL;
    spImmersiveAppWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hWndRoot);
    if ( pView->QueryInterface(pView, &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2, (void **)&hWndRoot) < 0 )
      goto LABEL_37;
    v22 = hWndRoot;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWin32View);
    if ( (*(int (__fastcall **)(HWND__ *, Microsoft::WRL::ComPtr<IWin32ApplicationView> *))(*(_QWORD *)v22 + 24LL))(
           v22,
           &spWin32View) < 0 )
      goto LABEL_37;
    pwzAppId._cchStringData = 0LL;
    pwzAppId._cchStringDataCapacity = -1LL;
    v36 = -1LL;
    if ( ((int (__fastcall *)(IWin32ApplicationView *, unsigned __int64 *))spWin32View.ptr_->GetCloakableWindows)(
           spWin32View.ptr_,
           &pwzAppId._cchStringData) < 0 )
    {
LABEL_36:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&pwzAppId._cchStringData);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveAppWindow);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWin32View);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hWndRoot);
      goto LABEL_15;
    }
    v23 = 1;
    pConfigInfo->fIsModern = 1;
    v24 = this->_spIsGameManager.ptr_;
    if ( !v24 || v24->IsGameFromAppId(v24, (const wchar_t *)pwzAppId._cchStringData, pConfigInfo) < 0 )
      pConfigInfo->fIsGame = 0;
    LOBYTE(fIsExpanded) = 0;
    if ( BroadcastDVRComponent::IsExpandedResources((BroadcastDVRComponent *)v24, pView, (bool *)&fIsExpanded) >= 0
      && (_BYTE)fIsExpanded )
    {
      pConfigInfo->fIsGame = 1;
    }
    v25 = spWin32View.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveAppWindow);
    if ( ((int (__fastcall *)(IWin32ApplicationView *, __int64, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> *))v25->GetWindow)(
           v25,
           1LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &spImmersiveAppWindow) >= 0 )
      spImmersiveAppWindow.ptr_->GetNativeWindow(spImmersiveAppWindow.ptr_, &hWnd);
    v26 = spWin32View.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveAppWindow);
    if ( ((int (__fastcall *)(IWin32ApplicationView *, __int64, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> *))v26->GetWindow)(
           v26,
           5LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &spImmersiveAppWindow) >= 0 )
      spImmersiveAppWindow.ptr_->GetNativeWindow(spImmersiveAppWindow.ptr_, (HWND__ **)&spView);
    cchStringData = (const wchar_t *)pwzAppId._cchStringData;
    if ( pwzAppId._cchStringData )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(c_XboxGamesAppId._hstring, 0LL);
      if ( !_wcsicmp(StringRawBuffer, cchStringData) )
      {
LABEL_35:
        *pfIsXboxApp = v23;
        goto LABEL_36;
      }
      cchStringData = (const wchar_t *)pwzAppId._cchStringData;
    }
    v29 = WindowsGetStringRawBuffer(c_XboxGamesBetaAppId._hstring, 0LL);
    if ( _wcsicmp(v29, cchStringData) )
      v23 = 0;
    goto LABEL_35;
  }
  fIsExpanded = 0LL;
  if ( spWinRTView.ptr_->GetApplication(spWinRTView.ptr_, (IImmersiveApplication **)&hWnd) >= 0 )
  {
    v12 = hWnd;
    Ancestor = GetAncestor(hWnd, 2u);
    if ( Ancestor )
      v12 = Ancestor;
    spView.ptr_ = (IApplicationView *)v12;
  }
  if ( !this->_spIsGameManager.ptr_
    || ((ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, &fIsExpanded),
         v15 = this->_spIsGameManager.ptr_,
         v16 = ImmersiveAppIdFromWindow < 0,
         v17 = v15->__vftable,
         !v16)
      ? (v10 = 1, v18 = v17->IsGameFromAppId(v15, fIsExpanded, pConfigInfo))
      : (v18 = v17->IsWin32GameFromHwnd(v15, hWnd, pConfigInfo)),
        v18 < 0) )
  {
    pConfigInfo->fIsGame = 0;
  }
  v19 = fIsExpanded;
  fIsExpanded = 0LL;
  CoTaskMemFree(v19);
LABEL_15:
  *phWndRoot = spView.ptr_;
  *phWnd = hWnd;
  pwszAppId = WindowsGetStringRawBuffer(pConfigInfo->presenceId._hstring, 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    hWnd,
    spView.ptr_,
    pConfigInfo->fIsGame,
    pConfigInfo->fIsBlocked,
    pConfigInfo->fIsModern,
    pwszAppId,
    *pfIsXboxApp,
    v10);
  v21 = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    v21->Release(v21);
  }
  v34 = 0LL;
  pView->Release(pView);
}
