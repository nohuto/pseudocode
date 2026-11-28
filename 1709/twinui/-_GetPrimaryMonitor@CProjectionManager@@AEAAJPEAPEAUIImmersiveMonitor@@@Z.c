/*
 * XREFs of ?_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18039255C
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180391160 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::_GetPrimaryMonitor(
        CProjectionManager *this,
        IImmersiveMonitor **ppPrimaryMonitor)
{
  IImmersiveMonitorManager *ptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  tagPOINT ptPrimaryMonitorOrigin; // [rsp+40h] [rbp+8h] BYREF

  ptr = this->_spMonitorMgr.ptr_;
  ptPrimaryMonitorOrigin = 0LL;
  v3 = ptr->QueryServiceFromPoint(
         ptr,
         &ptPrimaryMonitorOrigin,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         (void **)ppPrimaryMonitor);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x51Fu,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v3);
  return v4;
}
