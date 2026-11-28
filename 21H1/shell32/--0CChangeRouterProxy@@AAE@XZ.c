/*
 * XREFs of ??0CChangeRouterProxy@@AAE@XZ @ 0x69946F30
 * Callers:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     ?GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z @ 0x69946D65 (-GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

CChangeRouterProxy *__thiscall CChangeRouterProxy::CChangeRouterProxy(CChangeRouterProxy *this)
{
  DWORD *v2; // eax

  *(_DWORD *)this = 1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  v2 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
  TlsSetValue(*v2, this);
  return this;
}
