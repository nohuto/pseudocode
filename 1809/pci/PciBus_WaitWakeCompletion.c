/*
 * XREFs of PciBus_WaitWakeCompletion @ 0x1C0015EC0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C000AD78 (WPP_RECORDER_SF_Dd_ea_1C000AD78.c)
 */

void __fastcall PciBus_WaitWakeCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // ecx
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  KIRQL v10; // al
  _IRP *v11; // rcx
  KIRQL v12; // bp
  int v13; // ecx
  KIRQL v14; // bl
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // [rsp+20h] [rbp-28h]

  Status = IoStatus->Status;
  v7 = IoStatus->Status >> 31;
  if ( (v7 & 0xFFFFFFFD) != 0xFFFFFFFC )
  {
    WPP_RECORDER_SF_Dd(*(_QWORD *)(Context + 808), v7 + 4, (POWER_STATE)PowerState.SystemState, 0x12u, v17);
    Status = IoStatus->Status;
  }
  if ( Status == -1073741536 )
  {
    *(_DWORD *)(Context + 588) = 0;
  }
  else
  {
    *(_DWORD *)(Context + 588) = Status;
    if ( Status >= 0 )
    {
      v8 = *(_QWORD *)(Context + 96);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 672);
        if ( v9 )
        {
          if ( ((*(_DWORD *)v9 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v9 + 1360) )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(Context + 232), BusRelations);
        }
      }
    }
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 512));
  v11 = *(_IRP **)(Context + 368);
  v12 = v10;
  if ( v11 )
  {
    if ( IoStatus->Status >= 0 )
      *(_BYTE *)(Context + 376) = PoGetSystemWake(v11);
    *(_QWORD *)(Context + 368) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 512), v12);
  v13 = IoStatus->Status;
  if ( IoStatus->Status >= 0 )
  {
    v14 = KfRaiseIrql(2u);
    PciBus_PowerReference(Context, 6, v15, v16);
    _InterlockedOr64((volatile signed __int64 *)(Context + 680), 0x20000uLL);
    KeLowerIrql(v14);
    v13 = IoStatus->Status;
  }
  if ( (int)(v13 + 0x80000000) < 0 || v13 == -1073741536 )
  {
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(Context + 88) + 1136LL),
      (PLIST_ENTRY)(Context + 432),
      (PKSPIN_LOCK)(*(_QWORD *)(Context + 88) + 1256LL));
    KeSetEvent((PRKEVENT)(*(_QWORD *)(Context + 88) + 1312LL), 0, 0);
  }
}
