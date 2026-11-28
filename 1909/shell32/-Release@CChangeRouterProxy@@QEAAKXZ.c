/*
 * XREFs of ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800C37C0
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x1800C35B0 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregister @ 0x1800C35F0 (SHChangeNotifyDeregister.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800C373C (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x1800C3970 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     SHChangeNotifyDeregisterWindow @ 0x180258FE0 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800C3A84 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::Release(CChangeRouterProxy *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
    CChangeRouterProxy::`scalar deleting destructor'(this, a2);
  return v2;
}
