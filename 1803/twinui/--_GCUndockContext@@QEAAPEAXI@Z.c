/*
 * XREFs of ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18009EDAC
 * Callers:
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x18009EF4C (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800A0F40 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z @ 0x1800A0FD0 (-_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ @ 0x180093058 (--1-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ.c)
 */

CUndockContext *__fastcall CUndockContext::`scalar deleting destructor'(CUndockContext *this)
{
  Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>((__int64 *)this);
  operator delete(this);
  return this;
}
