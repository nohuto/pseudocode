/*
 * XREFs of OpenGroup @ 0x180495CE4
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180492190 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180492C10 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ILCreateFromPathEx @ 0x18024D6C8 (ILCreateFromPathEx.c)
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
