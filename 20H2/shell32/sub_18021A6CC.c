/*
 * XREFs of sub_18021A6CC @ 0x18021A6CC
 * Callers:
 *     SHHelpShortcuts_RunDLLW_0 @ 0x180209DA0 (SHHelpShortcuts_RunDLLW_0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHCloneSpecialIDList @ 0x1800C5810 (SHCloneSpecialIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18021A6CC(LPITEMIDLIST csidl)
{
  unsigned int v2; // ebx
  LPITEMIDLIST v3; // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset(&pExecInfo, 0, sizeof(pExecInfo));
  v2 = 0;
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
    v2 = sub_180036360();
  CoTaskMemFree(v3);
  return v2;
}
