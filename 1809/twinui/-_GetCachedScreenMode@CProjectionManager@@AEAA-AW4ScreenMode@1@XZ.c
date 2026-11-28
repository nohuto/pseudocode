/*
 * XREFs of ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18033DB74
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18033C118 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18033C784 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18033D3D8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x18008D5F8 (--1CAutoSRWSharedLock@@QEAA@XZ.c)
 */

__int64 __fastcall CProjectionManager::_GetCachedScreenMode(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  v3 = a1 + 32;
  AcquireSRWLockShared(a1 + 32);
  LODWORD(v1) = v1[31].Ptr;
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v3);
  return (unsigned int)v1;
}
