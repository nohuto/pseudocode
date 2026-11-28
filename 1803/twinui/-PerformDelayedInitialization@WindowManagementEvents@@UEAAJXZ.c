/*
 * XREFs of ?PerformDelayedInitialization@WindowManagementEvents@@UEAAJXZ @ 0x180396E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WindowManagementEvents::PerformDelayedInitialization(IUnknown **this)
{
  HRESULT v2; // eax
  unsigned int LastError; // edi
  __int64 v4; // rdx
  HWND Window; // rbx
  const char *v6; // r9
  int v7; // eax
  WNDCLASSEXW v9; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  void *ppvOut; // [rsp+C8h] [rbp+67h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *(this - 1),
         &IID_IRequestTrustedComponentForegroundControlInitialization,
         &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
         &ppvOut);
  LastError = v2;
  if ( v2 < 0 )
  {
    v4 = 109LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_13;
  }
  v2 = (*(__int64 (__fastcall **)(void *, GUID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &CLSID_WindowManagementEvents);
  LastError = v2;
  if ( v2 < 0 )
  {
    v4 = 111LL;
    goto LABEL_5;
  }
  v9.cbSize = 80;
  memset_0(&v9.style, 0, 0x4CuLL);
  v9.cbWndExtra = 8;
  v9.lpfnWndProc = (WNDPROC)CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase;
  v9.hInstance = (HINSTANCE)&_ImageBase;
  v9.lpszClassName = L"WindowManagementEvents";
  RegisterClassExW(&v9);
  Window = CreateWindowExW(
             0x8200000u,
             L"WindowManagementEvents",
             (LPCWSTR)&word_180453F83[1],
             0x80000000,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             (HINSTANCE)&_ImageBase,
             this - 3);
  if ( Window )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, IUnknown *, __int64))(*(_QWORD *)WindowManagementEvents::s_foregroundControl
                                                                 + 56LL))(
           WindowManagementEvents::s_foregroundControl,
           this[12],
           1LL);
    LastError = v7;
    if ( v7 >= 0 )
    {
      Window = 0LL;
      LastError = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        136LL,
        (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x85,
                  (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                  v6);
  }
  if ( Window )
    DestroyWindow(Window);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return LastError;
}
