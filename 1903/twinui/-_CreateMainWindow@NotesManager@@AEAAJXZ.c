/*
 * XREFs of ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802FA520
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E2130 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FF86C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDB18 (--1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802DFA94 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E4EAC (-StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_RegisterTopWndClass@NotesManager@@AEAAXXZ @ 0x1803002E4 (-_RegisterTopWndClass@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall NotesManager::_CreateMainWindow(NotesManager *this, __int64 a2, bool a3)
{
  NotesManager *v4; // rcx
  char v5; // r14
  wchar_t *pszStringData; // rax
  int v7; // eax
  unsigned int LastError; // edi
  unsigned int v9; // edx
  IPropertyStore *ptr; // rbx
  HWND__ *WindowInBand; // rax
  const char *v12; // r9
  HWND__ *m_hMainWnd; // rcx
  IPrivilegedPresentationOperations *v14; // r9
  int v15; // eax
  unsigned int v16; // edx
  HRESULT v17; // r9d
  int v18; // eax
  IPropertyStore *v19; // rbx
  wchar_t *v20; // rax
  HRESULT v21; // eax
  HRESULT v22; // edx
  HWND__ *v23; // rcx
  Microsoft::WRL::ComPtr<IPropertyStore> sppsWindow; // [rsp+78h] [rbp-90h] BYREF
  wil::PropertyStoreHelper propStore; // [rsp+80h] [rbp-88h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+88h] [rbp-80h] BYREF
  __int64 fForceIconic; // [rsp+A0h] [rbp-68h]
  wil::details::ScopeExitFn<<lambda_08875429ece7a4c81d054497a1f19db6> > cleanupMainWindow; // [rsp+A8h] [rbp-60h] BYREF
  char v30; // [rsp+B8h] [rbp-50h]
  NotesManagerTraceLogging::CreateMainWindow activity; // [rsp+C0h] [rbp-48h] BYREF
  void *retaddr; // [rsp+230h] [rbp+128h]

  activity.__vftable = (NotesManagerTraceLogging::CreateMainWindow_vtbl *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "CreateMainWindow",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::CreateMainWindow::`vftable';
  NotesManagerTraceLogging::CreateMainWindow::StartActivity((NotesManagerTraceLogging::CreateMainWindow *)&activity.m_callbackHolder);
  NotesManager::_RegisterTopWndClass(v4);
  *(_QWORD *)&cleanupMainWindow.m_shouldRun = this;
  v5 = 1;
  v30 = 1;
  pszStringData = this->m_applicationName._pszStringData;
  if ( !pszStringData || !*pszStringData )
    goto LABEL_17;
  sppsWindow.ptr_ = 0LL;
  spszAppName._cchStringData = 0LL;
  spszAppName._cchStringDataCapacity = 0LL;
  fForceIconic = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsWindow);
  v7 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         this->m_applicationName._pszStringData,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&sppsWindow.ptr_);
  LastError = v7;
  if ( v7 >= 0 )
  {
    ptr = sppsWindow.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
    spszAppName._cchStringDataCapacity = -1LL;
    fForceIconic = -1LL;
    v7 = ptr->GetValue(ptr, 0LL, (tagPROPVARIANT *)&spszAppName._cchStringData);
    LastError = v7;
    if ( v7 < 0 )
    {
      v9 = 4990;
      goto LABEL_7;
    }
    spszAppName._pszStringData = (wchar_t *)&this->m_onTopWndCreated;
    AcquireSRWLockExclusive(&this->m_onTopWndCreated.m_SRWLock);
    if ( !this->m_isTopWndCreated )
    {
      WindowInBand = (HWND__ *)CreateWindowInBandEx(
                                 524320LL,
                                 L"Modern_Sticky_Top_Window",
                                 spszAppName._cchStringData,
                                 2148139008LL,
                                 0,
                                 0,
                                 1,
                                 1,
                                 0LL,
                                 0LL,
                                 &CLSID_OpenControlPanel,
                                 this,
                                 1,
                                 1);
      this->m_hMainWnd = WindowInBand;
      if ( !WindowInBand )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x1394u,
                      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v12);
        if ( this != (NotesManager *)-352LL )
          ReleaseSRWLockExclusive(&this->m_onTopWndCreated.m_SRWLock);
        goto LABEL_12;
      }
      SetPropW(WindowInBand, L"Microsoft.Windows.ShellManagedWindowAsNormalWindow", HANDLE_FLAG_INHERIT);
      SetPropW(this->m_hMainWnd, L"Microsoft.Windows.AlwaysConstrainChildFlyoutsToMonitor", HANDLE_FLAG_INHERIT);
      this->m_isTopWndCreated = 1;
    }
    if ( this != (NotesManager *)-352LL )
      ReleaseSRWLockExclusive(&this->m_onTopWndCreated.m_SRWLock);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsWindow);
LABEL_17:
    m_hMainWnd = this->m_hMainWnd;
    if ( m_hMainWnd )
    {
      v14 = this->m_privilegedPresentationOperations.ptr_;
      if ( v14 )
      {
        v15 = v14->SetShellCloak(this->m_privilegedPresentationOperations.ptr_, this->m_hMainWnd, SSC_UNCLOAK);
        LastError = v15;
        if ( v15 < 0 )
        {
          v16 = 5024;
LABEL_30:
          v17 = v15;
          goto LABEL_31;
        }
        m_hMainWnd = this->m_hMainWnd;
      }
      LODWORD(cleanupMainWindow.m_exitFunctor.__this) = 1;
      LODWORD(sppsWindow.ptr_) = 1;
      if ( !ChangeWindowMessageFilterEx(m_hMainWnd, 0x323u, 1u, 0LL) )
      {
        LastError = -2147467259;
        v17 = -2147467259;
        v16 = 5031;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v17);
        goto LABEL_39;
      }
      v15 = DwmSetWindowAttribute(this->m_hMainWnd, 7u, &cleanupMainWindow, 4u);
      LastError = v15;
      if ( v15 < 0 )
      {
        v16 = 5036;
        goto LABEL_30;
      }
      v15 = DwmSetWindowAttribute(this->m_hMainWnd, 0xAu, &sppsWindow, 4u);
      LastError = v15;
      if ( v15 < 0 )
      {
        v16 = 5041;
        goto LABEL_30;
      }
      v15 = anonymous_namespace_::ExcludeFromLivePreview(this->m_hMainWnd);
      LastError = v15;
      if ( v15 < 0 )
      {
        v16 = 5043;
        goto LABEL_30;
      }
      propStore.m_propStore.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
      v18 = SHGetPropertyStoreForWindow(
              this->m_hMainWnd,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              (void **)&propStore.m_propStore.ptr_);
      LastError = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x13B7u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v18);
LABEL_36:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
        goto LABEL_39;
      }
      v19 = propStore.m_propStore.ptr_;
      spszAppName._pszStringData = (wchar_t *)propStore.m_propStore.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spszAppName);
      v20 = this->m_applicationName._pszStringData;
      LOWORD(spszAppName._cchStringData) = 31;
      spszAppName._cchStringDataCapacity = (unsigned __int64)v20;
      v21 = v19->SetValue(v19, &PKEY_AppUserModel_ID, (const tagPROPVARIANT *)&spszAppName._cchStringData);
      LastError = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x13BCu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszAppName);
        goto LABEL_36;
      }
      v5 = 0;
      v30 = 0;
      ShowWindow(this->m_hMainWnd, 4);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszAppName);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
    }
    LastError = 0;
    goto LABEL_39;
  }
  v9 = 4987;
LABEL_7:
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v7);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsWindow);
LABEL_39:
  if ( v5 )
  {
    v30 = 0;
    v23 = this->m_hMainWnd;
    if ( v23 )
    {
      DestroyWindow(v23);
      this->m_hMainWnd = 0LL;
    }
  }
  NotesManagerTraceLogging::CreateMainWindow::~CreateMainWindow((NotesManagerTraceLogging::CreateMainWindow *)&activity.m_callbackHolder);
  return LastError;
}
