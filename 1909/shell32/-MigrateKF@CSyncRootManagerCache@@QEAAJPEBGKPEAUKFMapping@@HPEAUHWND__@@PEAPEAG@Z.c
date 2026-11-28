/*
 * XREFs of ?MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x1803DA628
 * Callers:
 *     ?MigrateKF@CSyncRootManager@@UEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x1803DA5C0 (-MigrateKF@CSyncRootManager@@UEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x180040274 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManagerCache::MigrateKF(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct KFMapping *a4,
        int a5,
        HWND a6)
{
  int v9; // ebx
  RTL_SRWLOCK *v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rdi
  HRESULT v13; // eax
  PWSTR v14; // rcx
  int DriveNumberW; // ebx
  int v16; // eax
  __int64 v17; // r9
  PWSTR ppszPath; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF

  v9 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  if ( v9 >= 0 )
  {
    v10 = this + 1;
    AcquireSRWLockShared(this + 1);
    ppv = 0LL;
    v20 = 0LL;
    v9 = CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_2fc35761_0f20_4ab5_80c7_856e9679f228,
             &v20);
      if ( v9 >= 0 )
      {
        v11 = 0LL;
        if ( a3 )
        {
          v12 = 0LL;
          while ( 1 )
          {
            ppszPath = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&ppszPath,
              0LL);
            v13 = SHGetKnownFolderPath((const KNOWNFOLDERID *const)((char *)a4 + 24 * v11), 0, 0LL, &ppszPath);
            v14 = ppszPath;
            v9 = v13;
            if ( v13 < 0 )
              break;
            DriveNumberW = PathGetDriveNumberW(ppszPath);
            v16 = PathGetDriveNumberW(*(LPCWSTR *)((char *)a4 + v12 + 16));
            if ( DriveNumberW == -1 || v16 == -1 )
            {
              v9 = -2147024893;
LABEL_22:
              v14 = ppszPath;
              break;
            }
            if ( DriveNumberW == v16 )
              v17 = 67110432LL;
            else
              v17 = 1568LL;
            v9 = (*(__int64 (__fastcall **)(__int64, char *, HWND, __int64, _QWORD, _DWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(
                   v20,
                   (char *)a4 + 24 * v11,
                   a6,
                   v17,
                   *(_QWORD *)((char *)a4 + v12 + 16),
                   0,
                   0LL,
                   0LL);
            if ( v9 < 0 )
              goto LABEL_22;
            if ( PathFileExistsW(ppszPath) && !PathIsDirectoryEmptyW(ppszPath) )
              v9 = -2147024662;
            if ( v9 < 0 )
              goto LABEL_22;
            if ( ppszPath )
              CoTaskMemFree(ppszPath);
            v11 = (unsigned int)(v11 + 1);
            v12 += 24LL;
            if ( (unsigned int)v11 >= a3 )
              goto LABEL_25;
          }
          if ( v14 )
            CoTaskMemFree(v14);
        }
      }
    }
LABEL_25:
    ReleaseSRWLockShared(v10);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  return (unsigned int)v9;
}
