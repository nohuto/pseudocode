/*
 * XREFs of ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x1804E6FFC
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1801C8580 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1800F1FA8 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800F2078 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z @ 0x1804E6A1C (-AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z @ 0x1804E7120 (-_InvokeDefaultBrowserSearch@@YAJPEBG@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x1804E7220 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 */

__int64 __fastcall WWMenuCommand(unsigned __int16 *a1, int a2, HWND a3)
{
  signed int appended; // ebx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  char *v12[17]; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *v13; // [rsp+118h] [rbp+18h]
  int v14; // [rsp+120h] [rbp+20h]

  appended = -2147467259;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)appended;
        goto LABEL_5;
      }
      return (unsigned int)_InvokeInternetSearchExtension(a1, a3);
    }
    else
    {
      return (unsigned int)_InvokeDefaultBrowserSearch(a1);
    }
  }
LABEL_5:
  v14 = 65;
  v13 = (const WCHAR *)v12;
  LOWORD(v12[0]) = 0;
  appended = ShStrW::SetStr(v12, (WCHAR *)L"search:query=", 0xFFFFFFFF);
  if ( appended >= 0 )
  {
    appended = AppendSearchParsingNameEscaped(a1, (struct ShStrW *)v12);
    if ( appended >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpFile = v13;
      pExecInfo.cbSize = 112;
      pExecInfo.hwnd = a3;
      pExecInfo.nShow = 1;
      appended = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
    }
  }
  ShStrW::Reset((ShStrW *)v12);
  return (unsigned int)appended;
}
