/*
 * XREFs of ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800B4170
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x1800B3F60 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregister @ 0x1800B3FA0 (SHChangeNotifyDeregister.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800B40EC (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x1800B4320 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     SHChangeNotifyDeregisterWindow @ 0x180259960 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800B4434 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::Release(CChangeRouterProxy *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
    CChangeRouterProxy::`scalar deleting destructor'(this, a2);
  return v2;
}
