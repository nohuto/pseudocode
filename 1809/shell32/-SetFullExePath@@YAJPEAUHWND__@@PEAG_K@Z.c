/*
 * XREFs of ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180024FD0
 * Callers:
 *     Shell_NotifyIconW @ 0x180066A90 (Shell_NotifyIconW.c)
 * Callees:
 *     EncodeCommonRelativePath @ 0x1800250B0 (EncodeCommonRelativePath.c)
 *     PathGetLongPathName @ 0x180025294 (PathGetLongPathName.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x1800252DC (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 */

__int64 __fastcall SetFullExePath(HWND a1, unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  signed int v5; // eax
  bool v6; // sf
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  unsigned int v10; // r8d
  int v11; // eax
  unsigned int v12; // ebx
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath[2088]; // [rsp+30h] [rbp-1068h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+0h]

  memset_0(pszPath, 0, 0x1048uLL);
  pszPath[0] = 0;
  if ( GetWindowThreadProcessId(a1, dwProcessId) )
  {
    v5 = SHExePathFromPid(dwProcessId[0], pszPath, v4);
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_4;
    v5 = (unsigned __int16)LastError | 0x80070000;
  }
  v6 = v5 < 0;
LABEL_4:
  if ( v6
    && (CurrentProcessId = GetCurrentProcessId(),
        v11 = SHExePathFromPid(CurrentProcessId, pszPath, v10),
        v12 = v11,
        v11 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (unsigned int)"shell\\shell32\\shlnot.cpp",
      (const char *)(unsigned int)v11,
      dwProcessId[0]);
    return v12;
  }
  else
  {
    if ( !PathIsNetworkPathW(pszPath) )
      PathGetLongPathName(pszPath, pszPath, 2084LL);
    EncodeCommonRelativePath(a2);
    return 0LL;
  }
}
