/*
 * XREFs of ?PerformDelayedInitialization@WindowManagementEvents@@UEAAJXZ @ 0x180014430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WindowManagementEvents::PerformDelayedInitialization(IUnknown **this)
{
  HRESULT v2; // eax
  unsigned __int32 LastError; // edi
  HWND Window; // rbx
  const char *v5; // r9
  int v6; // eax
  __int64 v8; // rdx
  int v9; // [rsp+28h] [rbp-39h]
  int v10; // [rsp+28h] [rbp-39h]
  WNDCLASSEXW v11; // [rsp+68h] [rbp+7h] BYREF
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
    v8 = 108LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v2,
      v9);
    goto LABEL_8;
  }
  v2 = (*(__int64 (__fastcall **)(void *, GUID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &CLSID_WindowManagementEvents);
  LastError = v2;
  if ( v2 < 0 )
  {
    v8 = 110LL;
    goto LABEL_11;
  }
  v11.cbSize = 80;
  memset_0(&v11.style, 0, 0x4CuLL);
  v11.cbWndExtra = 8;
  v11.lpfnWndProc = (WNDPROC)CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase;
  v11.hInstance = (HINSTANCE)&_ImageBase;
  v11.lpszClassName = L"WindowManagementEvents";
  RegisterClassExW(&v11);
  Window = CreateWindowExW(
             0x8200000u,
             L"WindowManagementEvents",
             &pszDefault,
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
    v6 = (*(__int64 (__fastcall **)(__int64, IUnknown *, __int64))(*(_QWORD *)WindowManagementEvents::s_foregroundControl
                                                                 + 56LL))(
           WindowManagementEvents::s_foregroundControl,
           this[12],
           1LL);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
        (const char *)(unsigned int)v6,
        v10);
    }
    else
    {
      Window = 0LL;
      LastError = 0;
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x84,
                  (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                  v5);
  }
  if ( Window )
    DestroyWindow(Window);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return LastError;
}
