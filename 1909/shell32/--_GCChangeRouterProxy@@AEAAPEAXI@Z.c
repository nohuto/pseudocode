/*
 * XREFs of ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800C3A84
 * Callers:
 *     SHChangeNotifyRegister @ 0x180094610 (SHChangeNotifyRegister.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180094DE8 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800C37C0 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800C37F0 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x1800C3B04 (-_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CChangeRouterProxy *__fastcall CChangeRouterProxy::`scalar deleting destructor'(CChangeRouterProxy *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  DWORD *v4; // rax
  struct _DSA *v5; // rcx

  v2 = (HWND)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  CChangeRouterProxy::_CloseDeregisteredEvent(this);
  v4 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v3);
  TlsSetValue(*v4, 0LL);
  v5 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    DSA_Destroy(v5);
    *((_QWORD *)this + 1) = 0LL;
  }
  operator delete(this, 0x38uLL);
  return this;
}
