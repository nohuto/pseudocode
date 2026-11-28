/*
 * XREFs of ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x1800ACB00
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800AC080 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18004252C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180045C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18004A600 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::GetProcessPathOrAppIdFromHwnd(QuietHoursService *this, HWND a2, WCHAR *a3)
{
  const char *v5; // r9
  __int64 v6; // rdx
  wil::details *v7; // rcx
  char *v8; // rbx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  wil::details *v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  const wchar_t *FileNameW; // rax
  unsigned int LastErrorFailHr; // edi
  char *v18; // rdi
  const char *v19; // r9
  PWSTR v20; // rsi
  LONG v21; // eax
  bool v22; // sf
  unsigned __int64 v23; // rax
  int v24; // r14d
  DWORD dwSize; // [rsp+20h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-18h] BYREF
  PWSTR applicationUserModelId[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  QuietHoursService *applicationUserModelIdLength; // [rsp+70h] [rbp+30h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp+48h] BYREF

  applicationUserModelIdLength = this;
  applicationUserModelId[1] = (PWSTR)-2LL;
  dwProcessId = 0;
  if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xA0,
             (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
             v5);
  v8 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  if ( ((unsigned __int64)(v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7, v6, v9, v10);
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    return LastErrorFailHr;
  }
  dwSize = 260;
  if ( !QueryFullProcessImageNameW(v8, 0, a3, &dwSize) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v12, v11, v13, v14);
    CloseHandle(v8);
    return LastErrorFailHr;
  }
  FileNameW = (const wchar_t *)PathFindFileNameW(a3);
  if ( _wcsicmp(L"ApplicationFrameHost.exe", FileNameW) )
    goto LABEL_5;
  lParam = dwProcessId;
  EnumChildWindows(a2, EnumChildWindowsCallback, (LPARAM)&lParam);
  if ( !HIDWORD(lParam) || HIDWORD(lParam) == (_DWORD)lParam )
    goto LABEL_5;
  v18 = (char *)OpenProcess(0x1000u, 0, HIDWORD(lParam));
  if ( (unsigned __int64)(v18 - 1) > 0xFFFFFFFFFFFFFFFDuLL
    || (LODWORD(applicationUserModelIdLength) = 0,
        GetApplicationUserModelId(v18, (UINT32 *)&applicationUserModelIdLength, 0LL) != 122)
    || !(_DWORD)applicationUserModelIdLength
    || (wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          applicationUserModelId,
          0LL,
          (unsigned int)applicationUserModelIdLength,
          v19),
        (v20 = applicationUserModelId[0]) == 0LL) )
  {
LABEL_28:
    if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v18);
LABEL_5:
    CloseHandle(v8);
    return 0LL;
  }
  v21 = GetApplicationUserModelId(v18, (UINT32 *)&applicationUserModelIdLength, applicationUserModelId[0]);
  v22 = v21 < 0;
  if ( v21 > 0 )
    v22 = 1;
  if ( v22 )
    goto LABEL_27;
  v23 = -1LL;
  do
    ++v23;
  while ( v20[v23] );
  if ( v23 >= 0x104 )
  {
    CoTaskMemFree(v20);
    CloseHandle(v18);
    CloseHandle(v8);
    return 2147942522LL;
  }
  v24 = StringCchCopyW((char *)a3, 260LL, (char *)v20);
  if ( v24 >= 0 )
  {
LABEL_27:
    CoTaskMemFree(v20);
    goto LABEL_28;
  }
  CoTaskMemFree(v20);
  CloseHandle(v18);
  CloseHandle(v8);
  return (unsigned int)v24;
}
