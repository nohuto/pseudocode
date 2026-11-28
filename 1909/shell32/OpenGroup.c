/*
 * XREFs of OpenGroup @ 0x1804956B4
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180491B60 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804925E0 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180090E00 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ILCreateFromPathEx @ 0x18024CD38 (ILCreateFromPathEx.c)
 */

void __fastcall OpenGroup(PCWSTR pszName)
{
  __int64 v2; // rdx
  LPITEMIDLIST v3; // [rsp+30h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-88h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  v3 = 0LL;
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  ILCreateFromPathEx(pszName, v2, 2, &v3, 0LL);
  pExecInfo.lpIDList = v3;
  if ( v3 )
  {
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pExecInfo.lpIDList);
  }
}
