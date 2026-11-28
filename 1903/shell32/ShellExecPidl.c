/*
 * XREFs of ShellExecPidl @ 0x180243030
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18004E1C0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x180242424 (-_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z.c)
 */

__int64 __fastcall ShellExecPidl(HWND a1, ITEMIDLIST *a2, const WCHAR *a3, int a4, __int64 a5, char a6)
{
  unsigned int v6; // ebx
  const WCHAR *v8; // rsi
  int v11; // eax
  char *v12; // rcx
  ULONG v13; // eax
  const WCHAR *lpVerb; // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut[4]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszAssoc[264]; // [rsp+B0h] [rbp-50h] BYREF
  char v19[528]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v6 = 0;
  v8 = a3;
  if ( a3 )
    v8 = (const WCHAR *)(-(__int64)(*a3 != 0) & (unsigned __int64)a3);
  if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, pszAssoc, 0x104u, 0LL) >= 0 )
  {
    v11 = _QualifyWorkingDir(0LL, pszAssoc, (__int64)v8, a6, v19);
    v12 = v19;
    if ( !v11 )
      v12 = (char *)v8;
    v8 = (const WCHAR *)v12;
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.hwnd = a1;
  pExecInfo.lpFile = pszAssoc;
  v13 = 772;
  pExecInfo.nShow = a4;
  pExecInfo.lpDirectory = v8;
  if ( (a6 & 2) != 0 )
    v13 = 1796;
  pExecInfo.lpIDList = a2;
  pExecInfo.fMask = v13;
  if ( (a6 & 4) != 0 )
  {
    v13 |= 0x20000u;
    pExecInfo.fMask = v13;
  }
  if ( (a6 & 8) != 0 )
  {
    v13 |= 0x4000000u;
    pExecInfo.fMask = v13;
  }
  if ( (a6 & 0x10) != 0 )
    pExecInfo.fMask = v13 | 0xC;
  pcchOut[0] = 0;
  if ( (a6 & 0x40) != 0 )
  {
    lpVerb = L"runas";
    if ( AssocQueryStringW(0, ASSOCSTR_COMMAND, pszAssoc, L"runas", 0LL, pcchOut) >= 0 )
    {
      if ( !pcchOut[0] )
        lpVerb = pExecInfo.lpVerb;
      pExecInfo.lpVerb = lpVerb;
    }
  }
  if ( !ShellExecuteExW(&pExecInfo) )
    return (unsigned int)ResultFromKnownLastError();
  return v6;
}
