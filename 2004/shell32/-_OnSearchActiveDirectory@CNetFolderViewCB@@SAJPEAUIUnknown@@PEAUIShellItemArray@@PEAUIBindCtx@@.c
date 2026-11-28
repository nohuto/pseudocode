/*
 * XREFs of ?_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804A8470
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CNetFolderViewCB::_OnSearchActiveDirectory(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = L"rundll32.exe";
  pExecInfo.lpParameters = L"dsquery.dll,OpenQueryWindow";
  return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
}
