/*
 * XREFs of ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802D9FF4
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802C3F30 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DF404 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001EB30 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFDC0 (--1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802C1C80 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C6C34 (-StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_RegisterTopWndClass@NotesManager@@AEAAXXZ @ 0x1802DFD3C (-_RegisterTopWndClass@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall NotesManager::_CreateMainWindow(NotesManager *this)
{
  NotesManager *v2; // rcx
  char v3; // r14
  _WORD *v4; // rax
  HRESULT v5; // eax
  unsigned int LastError; // edi
  __int64 v7; // rdx
  void *v8; // rbx
  HWND WindowInBand; // rax
  const char *v10; // r9
  HWND v11; // rcx
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  HRESULT v16; // eax
  void *v17; // rbx
  __int64 v18; // rax
  int v19; // eax
  HWND v20; // rcx
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  void *v23; // [rsp+80h] [rbp-88h] BYREF
  void *v24; // [rsp+88h] [rbp-80h] BYREF
  __int64 v25; // [rsp+90h] [rbp-78h] BYREF
  __int64 v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  int pvAttribute; // [rsp+A8h] [rbp-60h] BYREF
  NotesManager *v29; // [rsp+B0h] [rbp-58h]
  char v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  _QWORD v32[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v31 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"CreateMainWindow");
  v32[0] = &NotesManagerTraceLogging::CreateMainWindow::`vftable';
  NotesManagerTraceLogging::CreateMainWindow::StartActivity((NotesManagerTraceLogging::CreateMainWindow *)v32);
  NotesManager::_RegisterTopWndClass(v2);
  v29 = this;
  v3 = 1;
  v30 = 1;
  v4 = (_WORD *)*((_QWORD *)this + 53);
  if ( !v4 || !*v4 )
    goto LABEL_17;
  ppv = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         *((PCWSTR *)this + 53),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  LastError = v5;
  if ( v5 >= 0 )
  {
    v8 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, 0LL, &v25);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 4600LL;
      goto LABEL_7;
    }
    v24 = (char *)this + 336;
    AcquireSRWLockExclusive((PSRWLOCK)this + 42);
    if ( !*((_BYTE *)this + 250) )
    {
      WindowInBand = (HWND)CreateWindowInBandEx(
                             524320LL,
                             L"Modern_Sticky_Top_Window",
                             v25,
                             2148139008LL,
                             0,
                             0,
                             1,
                             1,
                             0LL,
                             0LL,
                             &_ImageBase,
                             this,
                             1,
                             1);
      *((_QWORD *)this + 25) = WindowInBand;
      if ( !WindowInBand )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x120E,
                      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v10);
        if ( this != (NotesManager *)-336LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 42);
        goto LABEL_12;
      }
      SetPropW(WindowInBand, L"Microsoft.Windows.ShellManagedWindowAsNormalWindow", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 25), L"Microsoft.Windows.AlwaysConstrainChildFlyoutsToMonitor", HANDLE_FLAG_INHERIT);
      *((_BYTE *)this + 250) = 1;
    }
    if ( this != (NotesManager *)-336LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 42);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_17:
    v11 = (HWND)*((_QWORD *)this + 25);
    if ( v11 )
    {
      v12 = *((_QWORD *)this + 60);
      if ( v12 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(
                *((_QWORD *)this + 60),
                *((_QWORD *)this + 25),
                0LL);
        LastError = v13;
        if ( v13 < 0 )
        {
          v14 = 4634LL;
LABEL_30:
          v15 = (unsigned int)v13;
          goto LABEL_31;
        }
        v11 = (HWND)*((_QWORD *)this + 25);
      }
      pvAttribute = 1;
      LODWORD(ppv) = 1;
      if ( !ChangeWindowMessageFilterEx(v11, 0x323u, 1u, 0LL) )
      {
        LastError = -2147467259;
        v15 = 2147500037LL;
        v14 = 4641LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)v15);
        goto LABEL_39;
      }
      v13 = DwmSetWindowAttribute(*((HWND *)this + 25), 7u, &pvAttribute, 4u);
      LastError = v13;
      if ( v13 < 0 )
      {
        v14 = 4646LL;
        goto LABEL_30;
      }
      v13 = DwmSetWindowAttribute(*((HWND *)this + 25), 0xAu, &ppv, 4u);
      LastError = v13;
      if ( v13 < 0 )
      {
        v14 = 4651LL;
        goto LABEL_30;
      }
      v13 = anonymous_namespace_::ExcludeFromLivePreview(*((HWND *)this + 25));
      LastError = v13;
      if ( v13 < 0 )
      {
        v14 = 4653LL;
        goto LABEL_30;
      }
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      v16 = SHGetPropertyStoreForWindow(*((HWND *)this + 25), &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v23);
      LastError = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1231,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v16);
LABEL_36:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        goto LABEL_39;
      }
      v17 = v23;
      v24 = v23;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
      v18 = *((_QWORD *)this + 53);
      LOWORD(v25) = 31;
      v26 = v18;
      v19 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v17 + 48LL))(
              v17,
              &PKEY_AppUserModel_ID,
              &v25);
      LastError = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1236,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        goto LABEL_36;
      }
      v3 = 0;
      v30 = 0;
      ShowWindow(*((HWND *)this + 25), 4);
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    }
    LastError = 0;
    goto LABEL_39;
  }
  v7 = 4597LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_39:
  if ( v3 )
  {
    v30 = 0;
    v20 = (HWND)*((_QWORD *)this + 25);
    if ( v20 )
    {
      DestroyWindow(v20);
      *((_QWORD *)this + 25) = 0LL;
    }
  }
  NotesManagerTraceLogging::CreateMainWindow::~CreateMainWindow((NotesManagerTraceLogging::CreateMainWindow *)v32);
  return LastError;
}
