/*
 * XREFs of ?IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z @ 0x180096F24
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1800311C8 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsABEShare(struct IShellItem *a1, bool *a2)
{
  int v3; // eax
  int LastError; // edi
  UINT DriveTypeW; // eax
  char *FileW; // rbx
  const char *v7; // r9
  const char *v8; // r9
  LPCWSTR lpRootPathName[2]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE FileInformation[128]; // [rsp+50h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  lpRootPathName[0] = 0LL;
  *a2 = 0;
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         lpRootPathName);
  LastError = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD05,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    DriveTypeW = GetDriveTypeW(lpRootPathName[0]);
    if ( DriveTypeW >= 2 && (DriveTypeW <= 3 || DriveTypeW == 5) )
      goto LABEL_9;
    FileW = (char *)CreateFileW(lpRootPathName[0], 0x80000000, 7u, 0LL, 3u, 0x2000000u, 0LL);
    if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      memset_0(FileInformation, 0, 0x74uLL);
      if ( GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u) )
        LastError = 0;
      else
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x334,
                      (unsigned int)"internal\\sdk\\inc\\wil\\filesystem.h",
                      v8);
      if ( LastError >= 0 )
      {
        *a2 = FileInformation[57] & 1;
        goto LABEL_8;
      }
      if ( LastError == -2147024809 )
      {
LABEL_8:
        CloseHandle(FileW);
LABEL_9:
        LastError = 0;
        goto LABEL_10;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1D,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)LastError);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD10,
                    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
                    v7);
    }
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
  }
LABEL_10:
  if ( lpRootPathName[0] )
    CoTaskMemFree((LPVOID)lpRootPathName[0]);
  return (unsigned int)LastError;
}
