/*
 * XREFs of ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18002A150
 * Callers:
 *     SHChangeNotifyRegister @ 0x180029310 (SHChangeNotifyRegister.c)
 *     SHChangeNotifyDeregister @ 0x180029450 (SHChangeNotifyDeregister.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x180029D34 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18002A080 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     SHChangeNotifyRegisterThread @ 0x18009FB00 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregisterWindow @ 0x18020A020 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18002A0F4 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::Release(CChangeRouterProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CChangeRouterProxy::`scalar deleting destructor'(this);
  return v1;
}
