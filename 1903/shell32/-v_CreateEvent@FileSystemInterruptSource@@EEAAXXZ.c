/*
 * XREFs of ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x18005C4F0
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x18005CCD0 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180035B90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005C84C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_s_0 @ 0x180113390 (memcpy_s_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180199838 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A35A0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PEAXP6AHPEAX@Z$1?CloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x1801F43E0 (-close_reset@-$resource_policy@PEAXP6AHPEAX@Z$1-CloseHandle@@YAH0@ZU-$integral_constant@_K$0A@@w.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801F44D4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     wil::details::lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___::_lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___ @ 0x180256928 (wil--details--lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___--_lambda_call__lambda_85f9.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18025712C (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x1802571AC (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UEAAJXZ @ 0x180258360 (-RefreshOplock@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x1802584B8 (-ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802588C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

void __fastcall FileSystemInterruptSource::v_CreateEvent(FileSystemInterruptSource *this)
{
  int v1; // r13d
  __int128 v2; // xmm0
  const WCHAR *v4; // rcx
  HANDLE FileW; // rbx
  HANDLE EventW; // rax
  bool v7; // zf
  void *v8; // rcx
  const char *v9; // r9
  char *v10; // r12
  __int64 v11; // rcx
  char *v12; // rax
  rsize_t v13; // rdi
  char *v14; // rax
  char *v15; // rbx
  __int64 v16; // rdx
  BOOL v17; // esi
  volatile signed __int32 *v18; // rdi
  _DWORD *v19; // rcx
  int v20; // eax
  signed __int32 v21; // eax
  DWORD LastError; // eax
  int v23; // ebx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int refreshed; // eax
  DWORD v27; // eax
  void *v28; // rcx
  IUnknown *v29; // rcx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-A9h]
  char v31; // [rsp+40h] [rbp-89h]
  volatile signed __int32 *v32; // [rsp+48h] [rbp-81h] BYREF
  __int128 v33; // [rsp+58h] [rbp-71h]
  __int128 v34; // [rsp+68h] [rbp-61h] BYREF
  char v35; // [rsp+78h] [rbp-51h]
  HWND phwnd; // [rsp+80h] [rbp-49h] BYREF
  _DWORD NotificationFilter[2]; // [rsp+88h] [rbp-41h] BYREF
  __int64 v38; // [rsp+90h] [rbp-39h]
  __int64 v39; // [rsp+98h] [rbp-31h]
  __int128 v40; // [rsp+A0h] [rbp-29h]
  __int128 v41; // [rsp+B0h] [rbp-19h]
  int v42; // [rsp+C0h] [rbp-9h] BYREF
  void *v43; // [rsp+C8h] [rbp-1h] BYREF
  _BYTE FileInformation[40]; // [rsp+D0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v1 = 1;
  *((_QWORD *)&v33 + 1) = this;
  *((_BYTE *)this + 2320) = 0;
  *(_QWORD *)&v33 = &v42;
  v2 = v33;
  *((_BYTE *)this + 2256) = 0;
  *((_DWORD *)this + 34) = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 288);
  v34 = v2;
  v42 = 1;
  v35 = 1;
  FileW = CreateFileW(v4, 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  if ( (unsigned __int64)(*((_QWORD *)this + 24) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::resource_policy<void *,int (*)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>::close_reset(*((HANDLE *)this + 24));
  *((_QWORD *)this + 24) = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    if ( !v42 )
    {
      if ( *((_DWORD *)this + 42) == -1 )
        goto LABEL_6;
      FileSystemInterruptSource::CheckOplockRefresh(this);
      FileSystemInterruptSource::CheckResetAttempts(this);
    }
    goto LABEL_5;
  }
  LastError = GetLastError();
  *((_DWORD *)this + 34) = LastError;
  if ( !LastError )
  {
    wil::details::lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___::_lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___(&v34);
LABEL_5:
    if ( *((_DWORD *)this + 42) == -1 )
      goto LABEL_6;
    refreshed = FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)((char *)this + 32));
    v23 = refreshed;
    if ( refreshed >= 0 )
      goto LABEL_6;
    v24 = (unsigned int)refreshed;
    v25 = 4678LL;
    goto LABEL_45;
  }
  v23 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x1203,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          (const char *)LastError,
          dwCreationDisposition);
  wil::details::lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___::_lambda_call__lambda_85f97d72ea2fce5536da8575dc441ae3___(&v34);
  if ( v23 >= 0 )
    goto LABEL_5;
  v24 = (unsigned int)v23;
  v25 = 4674LL;
LABEL_45:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)v24,
    dwCreationDisposition);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1258,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v23,
      dwCreationDisposition);
    goto LABEL_34;
  }
LABEL_6:
  if ( !GetFileInformationByHandleEx(*((HANDLE *)this + 24), FileBasicInfo, FileInformation, 0x28u)
    || (FileInformation[32] & 0x10) == 0 )
  {
    goto LABEL_54;
  }
  v31 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 14) = EventW;
  if ( EventW )
  {
    v7 = *((_BYTE *)this + 108) == 0;
    v8 = (void *)*((_QWORD *)this + 24);
    *((_QWORD *)this + 286) = EventW;
    if ( ReadDirectoryChangesW(
           v8,
           (char *)this + 200,
           0x800u,
           !v7,
           *((_DWORD *)this + 46),
           0LL,
           (LPOVERLAPPED)((char *)this + 2264),
           0LL) )
    {
      v1 = 0;
      *((_BYTE *)this + 2320) = 1;
      v31 = 0;
    }
    else
    {
      v27 = GetLastError();
      v28 = (void *)*((_QWORD *)this + 14);
      *((_DWORD *)this + 34) = v27;
      *((_QWORD *)this + 286) = -1LL;
      CloseHandle(v28);
      *((_QWORD *)this + 14) = -1LL;
    }
  }
  else
  {
    *((_QWORD *)this + 14) = -1LL;
    *((_DWORD *)this + 34) = GetLastError();
  }
  v10 = (char *)*((_QWORD *)this + 288);
  *(_QWORD *)&v33 = *((_QWORD *)this + 24);
  if ( !v10 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC76,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v9);
    __debugbreak();
  }
  v11 = 0x7FFFFFFFLL;
  v12 = v10;
  do
  {
    if ( !*(_WORD *)v12 )
      break;
    v12 += 2;
    --v11;
  }
  while ( v11 );
  v13 = 2 * ((v12 - v10) >> 1);
  v14 = (char *)CoTaskMemAlloc(v13 + 2);
  v15 = v14;
  if ( v14 )
  {
    memcpy_s_0(v14, v13 + 2, v10, v13);
    *(_WORD *)&v15[v13] = 0;
  }
  v43 = v15;
  if ( v15 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)&v15[2 * v16] );
    PathCchStripToRoot((PWSTR)v15, v16 + 1);
    v17 = 0;
    if ( !PathIsRootW((LPCWSTR)v15) || (int)CMountPoint::GetMountPoint(v15, 1LL, &v32) < 0 )
      goto LABEL_52;
    v18 = v32;
    if ( (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 560LL))(v32) )
    {
      _InterlockedIncrement(v18 + 12);
      v19 = (_DWORD *)*((_QWORD *)v32 + 72);
      if ( v19 )
      {
        v20 = v19[8];
        if ( (v20 & 6) == 0 && !*v19 )
          v17 = (v20 & 0x40) != 0;
      }
      v21 = _InterlockedExchangeAdd(v18 + 12, 0xFFFFFFFF);
      v18 = v32;
      if ( v21 == 1 )
        (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v32)(v32, 1LL);
    }
    if ( _InterlockedExchangeAdd(v18 + 12, 0xFFFFFFFF) == 1 )
      (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v32)(v32, 1LL);
    if ( !v17 )
    {
LABEL_52:
      v29 = (IUnknown *)*((_QWORD *)this + 18);
      phwnd = 0LL;
      IUnknown_GetWindow(v29, &phwnd);
      if ( phwnd )
      {
        FileSystemInterruptSource::ReleasePnPNotification(this);
        v39 = v33;
        v38 = 0LL;
        v40 = 0LL;
        NotificationFilter[0] = 56;
        v41 = 0LL;
        NotificationFilter[1] = 6;
        *((_QWORD *)this + 19) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
      }
    }
    CoTaskMemFree(v15);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x1162,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v43);
  }
  if ( v31 )
LABEL_54:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (char *)this + 192,
      0LL);
LABEL_34:
  *((_DWORD *)this + 18) = v1;
  if ( v1 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(this);
}
