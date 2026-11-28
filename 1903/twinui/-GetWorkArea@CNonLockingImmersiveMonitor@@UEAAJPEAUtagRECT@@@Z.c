/*
 * XREFs of ?GetWorkArea@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x18004AB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetWorkArea(CNonLockingImmersiveMonitor *this, tagRECT *prcWorkArea)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, tagRECT *))this->QueryInterface + 22))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           prcWorkArea);
}
