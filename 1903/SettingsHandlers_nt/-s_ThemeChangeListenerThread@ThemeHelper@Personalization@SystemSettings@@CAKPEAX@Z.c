/*
 * XREFs of ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z @ 0x18017FC40
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBAXXZ @ 0x18003517C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800D50EC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DB61C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread(LONG_PTR a1)
{
  int Error; // ebx
  __int64 v3; // rdx
  HWND Window; // rax
  signed int LastError; // eax
  void *v6; // rdx
  HWND v7; // rcx
  void *v8; // rdx
  MSG Msg; // [rsp+60h] [rbp-88h] BYREF
  tagWNDCLASSEXW wcx; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  memset_0(&wcx, 0, sizeof(wcx));
  if ( !GetClassInfoExW(g_hinst, L"PersonalizationThemeChangeListener", &wcx) )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)SystemSettings::Personalization::ThemeHelper::s_WndProcThemeChangeListener;
    wcx.hInstance = g_hinst;
    wcx.lpszClassName = L"PersonalizationThemeChangeListener";
    if ( !RegisterClassExW(&wcx) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        v3 = 877LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)Error);
        return (unsigned int)Error;
      }
    }
  }
  Window = CreateWindowExW(
             0,
             L"PersonalizationThemeChangeListener",
             0LL,
             0,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0LL,
             0LL,
             g_hinst,
             0LL);
  *(_QWORD *)(a1 + 200) = Window;
  if ( Window )
  {
    Error = 0;
  }
  else
  {
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
  }
  *(_DWORD *)(a1 + 736) = Error;
  if ( Error < 0 )
  {
    v3 = 890LL;
    goto LABEL_17;
  }
  SetWindowLongPtrW(*(HWND *)(a1 + 200), -21, a1);
  wil::details::SetEvent(*(wil::details **)(a1 + 728), v6);
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  v7 = *(HWND *)(a1 + 200);
  if ( v7 )
  {
    DestroyWindow(v7);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  UnregisterClassW(L"PersonalizationThemeChangeListener", 0LL);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::SetEvent(
    (wil::details **)(a1 + 728),
    v8);
  return 0LL;
}
