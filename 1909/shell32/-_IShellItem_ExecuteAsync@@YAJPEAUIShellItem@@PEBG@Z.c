/*
 * XREFs of ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x180441290
 * Callers:
 *     ?OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18043FFD0 (-OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x180090E00 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall _IShellItem_ExecuteAsync(IUnknown *a1, const unsigned __int16 *a2)
{
  HRESULT Error; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  Error = SHGetIDListFromObject(a1, &ppidl);
  if ( Error >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpVerb = 0LL;
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 1064972;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)Error;
}
