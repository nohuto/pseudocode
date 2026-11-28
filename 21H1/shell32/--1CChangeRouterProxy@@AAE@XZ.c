/*
 * XREFs of ??1CChangeRouterProxy@@AAE@XZ @ 0x6996B037
 * Callers:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CGXPAUHWND__@@IKJ@Z @ 0x69946A80 (-s_MessageCallback@CChangeRouterProxy@@CGXPAUHWND__@@IKJ@Z.c)
 *     ?Release@CChangeRouterProxy@@QAGKXZ @ 0x69946E03 (-Release@CChangeRouterProxy@@QAGKXZ.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CChangeRouterProxy::~CChangeRouterProxy(CChangeRouterProxy *this)
{
  DWORD *v2; // eax

  if ( *((_DWORD *)this + 5) )
  {
    DestroyWindow(*((HWND *)this + 5));
    *((_DWORD *)this + 5) = 0;
  }
  if ( *((_DWORD *)this + 7) )
  {
    CloseHandle(*((HANDLE *)this + 7));
    *((_DWORD *)this + 7) = 0;
  }
  v2 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
  TlsSetValue(*v2, 0);
  if ( *((_DWORD *)this + 2) )
  {
    DSA_Destroy(*((HDSA *)this + 2));
    *((_DWORD *)this + 2) = 0;
  }
}
