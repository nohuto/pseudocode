/*
 * XREFs of ExpressLinkDisableL0sL1State @ 0x1C0016D44
 * Callers:
 *     PciProcessBus @ 0x1C004E70C (PciProcessBus.c)
 *     ExpressAspmStateOverrideCallback @ 0x1C005E320 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C005E8E0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0006B20 (PciBus_PowerDereference.c)
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciBus_PowerReference @ 0x1C000D110 (PciBus_PowerReference.c)
 *     PciWriteSlotConfig @ 0x1C000D8D0 (PciWriteSlotConfig.c)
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
  unsigned __int8 *v10; // r15

  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  v7 = *(_QWORD *)(v2 + 152);
  if ( !v7 )
    goto LABEL_13;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 160), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_11;
    v8 = *(_QWORD *)(v7 + 200);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 72);
      if ( v9 )
      {
        *(_WORD *)(v9 + 20) = 0;
        v10 = (unsigned __int8 *)(v9 + 8);
        *(_WORD *)(v9 + 8) &= 0xFFFCu;
        if ( v3 == 1 )
          goto LABEL_9;
        v3 = *(_DWORD *)(v2 + 356);
        if ( v3 == 1 )
        {
          PciBus_PowerReference(v2, 5, v5, v6);
LABEL_9:
          PciWriteDeviceConfig(*(_QWORD *)(v8 + 8), v10, *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 60LL) + 16, 2u);
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 160), 0LL, 0x20u);
LABEL_11:
    v7 = *(_QWORD *)(v7 + 152);
  }
  while ( v7 );
  v4 = (struct _KEVENT *)(v2 + 168);
LABEL_13:
  *(_WORD *)(a1 + 1716) = 0;
  *(_WORD *)(a1 + 1704) &= 0xFFFCu;
  if ( v3 == 1 )
  {
LABEL_16:
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1704),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
  }
  else
  {
    v3 = *(_DWORD *)(v2 + 356);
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
