/*
 * XREFs of ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x180305970
 * Callers:
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1803043D0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800293D4 (GetUrlSchemeW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E94B8 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CShellUrl::_PidlShellExec(
        CShellUrl *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IUnknown *a4)
{
  const WCHAR *v8; // rax
  unsigned int v9; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+17h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pv = 0LL;
  if ( !*((_QWORD *)this + 9) )
    goto LABEL_9;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( (int)DisplayNameOfAsString(
              0LL,
              *((const struct _ITEMIDLIST_RELATIVE **)this + 9),
              0x8000u,
              (unsigned __int16 **)&pv) < 0 )
    goto LABEL_9;
  v8 = (const WCHAR *)pv;
  if ( *(_WORD *)pv != 92 && (!*(_WORD *)pv || *((_WORD *)pv + 1) != 58) )
  {
    if ( (unsigned int)GetUrlSchemeW((const WCHAR *)pv) != 9 )
      goto LABEL_9;
    v8 = (const WCHAR *)pv;
  }
  pExecInfo.lpDirectory = v8;
LABEL_9:
  pExecInfo.hwnd = (HWND)*((_QWORD *)this + 11);
  pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 4);
  pExecInfo.lpIDList = a2;
  pExecInfo.cbSize = 112;
  pExecInfo.nShow = 1;
  pExecInfo.hInstApp = (HINSTANCE)a4;
  pExecInfo.fMask = a3 | (a2 != 0LL ? 1036 : 1024) | (a4 != 0LL ? 0x8000000 : 0);
  if ( ShellExecuteExW(&pExecInfo) )
    v9 = 0;
  else
    v9 = GetLastError() != 1223 ? 0x80004005 : 0;
  if ( pv )
    CoTaskMemFree(pv);
  return v9;
}
