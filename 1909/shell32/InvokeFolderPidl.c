/*
 * XREFs of InvokeFolderPidl @ 0x1801F6598
 * Callers:
 *     SHHelpShortcuts_RunDLL_Common @ 0x1801E6480 (SHHelpShortcuts_RunDLL_Common.c)
 * Callees:
 *     SHCloneSpecialIDList @ 0x180053F90 (SHCloneSpecialIDList.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x180090E00 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall InvokeFolderPidl(LPITEMIDLIST csidl)
{
  unsigned int Error; // ebx
  LPITEMIDLIST v3; // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  Error = 0;
  v3 = 0LL;
  if ( (unsigned __int64)csidl < 0x10000 )
  {
    v3 = SHCloneSpecialIDList(0LL, (int)csidl, 0);
    csidl = v3;
  }
  pExecInfo.cbSize = 112;
  pExecInfo.lpClass = L"Folder";
  pExecInfo.fMask = 261;
  pExecInfo.lpIDList = csidl;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
    Error = ResultFromKnownLastError();
  CoTaskMemFree(v3);
  return Error;
}
