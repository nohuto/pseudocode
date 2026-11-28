/*
 * XREFs of ExpressLinkDisableL0sL1State @ 0x1C0012418
 * Callers:
 *     PciProcessBus @ 0x1C0044194 (PciProcessBus.c)
 *     ExpressAspmStateOverrideCallback @ 0x1C00551A0 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0055750 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressLinkDisableL0sL1State(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // edi
  struct _KEVENT *v4; // r13
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // r15

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 120);
  KeWaitForSingleObject((PVOID)(v2 + 120), Executive, 0, 0, 0LL);
  v7 = *(_QWORD *)(v2 + 104);
  if ( !v7 )
    goto LABEL_13;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 96), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_11;
    v8 = *(_QWORD *)(v7 + 136);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 72);
      if ( v9 )
      {
        *(_WORD *)(v9 + 20) = 0;
        v10 = v9 + 8;
        *(_WORD *)(v9 + 8) &= 0xFFFCu;
        if ( v3 == 1 )
          goto LABEL_9;
        v3 = *(_DWORD *)(v2 + 308);
        if ( v3 == 1 )
        {
          PciBus_PowerReference(v2, 5, v5, v6);
LABEL_9:
          PciWriteDeviceConfig(*(_QWORD *)(v8 + 8), v10, *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 56LL) + 16, 2);
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 96), 0LL, 0x20u);
LABEL_11:
    v7 = *(_QWORD *)(v7 + 88);
  }
  while ( v7 );
  v4 = (struct _KEVENT *)(v2 + 120);
LABEL_13:
  *(_WORD *)(a1 + 1332) = 0;
  *(_WORD *)(a1 + 1320) &= 0xFFFCu;
  if ( v3 == 1 )
  {
LABEL_16:
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1320,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
  }
  else
  {
    v3 = *(_DWORD *)(v2 + 308);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5, v5, v6);
      goto LABEL_16;
    }
  }
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
