/*
 * XREFs of SHChangeNotifyDeregisterWindow @ 0x180280740
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18005F310 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180061110 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z @ 0x18027DD98 (-DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SHChangeNotifyDeregisterWindow(HWND a1)
{
  __int64 result; // rax
  CChangeRouterProxy *v3; // [rsp+38h] [rbp+10h] BYREF

  result = CChangeRouterProxy::GetProxy(0, &v3);
  if ( (int)result >= 0 )
  {
    CChangeRouterProxy::DeregisterWindow(v3, a1);
    return CChangeRouterProxy::Release(v3);
  }
  return result;
}
