/*
 * XREFs of SHChangeNotifyDeregisterWindow @ 0x180251C20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800440F4 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180099BA0 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z @ 0x180250194 (-DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SHChangeNotifyDeregisterWindow(HWND a1)
{
  __int64 result; // rax
  unsigned int v3; // edx
  CChangeRouterProxy *v4; // [rsp+38h] [rbp+10h] BYREF

  result = CChangeRouterProxy::GetProxy(0, &v4);
  if ( (int)result >= 0 )
  {
    CChangeRouterProxy::DeregisterWindow(v4, a1);
    return CChangeRouterProxy::Release(v4, v3);
  }
  return result;
}
