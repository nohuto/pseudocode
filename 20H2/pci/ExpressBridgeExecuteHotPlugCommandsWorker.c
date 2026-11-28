/*
 * XREFs of ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C001DBF0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A5B0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C000D8D0 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0017570 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C00175F0 (PciBridgeDeassertSecondaryReset.c)
 */

void __fastcall ExpressBridgeExecuteHotPlugCommandsWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v2; // rbp
  __int64 v3; // r15
  int v4; // edi
  __int64 *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  int v8; // edi
  _WORD *v9; // r12
  __int16 v10; // cx
  __int16 v11; // ax
  KIRQL v12; // al
  __int64 v13; // rcx
  KIRQL v14; // di
  __int16 v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = *Context;
  v3 = Context[2];
  v4 = *((_DWORD *)Context + 2);
  v15 = 0;
  v5 = *(__int64 **)(v2 + 16);
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 928);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)*v5 + 192LL), Executive, 0, 0, 0LL);
  v8 = v4 - 1;
  if ( v8 )
  {
    if ( v8 == 4 && ((*(_DWORD *)v7 - 4) & 0xFFFFFFFD) == 0 )
    {
      v9 = (_WORD *)(v7 + 1704);
      if ( (*(_DWORD *)(v6 + 920) & 0x400) != 0 )
        PciBridgeAssertSecondaryReset((__int64 *)v6);
      v10 = *v9 | 0x10;
      if ( (_DWORD)v3 )
        v10 = *v9 & 0xFFEF;
      *v9 = v10;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(v7 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
        (unsigned __int8 *)(v7 + 1704),
        *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 925LL) + 16,
        2u);
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v7 + 8) + 944LL))(
        *(_QWORD *)(*(_QWORD *)(v7 + 8) + 952LL),
        1000LL);
      if ( (*(_DWORD *)(v6 + 920) & 0x400) != 0 )
        PciBridgeDeassertSecondaryReset((__int64 *)v6);
    }
  }
  else
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      (unsigned __int8 *)&v15,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 925LL) + 24,
      2u);
    if ( (_DWORD)v3 )
    {
      if ( (v15 & 0x400) == 0 )
        goto LABEL_16;
      v11 = v15 & 0xFBFF;
    }
    else
    {
      if ( (v15 & 0x400) != 0 )
        goto LABEL_16;
      v11 = v15 | 0x400;
    }
    v15 = v11;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      (unsigned __int8 *)&v15,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 925LL) + 24,
      2u);
  }
LABEL_16:
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 16) + 168LL));
  v13 = *(_QWORD *)(v2 + 16);
  v14 = v12;
  if ( !*(_BYTE *)(v13 + 176) )
  {
    KeSetTimer((PKTIMER)(v13 + 40), (LARGE_INTEGER)-10000000LL, (PKDPC)(v13 + 104));
    v13 = *(_QWORD *)(v2 + 16);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 168), v14);
  KeSetTimer((PKTIMER)(v7 + 1536), (LARGE_INTEGER)-1000000LL, (PKDPC)(v7 + 1600));
}
