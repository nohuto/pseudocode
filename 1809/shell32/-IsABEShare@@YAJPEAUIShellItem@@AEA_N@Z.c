/*
 * XREFs of ?IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z @ 0x1800B3398
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180035858 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFileInfoNoThrow@$0N@$0A@@wil@@YAJPEAXPEAU_FILE_REMOTE_PROTOCOL_INFO@@@Z @ 0x1800B34D0 (--$GetFileInfoNoThrow@$0N@$0A@@wil@@YAJPEAXPEAU_FILE_REMOTE_PROTOCOL_INFO@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180198B94 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsABEShare(struct IShellItem *a1, bool *a2)
{
  int v3; // eax
  unsigned int LastError; // edi
  UINT DriveTypeW; // eax
  char *FileW; // rbx
  const char *v7; // r9
  int FileInfoNo; // eax
  LPCWSTR lpRootPathName[2]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v11[128]; // [rsp+50h] [rbp-98h] BYREF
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
      3334LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    DriveTypeW = GetDriveTypeW(lpRootPathName[0]);
    if ( DriveTypeW >= 2 && (DriveTypeW <= 3 || DriveTypeW == 5) )
      goto LABEL_7;
    FileW = (char *)CreateFileW(lpRootPathName[0], 0x81u, 7u, 0LL, 3u, 0x2000000u, 0LL);
    if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      memset_0(v11, 0, 0x74uLL);
      FileInfoNo = wil::GetFileInfoNoThrow<13,0>(FileW, v11);
      LastError = FileInfoNo;
      if ( FileInfoNo >= 0 )
      {
        *a2 = v11[57] & 1;
        goto LABEL_6;
      }
      if ( FileInfoNo == -2147024809 )
      {
LABEL_6:
        CloseHandle(FileW);
LABEL_7:
        LastError = 0;
        goto LABEL_8;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3358LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
        (const char *)(unsigned int)FileInfoNo);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD11,
                    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
                    v7);
    }
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
  }
LABEL_8:
  if ( lpRootPathName[0] )
    CoTaskMemFree((LPVOID)lpRootPathName[0]);
  return LastError;
}
