/*
 * XREFs of ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x1802C5190
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     SHCloneSpecialIDList @ 0x1801AE1C0 (SHCloneSpecialIDList.c)
 */

__int64 __fastcall CRecycleBinCleaner::ShowProperties(CRecycleBinCleaner *this, HWND a2)
{
  LPITEMIDLIST v3; // rbx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v3 = SHCloneSpecialIDList(a2, 10, 1);
  if ( v3 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = a2;
    pExecInfo.lpVerb = L"open";
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 4;
    pExecInfo.lpIDList = v3;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(v3);
  }
  return 0LL;
}
