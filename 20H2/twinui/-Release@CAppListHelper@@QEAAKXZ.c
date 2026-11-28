/*
 * XREFs of ?Release@CAppListHelper@@QEAAKXZ @ 0x18027B818
 * Callers:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x18027AE24 (--1CSimpleAppList@@UEAA@XZ.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x18027B3E0 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x18027B4EC (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x18027C550 (-s_InitializeList@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x18027C780 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     ??_GCAppListHelper@@AEAAPEAXI@Z @ 0x18027AEAC (--_GCAppListHelper@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppListHelper::Release(CAppListHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CAppListHelper::`scalar deleting destructor'(this);
  return v1;
}
