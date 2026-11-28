/*
 * XREFs of sub_180465774 @ 0x180465774
 * Callers:
 *     sub_180464420 @ 0x180464420 (sub_180464420.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180465774(IUnknown *a1)
{
  HRESULT v1; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v1 = SHGetIDListFromObject(a1, &ppidl);
  if ( v1 >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpVerb = 0LL;
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 1064972;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      v1 = 0;
    else
      v1 = sub_180036360();
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v1;
}
