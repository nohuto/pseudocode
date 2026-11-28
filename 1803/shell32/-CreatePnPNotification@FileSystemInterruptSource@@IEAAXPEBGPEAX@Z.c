/*
 * XREFs of ?CreatePnPNotification@FileSystemInterruptSource@@IEAAXPEBGPEAX@Z @ 0x18002CE50
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x18002CEE0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 * Callees:
 *     PathIsSystemDrive @ 0x18002A968 (PathIsSystemDrive.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18015DF50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x180208F70 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::CreatePnPNotification(FileSystemInterruptSource *this, char *a2, void *a3)
{
  __int64 v5; // rdi
  WCHAR *v6; // rbx
  IUnknown *v7; // rcx
  int NotificationFilter[4]; // [rsp+20h] [rbp-78h] BYREF
  void *v9; // [rsp+30h] [rbp-68h]
  PWSTR pszPath; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = -1LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a2,
    0xFFFFFFFFFFFFFFFFuLL);
  v6 = pszPath;
  if ( pszPath )
  {
    do
      ++v5;
    while ( pszPath[v5] );
    PathCchStripToRoot(pszPath, v5 + 1);
    if ( !PathIsSystemDrive(v6) )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 13);
      pszPath = 0LL;
      IUnknown_GetWindow(v7, (HWND *)&pszPath);
      if ( pszPath )
      {
        FileSystemInterruptSource::ReleasePnPNotification(this);
        memset_0(NotificationFilter, 0, 0x38uLL);
        NotificationFilter[0] = 56;
        NotificationFilter[1] = 6;
        v9 = a3;
        *((_QWORD *)this + 14) = RegisterDeviceNotificationW(pszPath, NotificationFilter, 0);
      }
    }
    CoTaskMemFree(v6);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x1114,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)0x8007000ELL,
      NotificationFilter[0]);
  }
}
