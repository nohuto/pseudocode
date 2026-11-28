/*
 * XREFs of ExpressLinkEnableL0sState @ 0x1C00128AC
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x1C00551A0 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0055750 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressLinkEnableL0sState(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  int v3; // ebp
  struct _KEVENT *v4; // r12
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // rdi
  char v8; // r14
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // r13
  __int16 v16; // cx

  v1 = a1;
  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 120);
  KeWaitForSingleObject((PVOID)(v2 + 120), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(v1 + 1330) && !*(_BYTE *)(v1 + 1408) && (v7 = *(_QWORD *)(v2 + 104)) != 0 )
  {
    v8 = 1;
    do
    {
      v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 96), 0LL, File, 1u, 0x20u);
      if ( v9 < 0 || (v10 = *(_QWORD *)(v7 + 136)) == 0 || (v11 = *(_QWORD *)(v10 + 72)) == 0 || !*(_BYTE *)(v11 + 18) )
        v8 = 0;
      if ( v9 >= 0 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 96), 0LL, 0x20u);
      if ( !v8 )
        break;
      v7 = *(_QWORD *)(v7 + 88);
    }
    while ( v7 );
  }
  else
  {
    v8 = 0;
  }
  v12 = *(_QWORD *)(v2 + 104);
  if ( v12 )
  {
    while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 96), 0LL, File, 1u, 0x20u) < 0 )
    {
LABEL_28:
      v12 = *(_QWORD *)(v12 + 88);
      if ( !v12 )
      {
        v1 = a1;
        v4 = (struct _KEVENT *)(v2 + 120);
        goto LABEL_30;
      }
    }
    v13 = *(_QWORD *)(v12 + 136);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 72);
      if ( v14 )
      {
        if ( !*(_BYTE *)(v14 + 20) || *(_BYTE *)(v14 + 21) )
        {
          *(_BYTE *)(v14 + 21) = 0;
          v15 = v14 + 8;
          *(_BYTE *)(v14 + 20) = v8;
          *(_WORD *)(v14 + 8) = *(_WORD *)(v14 + 8) & 0xFFFC | (v8 != 0);
          if ( v3 == 1 )
          {
LABEL_26:
            PciWriteDeviceConfig(*(_QWORD *)(v13 + 8), v15, *(unsigned __int8 *)(*(_QWORD *)(v13 + 8) + 56LL) + 16, 2);
            goto LABEL_27;
          }
          v3 = *(_DWORD *)(v2 + 308);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5, v5, v6);
            goto LABEL_26;
          }
        }
      }
    }
LABEL_27:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 96), 0LL, 0x20u);
    goto LABEL_28;
  }
LABEL_30:
  v16 = 0;
  if ( !*(_BYTE *)(v1 + 1332) || *(_BYTE *)(v1 + 1333) )
  {
    if ( v8 )
    {
      v16 = 1;
      *(_BYTE *)(v1 + 1332) = 1;
    }
    *(_BYTE *)(v1 + 1333) = 0;
    *(_WORD *)(v1 + 1320) = v16 | *(_WORD *)(v1 + 1320) & 0xFFFC;
    if ( v3 != 1 )
    {
      v3 = *(_DWORD *)(v2 + 308);
      if ( v3 != 1 )
        goto LABEL_38;
      PciBus_PowerReference(v2, 5, v5, v6);
    }
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
      v1 + 1320,
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 669LL) + 16,
      2);
  }
LABEL_38:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
