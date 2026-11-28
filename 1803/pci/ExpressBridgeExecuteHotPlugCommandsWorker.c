/*
 * XREFs of ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0017280
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006ACC (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C001258C (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0012604 (PciBridgeDeassertSecondaryReset.c)
 */

void __fastcall ExpressBridgeExecuteHotPlugCommandsWorker(PDEVICE_OBJECT DeviceObject, _DWORD *Context)
{
  __int64 v2; // r14
  int v3; // r12d
  int v4; // edi
  unsigned int **v5; // rax
  unsigned int *v6; // rsi
  __int64 v7; // rbx
  int v8; // edi
  __int16 *v9; // r15
  __int16 v10; // ax
  __int16 v11; // ax
  __int16 v12; // ax
  KIRQL v13; // al
  __int64 v14; // rcx
  KIRQL v15; // di
  __int16 v16; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)Context;
  v3 = Context[4];
  v4 = Context[2];
  v5 = *(unsigned int ***)(*(_QWORD *)Context + 16LL);
  v6 = *v5;
  v7 = *((_QWORD *)*v5 + 84);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)*v5 + 144LL), Executive, 0, 0, 0LL);
  v8 = v4 - 1;
  if ( v8 )
  {
    if ( v8 == 4 && ((*(_DWORD *)v7 - 4) & 0xFFFFFFFD) == 0 )
    {
      v9 = (__int16 *)(v7 + 1264);
      if ( (v6[166] & 0x400) != 0 )
        PciBridgeAssertSecondaryReset(v6);
      v10 = *v9;
      if ( v3 )
        v11 = v10 & 0xFFEF;
      else
        v11 = v10 | 0x10;
      *v9 = v11;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(v7 + 8) + 56LL),
        *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
        v7 + 1264,
        *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 669LL) + 16,
        2);
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v7 + 8) + 688LL))(
        *(_QWORD *)(*(_QWORD *)(v7 + 8) + 696LL),
        1000LL);
      if ( (v6[166] & 0x400) != 0 )
        PciBridgeDeassertSecondaryReset(v6);
    }
  }
  else
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      &v16,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 669LL) + 24,
      2u);
    if ( v3 )
    {
      if ( (v16 & 0x400) == 0 )
        goto LABEL_17;
      v12 = v16 & 0xFBFF;
    }
    else
    {
      if ( (v16 & 0x400) != 0 )
        goto LABEL_17;
      v12 = v16 | 0x400;
    }
    v16 = v12;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      (__int64)&v16,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 669LL) + 24,
      2);
  }
LABEL_17:
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 16) + 168LL));
  v14 = *(_QWORD *)(v2 + 16);
  v15 = v13;
  if ( !*(_BYTE *)(v14 + 176) )
  {
    KeSetTimer((PKTIMER)(v14 + 40), (LARGE_INTEGER)-10000000LL, (PKDPC)(v14 + 104));
    v14 = *(_QWORD *)(v2 + 16);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 168), v15);
  KeSetTimer((PKTIMER)(v7 + 1096), (LARGE_INTEGER)-1000000LL, (PKDPC)(v7 + 1160));
}
