/*
 * XREFs of _lambda_dff1e4f21de69a328c1312141931a9b9_::operator() @ 0x180120028
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180094FDC (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180090C00 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A8E10 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??$GetFileInfoNoThrow@$0N@$0A@@wil@@YAJPEAXPEAU_FILE_REMOTE_PROTOCOL_INFO@@@Z @ 0x1800AC7D0 (--$GetFileInfoNoThrow@$0N@$0A@@wil@@YAJPEAXPEAU_FILE_REMOTE_PROTOCOL_INFO@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801EE9C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ShouldSuppressErrorTelemetry @ 0x18027F698 (ShouldSuppressErrorTelemetry.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_dff1e4f21de69a328c1312141931a9b9_::operator()(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, LPCWSTR *); // rbx
  int v4; // eax
  DWORD LastError; // edi
  UINT DriveTypeW; // eax
  HANDLE FileW; // rbx
  int v8; // ecx
  int FileInfoNo; // eax
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  LPCWSTR lpRootPathName; // [rsp+48h] [rbp-C0h] BYREF
  void *v13; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v14[56]; // [rsp+58h] [rbp-B0h] BYREF
  int v15; // [rsp+90h] [rbp-78h]
  _BYTE v16[1040]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  lpRootPathName = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v2 + 40LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpRootPathName,
    0LL);
  v4 = v3(v2, 2147844096LL, &lpRootPathName);
  LastError = v4;
  if ( v4 >= 0 )
  {
    DriveTypeW = GetDriveTypeW(lpRootPathName);
    if ( ((DriveTypeW - 2) & 0xFFFFFFFC) != 0 || DriveTypeW == 4 )
    {
      FileW = CreateFileW(lpRootPathName, 0x81u, 7u, 0LL, 3u, 0x2000000u, 0LL);
      v13 = FileW;
      if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        LastError = GetLastError();
        if ( (unsigned __int8)ShouldSuppressErrorTelemetry(LastError) )
        {
          if ( v8 > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
        }
        else if ( LastError )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0xD5D,
                        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                        (const char *)LastError,
                        dwCreationDisposition);
        }
        else
        {
          LastError = 0;
        }
        goto LABEL_17;
      }
      memset_0(v14, 0, 0x74uLL);
      FileInfoNo = wil::GetFileInfoNoThrow<13,0>(FileW, v14);
      LastError = FileInfoNo;
      if ( FileInfoNo < 0 )
      {
        if ( FileInfoNo != -2147024809 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD6E,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
            (const char *)(unsigned int)FileInfoNo);
LABEL_17:
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v13);
          goto LABEL_22;
        }
        if ( (int)CfGetSyncRootInfoByHandle(FileW, 2LL, v16, 1028LL, 0LL) >= 0 )
          *(_DWORD *)a1[1] = 2;
      }
      else if ( (v15 & 0x100) != 0 )
      {
        *(_DWORD *)a1[1] = 1;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v13);
    }
    LastError = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD4B,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    (const char *)(unsigned int)v4);
LABEL_22:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpRootPathName);
  return LastError;
}
