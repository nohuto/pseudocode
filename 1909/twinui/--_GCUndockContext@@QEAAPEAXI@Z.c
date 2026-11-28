/*
 * XREFs of ??_GCUndockContext@@QEAAPEAXI@Z @ 0x180115B8C
 * Callers:
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x180115D0C (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x180117F30 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z @ 0x180117FC0 (-_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

CUndockContext *__fastcall CUndockContext::`scalar deleting destructor'(CUndockContext *this)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)this);
  operator delete(this);
  return this;
}
