/*
 * XREFs of ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800FF940
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F7044 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall CServerManagerLinkVisibilityCondition::Evaluate(
        CServerManagerLinkVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  bool v7; // zf
  signed int LastError; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  *a3 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\system32\\ServerManager.exe", pszPath, 260LL) )
  {
    if ( !PathFileExistsW(pszPath) || (v7 = (unsigned int)IsOS_OS_ANYSERVER() == 0, v5 = 1, v7) )
      v5 = 0;
    *a3 = v5;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
