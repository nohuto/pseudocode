/*
 * XREFs of ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18032FF0C
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x18031A560 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803350C4 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316908 (--1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1803184EC (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x18031D1CC (-StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall NotesManager::_CreateMainWindow(NotesManager *this, __int64 a2, bool a3)
{
  char v4; // r14
  wchar_t *pszStringData; // rax
  int v6; // eax
  unsigned int LastError; // edi
  unsigned int v8; // edx
  IPropertyStore *ptr; // rbx
  HWND__ *WindowInBand; // rax
  const char *v11; // r9
  HWND__ *m_hMainWnd; // rdx
  IPrivilegedPresentationOperations *v13; // rcx
  HRESULT v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  IPropertyStore *v17; // rbx
  wchar_t *v18; // rax
  HRESULT v19; // eax
  HRESULT v20; // edx
  HWND__ *v21; // rcx
  Microsoft::WRL::ComPtr<IPropertyStore> sppsWindow; // [rsp+78h] [rbp-90h] BYREF
  wil::PropertyStoreHelper propStore; // [rsp+80h] [rbp-88h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+88h] [rbp-80h] BYREF
  __int64 fForceIconic; // [rsp+A0h] [rbp-68h]
  wil::details::ScopeExitFn<<lambda_08875429ece7a4c81d054497a1f19db6> > cleanupMainWindow; // [rsp+A8h] [rbp-60h] BYREF
  char v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  WNDCLASSEXW v30; // [rsp+C8h] [rbp-40h] BYREF
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> v31; // [rsp+118h] [rbp+10h] BYREF
  void *retaddr; // [rsp+290h] [rbp+188h]

  v29 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &v31,
    "CreateMainWindow",
    a3);
  v31.__vftable = (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)NotesManagerTraceLogging::CreateMainWindow::`vftable';
  NotesManagerTraceLogging::CreateMainWindow::StartActivity((NotesManagerTraceLogging::CreateMainWindow *)&v31);
  v30.cbSize = 80;
  memset_0(&v30.style, 0, 0x4CuLL);
  v30.style = 3;
  v30.hInstance = (HINSTANCE__ *)&LInf;
  v30.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v30.lpfnWndProc = NotesManager::s_TopWndProc;
  v30.lpszClassName = L"Modern_Sticky_Top_Window";
  v30.cbWndExtra = 8;
  RegisterClassExW(&v30);
  *(_QWORD *)&cleanupMainWindow.m_shouldRun = this;
  v4 = 1;
  v28 = 1;
  pszStringData = this->m_applicationName._pszStringData;
  if ( !pszStringData || !*pszStringData )
    goto LABEL_17;
  sppsWindow.ptr_ = 0LL;
  spszAppName._cchStringData = 0LL;
  spszAppName._cchStringDataCapacity = 0LL;
  fForceIconic = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sppsWindow);
  v6 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         this->m_applicationName._pszStringData,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&sppsWindow.ptr_);
  LastError = v6;
  if ( v6 >= 0 )
  {
    ptr = sppsWindow.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
    spszAppName._cchStringDataCapacity = -1LL;
    fForceIconic = -1LL;
    v6 = ptr->GetValue(ptr, 0LL, (tagPROPVARIANT *)&spszAppName._cchStringData);
    LastError = v6;
    if ( v6 < 0 )
    {
      v8 = 4586;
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
                                 &LInf,
                                 this,
                                 1,
                                 1);
      this->m_hMainWnd = WindowInBand;
      if ( !WindowInBand )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x1200u,
                      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v11);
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
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sppsWindow);
LABEL_17:
    m_hMainWnd = this->m_hMainWnd;
    if ( m_hMainWnd )
    {
      v13 = this->m_privilegedPresentationOperations.ptr_;
      if ( v13 )
      {
        v14 = v13->SetShellCloak(v13, m_hMainWnd, SSC_UNCLOAK);
        LastError = v14;
        if ( v14 < 0 )
        {
          v15 = 4620;
LABEL_29:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v15,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v14);
          goto LABEL_37;
        }
      }
      LODWORD(cleanupMainWindow.m_exitFunctor.__this) = 1;
      LODWORD(sppsWindow.ptr_) = 1;
      if ( !ChangeWindowMessageFilterEx(this->m_hMainWnd, 0x323u, 1u, 0LL) )
      {
        LastError = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1213u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          -2147467259);
        goto LABEL_37;
      }
      v14 = DwmSetWindowAttribute(this->m_hMainWnd, 7u, &cleanupMainWindow, 4u);
      LastError = v14;
      if ( v14 < 0 )
      {
        v15 = 4632;
        goto LABEL_29;
      }
      v14 = DwmSetWindowAttribute(this->m_hMainWnd, 0xAu, &sppsWindow, 4u);
      LastError = v14;
      if ( v14 < 0 )
      {
        v15 = 4637;
        goto LABEL_29;
      }
      v14 = anonymous_namespace_::ExcludeFromLivePreview(this->m_hMainWnd);
      LastError = v14;
      if ( v14 < 0 )
      {
        v15 = 4639;
        goto LABEL_29;
      }
      propStore.m_propStore.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
      v16 = SHGetPropertyStoreForWindow(
              this->m_hMainWnd,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              (void **)&propStore.m_propStore.ptr_);
      LastError = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1223u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v16);
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
        goto LABEL_37;
      }
      v17 = propStore.m_propStore.ptr_;
      spszAppName._pszStringData = (wchar_t *)propStore.m_propStore.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spszAppName);
      v18 = this->m_applicationName._pszStringData;
      LOWORD(spszAppName._cchStringData) = 31;
      spszAppName._cchStringDataCapacity = (unsigned __int64)v18;
      v19 = v17->SetValue(v17, &PKEY_AppUserModel_ID, (const tagPROPVARIANT *)&spszAppName._cchStringData);
      LastError = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1228u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppName);
        goto LABEL_34;
      }
      v4 = 0;
      v28 = 0;
      ShowWindow(this->m_hMainWnd, 4);
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v31, v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppName);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
    }
    LastError = 0;
    goto LABEL_37;
  }
  v8 = 4583;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v6);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sppsWindow);
LABEL_37:
  if ( v4 )
  {
    v28 = 0;
    v21 = this->m_hMainWnd;
    if ( v21 )
    {
      DestroyWindow(v21);
      this->m_hMainWnd = 0LL;
    }
  }
  NotesManagerTraceLogging::CreateMainWindow::~CreateMainWindow((NotesManagerTraceLogging::CreateMainWindow *)&v31);
  return LastError;
}
