/*
 * XREFs of ?IsEqual@CNonLockingImmersiveMonitor@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802D8990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::IsEqual(
        CNonLockingImmersiveMonitor *this,
        IImmersiveMonitor *pMonitor,
        int *pfEqual)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, IImmersiveMonitor *, int *))this->QueryInterface + 23))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           pMonitor,
           pfEqual);
}
