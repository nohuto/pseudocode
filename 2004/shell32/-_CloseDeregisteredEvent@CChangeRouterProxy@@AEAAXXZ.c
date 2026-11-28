/*
 * XREFs of ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x1800AF728
 * Callers:
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18005F310 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x18008CE90 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800AF6A4 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CChangeRouterProxy::_CloseDeregisteredEvent(CChangeRouterProxy *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
}
