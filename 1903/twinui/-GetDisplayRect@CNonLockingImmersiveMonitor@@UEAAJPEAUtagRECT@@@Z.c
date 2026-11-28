/*
 * XREFs of ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x18004A7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetDisplayRect(
        CNonLockingImmersiveMonitor *this,
        tagRECT *prcDisplayRect)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, tagRECT *))this->QueryInterface + 20))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           prcDisplayRect);
}
