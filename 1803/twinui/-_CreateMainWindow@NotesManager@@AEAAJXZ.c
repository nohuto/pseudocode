/*
 * XREFs of ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x180272420
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x18025B9B0 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802775E4 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802574F8 (--1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802596BC (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x18025E938 (-StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall NotesManager::_CreateMainWindow(NotesManager *this)
{
  char v2; // r14
  _WORD *v3; // rax
  HRESULT v4; // eax
  unsigned int LastError; // edi
  __int64 v6; // rdx
  void *v7; // rbx
  HWND WindowInBand; // rax
  const char *v9; // r9
  HWND v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r9
  HRESULT v15; // eax
  void *v16; // rbx
  __int64 v17; // rax
  int v18; // eax
  HWND v19; // rcx
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  void *v22; // [rsp+80h] [rbp-88h] BYREF
  void *v23; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h] BYREF
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  int pvAttribute; // [rsp+A8h] [rbp-60h] BYREF
  NotesManager *v28; // [rsp+B0h] [rbp-58h]
  char v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  WNDCLASSEXW v31; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v32[40]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v30 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"CreateMainWindow");
  v32[0] = &NotesManagerTraceLogging::CreateMainWindow::`vftable';
  NotesManagerTraceLogging::CreateMainWindow::StartActivity((NotesManagerTraceLogging::CreateMainWindow *)v32);
  v31.cbSize = 80;
  memset_0(&v31.style, 0, 0x4CuLL);
  v31.style = 3;
  v31.hInstance = (HINSTANCE)&_ImageBase;
  v31.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v31.lpfnWndProc = (WNDPROC)NotesManager::s_TopWndProc;
  v31.lpszClassName = (LPCWSTR)L"Modern_Sticky_Top_Window";
  v31.cbWndExtra = 8;
  RegisterClassExW(&v31);
  v28 = this;
  v2 = 1;
  v29 = 1;
  v3 = (_WORD *)*((_QWORD *)this + 54);
  if ( !v3 || !*v3 )
    goto LABEL_17;
  ppv = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         *((PCWSTR *)this + 54),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  LastError = v4;
  if ( v4 >= 0 )
  {
    v7 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, 0LL, &v24);
    LastError = v4;
    if ( v4 < 0 )
    {
      v6 = 4586LL;
      goto LABEL_7;
    }
    v23 = (char *)this + 344;
    AcquireSRWLockExclusive((PSRWLOCK)this + 43);
    if ( !*((_BYTE *)this + 258) )
    {
      WindowInBand = (HWND)CreateWindowInBandEx(
                             524320LL,
                             L"Modern_Sticky_Top_Window",
                             v24,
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
      *((_QWORD *)this + 26) = WindowInBand;
      if ( !WindowInBand )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1200,
                      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v9);
        if ( this != (NotesManager *)-344LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 43);
        goto LABEL_12;
      }
      SetPropW(WindowInBand, L"Microsoft.Windows.ShellManagedWindowAsNormalWindow", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 26), L"Microsoft.Windows.AlwaysConstrainChildFlyoutsToMonitor", HANDLE_FLAG_INHERIT);
      *((_BYTE *)this + 258) = 1;
    }
    if ( this != (NotesManager *)-344LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 43);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_17:
    v10 = (HWND)*((_QWORD *)this + 26);
    if ( v10 )
    {
      v11 = *((_QWORD *)this + 61);
      if ( v11 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL))(
                *((_QWORD *)this + 61),
                *((_QWORD *)this + 26),
                0LL);
        LastError = v12;
        if ( v12 < 0 )
        {
          v13 = 4620LL;
LABEL_30:
          v14 = (unsigned int)v12;
          goto LABEL_31;
        }
        v10 = (HWND)*((_QWORD *)this + 26);
      }
      pvAttribute = 1;
      LODWORD(ppv) = 1;
      if ( !ChangeWindowMessageFilterEx(v10, 0x323u, 1u, 0LL) )
      {
        LastError = -2147467259;
        v14 = 2147500037LL;
        v13 = 4627LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)v14);
        goto LABEL_39;
      }
      v12 = DwmSetWindowAttribute(*((HWND *)this + 26), 7u, &pvAttribute, 4u);
      LastError = v12;
      if ( v12 < 0 )
      {
        v13 = 4632LL;
        goto LABEL_30;
      }
      v12 = DwmSetWindowAttribute(*((HWND *)this + 26), 0xAu, &ppv, 4u);
      LastError = v12;
      if ( v12 < 0 )
      {
        v13 = 4637LL;
        goto LABEL_30;
      }
      v12 = anonymous_namespace_::ExcludeFromLivePreview(*((HWND *)this + 26));
      LastError = v12;
      if ( v12 < 0 )
      {
        v13 = 4639LL;
        goto LABEL_30;
      }
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v15 = SHGetPropertyStoreForWindow(*((HWND *)this + 26), &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v22);
      LastError = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4643LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v15);
LABEL_36:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_39;
      }
      v16 = v22;
      v23 = v22;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23);
      v17 = *((_QWORD *)this + 54);
      LOWORD(v24) = 31;
      v25 = v17;
      v18 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v16 + 48LL))(
              v16,
              &PKEY_AppUserModel_ID,
              &v24);
      LastError = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4648LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        goto LABEL_36;
      }
      v2 = 0;
      v29 = 0;
      ShowWindow(*((HWND *)this + 26), 4);
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    LastError = 0;
    goto LABEL_39;
  }
  v6 = 4583LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_39:
  if ( v2 )
  {
    v29 = 0;
    v19 = (HWND)*((_QWORD *)this + 26);
    if ( v19 )
    {
      DestroyWindow(v19);
      *((_QWORD *)this + 26) = 0LL;
    }
  }
  NotesManagerTraceLogging::CreateMainWindow::~CreateMainWindow((NotesManagerTraceLogging::CreateMainWindow *)v32);
  return LastError;
}
