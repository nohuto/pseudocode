/*
 * XREFs of ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x1801132BC
 * Callers:
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180005450 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A380C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FEFC0 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801EB154 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

__int64 __fastcall IsRemovableDevicePathHelper(LPCWSTR lpFileName)
{
  HANDLE FileW; // rax
  const char *v3; // r9
  __int64 v4; // rdx
  unsigned int LastError; // ebx
  HRESULT v6; // eax
  __int64 v7; // rdx
  int MountPoint; // eax
  CMountPoint *v10; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v11; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR szFilePath[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  if ( !PathIsNetworkPathW(lpFileName) )
  {
    FileW = CreateFileW(lpFileName, 0x80u, 7u, 0LL, 3u, 0x2000000u, 0LL);
    v11 = FileW;
    if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( GetFinalPathNameByHandleW(FileW, szFilePath, 0x104u, 0) - 1 <= 0x102 )
      {
        v6 = PathCchStripToRoot(szFilePath, 0x104uLL);
        LastError = v6;
        if ( v6 >= 0 )
        {
          v6 = PathCchAddBackslash(szFilePath, 0x104uLL);
          LastError = v6;
          if ( v6 >= 0 )
          {
            v10 = 0LL;
            Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
            MountPoint = CMountPoint::GetMountPoint((__int64)szFilePath, 1u, &v10);
            LastError = MountPoint;
            if ( MountPoint >= 0 )
              LastError = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v10 + 472LL))(v10) == 0
                        ? 0x8007000F
                        : 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1349,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
                (const char *)(unsigned int)MountPoint);
            Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
            goto LABEL_16;
          }
          v7 = 4934LL;
        }
        else
        {
          v7 = 4933LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
          (const char *)(unsigned int)v6);
LABEL_16:
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v11);
        return LastError;
      }
      v4 = 4932LL;
    }
    else
    {
      v4 = 4928LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v4,
                  (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
                  v3);
    goto LABEL_16;
  }
  return 2147500037LL;
}
