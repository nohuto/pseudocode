/*
 * XREFs of ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800549A0
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x1800548B0 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030160 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180054DF0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A188C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x1802509F8 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::v_CreateEvent(
        FileSystemInterruptSource *this,
        const unsigned __int16 *Source)
{
  int v4; // r12d
  HANDLE FileW; // rax
  HANDLE EventW; // rax
  bool v7; // zf
  void *v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rax
  const unsigned __int16 *v11; // rax
  __int64 v12; // rcx
  rsize_t v13; // r14
  char *v14; // rax
  char *v15; // rdi
  __int64 v16; // rdx
  BOOL v17; // r14d
  volatile signed __int32 *v18; // rsi
  __int64 v19; // rcx
  signed __int32 v20; // eax
  DWORD LastError; // eax
  void *v22; // rcx
  IUnknown *v23; // rcx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-89h]
  volatile signed __int32 *v25; // [rsp+40h] [rbp-69h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-59h] BYREF
  _DWORD NotificationFilter[4]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v28; // [rsp+68h] [rbp-41h]
  void *v29; // [rsp+90h] [rbp-19h] BYREF
  _BYTE FileInformation[40]; // [rsp+98h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *((_BYTE *)this + 2248) = 0;
  *((_BYTE *)this + 2200) = 0;
  *((_DWORD *)this + 24) = 0;
  v4 = 1;
  FileW = CreateFileW(Source, 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  *((_QWORD *)this + 17) = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    *((_DWORD *)this + 24) = GetLastError();
  }
  else if ( GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u)
         && (FileInformation[32] & 0x10) != 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 9) = EventW;
    if ( EventW )
    {
      v7 = *((_BYTE *)this + 68) == 0;
      v8 = (void *)*((_QWORD *)this + 17);
      *((_QWORD *)this + 279) = EventW;
      if ( ReadDirectoryChangesW(
             v8,
             (char *)this + 144,
             0x800u,
             !v7,
             *((_DWORD *)this + 33),
             0LL,
             (LPOVERLAPPED)this + 69,
             0LL) )
      {
        v4 = 0;
        *((_BYTE *)this + 2248) = 1;
      }
      else
      {
        LastError = GetLastError();
        v22 = (void *)*((_QWORD *)this + 9);
        *((_DWORD *)this + 24) = LastError;
        *((_QWORD *)this + 279) = -1LL;
        CloseHandle(v22);
        *((_QWORD *)this + 9) = -1LL;
      }
    }
    else
    {
      *((_QWORD *)this + 9) = -1LL;
      *((_DWORD *)this + 24) = GetLastError();
    }
    v9 = *((_QWORD *)this + 17);
    v10 = -1LL;
    if ( Source )
    {
      v11 = Source;
      v12 = 0x7FFFFFFFLL;
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v12;
      }
      while ( v12 );
      v10 = v11 - Source;
    }
    v13 = 2 * v10;
    v14 = (char *)CoTaskMemAlloc(2 * v10 + 2);
    v15 = v14;
    if ( v14 )
    {
      if ( Source )
      {
        memcpy_s(v14, v13 + 2, Source, v13);
        *(_WORD *)&v15[v13] = 0;
      }
      else
      {
        *(_WORD *)v14 = 0;
      }
      *(_WORD *)&v15[v13] = 0;
    }
    v29 = v15;
    if ( v15 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( *(_WORD *)&v15[2 * v16] );
      PathCchStripToRoot((PWSTR)v15, v16 + 1);
      v17 = 0;
      if ( !PathIsRootW((LPCWSTR)v15) || (int)CMountPoint::GetMountPoint(v15, 1LL, &v25) < 0 )
        goto LABEL_39;
      v18 = v25;
      if ( (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 560LL))(v25) )
      {
        _InterlockedIncrement(v18 + 12);
        v19 = *((_QWORD *)v25 + 72);
        if ( v19 && (*(_BYTE *)(v19 + 32) & 6) == 0 && !*(_DWORD *)v19 )
          v17 = (*(_BYTE *)(v19 + 32) & 0x40) != 0;
        v20 = _InterlockedExchangeAdd(v18 + 12, 0xFFFFFFFF);
        v18 = v25;
        if ( v20 == 1 )
          (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v25)(v25, 1LL);
      }
      if ( _InterlockedExchangeAdd(v18 + 12, 0xFFFFFFFF) == 1 )
        (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v25)(v25, 1LL);
      if ( !v17 )
      {
LABEL_39:
        v23 = (IUnknown *)*((_QWORD *)this + 13);
        phwnd = 0LL;
        IUnknown_GetWindow(v23, &phwnd);
        if ( phwnd )
        {
          FileSystemInterruptSource::ReleasePnPNotification(this);
          memset_0(NotificationFilter, 0, 0x38uLL);
          NotificationFilter[0] = 56;
          NotificationFilter[1] = 6;
          v28 = v9;
          *((_QWORD *)this + 14) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
        }
      }
      CoTaskMemFree(v15);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x1116,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)0x8007000ELL,
        dwCreationDisposition);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&v29);
    }
  }
  else
  {
    CloseHandle(*((HANDLE *)this + 17));
    *((_QWORD *)this + 17) = -1LL;
  }
  *((_DWORD *)this + 8) = v4;
  if ( v4 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(this);
}
