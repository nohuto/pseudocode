/*
 * XREFs of LfsInitializeReservedBuffers @ 0x1C017CD08
 * Callers:
 *     LfsOpenLogFile @ 0x1C015DECC (LfsOpenLogFile.c)
 *     LfsInitializeLogFileService @ 0x1C017CBA4 (LfsInitializeLogFileService.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     LfsCleanupReservedBuffers @ 0x1C024D39C (LfsCleanupReservedBuffers.c)
 */

__int64 __fastcall LfsInitializeReservedBuffers(_QWORD *a1)
{
  PVOID PoolWithTag; // rax
  PVOID v3; // rbx
  PVOID v4; // rax
  signed int v5; // ebx

  memset(a1, 0, 0x70uLL);
  a1[5] = 0LL;
  *((_DWORD *)a1 + 12) = 0;
  *((_DWORD *)a1 + 8) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 11), NotificationEvent, 1u);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10000uLL, 0x5373664Cu);
  *a1 = PoolWithTag;
  v3 = PoolWithTag;
  v4 = ExAllocatePoolWithTag(PagedPool, 0x10000uLL, 0x5373664Cu);
  a1[1] = v4;
  v5 = v3 == 0LL ? 0xC000009A : 0;
  if ( !v4 )
    v5 = -1073741670;
  if ( v5 < 0 )
    LfsCleanupReservedBuffers(a1);
  return (unsigned int)v5;
}
