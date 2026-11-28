/*
 * XREFs of _lambda_f7843e1dd15e4e78a7ba3fe89069113b_::operator() @ 0x180093CF4
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1800935E8 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFileInfoNoThrow@$0N@$0A@@wil@@YAJPEAXPEAU_FILE_REMOTE_PROTOCOL_INFO@@@Z @ 0x180093E7C (--$GetFileInfoNoThrow@$0N@$0A@@wil@@YAJPEAXPEAU_FILE_REMOTE_PROTOCOL_INFO@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_f7843e1dd15e4e78a7ba3fe89069113b_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  int v3; // eax
  unsigned int LastError; // edi
  UINT DriveTypeW; // eax
  char *FileW; // rbx
  const char *v7; // r9
  int FileInfoNo; // eax
  LPCWSTR lpRootPathName[2]; // [rsp+40h] [rbp-4B8h] BYREF
  _BYTE v11[56]; // [rsp+50h] [rbp-4A8h] BYREF
  int v12; // [rsp+88h] [rbp-470h]
  _BYTE v13[1040]; // [rsp+D0h] [rbp-428h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  v1 = *(_QWORD **)a1;
  lpRootPathName[0] = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPCWSTR *))(*(_QWORD *)*v1 + 40LL))(
         *v1,
         2147844096LL,
         lpRootPathName);
  LastError = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD38,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
  DriveTypeW = GetDriveTypeW(lpRootPathName[0]);
  if ( DriveTypeW >= 2 && (DriveTypeW <= 3 || DriveTypeW == 5) )
  {
LABEL_10:
    LastError = 0;
    goto LABEL_11;
  }
  FileW = (char *)CreateFileW(lpRootPathName[0], 0x81u, 7u, 0LL, 3u, 0x2000000u, 0LL);
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD43,
                  (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
                  v7);
    goto LABEL_21;
  }
  memset_0(v11, 0, 0x74uLL);
  FileInfoNo = wil::GetFileInfoNoThrow<13,0>(FileW, v11);
  LastError = FileInfoNo;
  if ( FileInfoNo >= 0 )
  {
    if ( (v12 & 0x100) != 0 )
      **(_DWORD **)(a1 + 8) = 1;
    goto LABEL_9;
  }
  if ( FileInfoNo == -2147024809 )
  {
    if ( (int)CfGetSyncRootInfoByHandle(FileW, 2LL, v13, 1028LL, 0LL) >= 0 )
      **(_DWORD **)(a1 + 8) = 2;
LABEL_9:
    CloseHandle(FileW);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD53,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)FileInfoNo);
LABEL_21:
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
LABEL_11:
  if ( lpRootPathName[0] )
    CoTaskMemFree((LPVOID)lpRootPathName[0]);
  return LastError;
}
