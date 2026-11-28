/*
 * XREFs of ExpressProcessNewRootPortBridge @ 0x1C0040CCC
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C0041624 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C000B014 (ExpressRootPortDisableInterrupts.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C0043F38 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C004C1C8 (ExpressBridgeInitializeLinkPowerManagement.c)
 */

__int64 __fastcall ExpressProcessNewRootPortBridge(__int64 a1)
{
  unsigned __int16 v2; // r8
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned int *v6; // rdx
  __int16 v7; // [rsp+60h] [rbp+8h] BYREF

  _InterlockedExchange64((volatile __int64 *)(a1 + 1568), 0LL);
  _InterlockedExchange64((volatile __int64 *)(a1 + 1576), 0LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
    2u);
  *(_WORD *)(a1 + 1424) = (unsigned __int8)v7 >> 5;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1428),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 28,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1320),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
    2u);
  *(_WORD *)(a1 + 1426) = (*(_WORD *)(a1 + 1320) >> 3) & 1;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1324),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1328),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 18,
    2u);
  v2 = *(_WORD *)(a1 + 82);
  if ( v2 )
  {
    v6 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v6 + 88LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 148) & 1) == 0 )
      {
        *(_DWORD *)(a1 + 1588) = 0x7FFFFFFF;
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 56LL), v6[2], a1 + 1588, v2 + 48, 4);
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (void *)(a1 + 1588),
          *(unsigned __int16 *)(a1 + 82) + 48,
          4u);
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (void *)(a1 + 1584),
          *(unsigned __int16 *)(a1 + 82) + 44,
          4u);
      }
      ((void (__fastcall *)(void (*)()))HalDispatchTable->HalSetPciErrorHandlerCallback)(guard_check_icall_nop);
      WheaAddErrorSource(a1 + 112, a1);
    }
  }
  result = ExpressBridgeProcessNewHotPlugController(a1, a1 + 1312, a1 + 1352, a1 + 1360);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 1488) = a1 + 1480;
    *(_QWORD *)(a1 + 1480) = a1 + 1480;
    if ( *(_BYTE *)(a1 + 1352) )
      *(_DWORD *)(a1 + 1368) |= 2u;
    v4 = **(_QWORD **)(a1 + 8);
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 88) + 24LL);
    *(_QWORD *)(a1 + 16) = v5;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v5 + 32), Executive, 0, 0, 0LL);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 24) = a1;
    KeSetEvent((PRKEVENT)(v5 + 32), 0, 0);
    KeLeaveCriticalRegion();
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1376));
    KeInitializeEvent((PRKEVENT)(a1 + 1448), SynchronizationEvent, 1u);
    ExpressRootPortDisableInterrupts(a1);
    ObfReferenceObject(*(PVOID *)(v4 + 216));
    KeInitializeDpc(
      (PRKDPC)(*(_QWORD *)(v4 + 216) + 200LL),
      (PKDEFERRED_ROUTINE)ExpressRootPortInterruptDpc,
      *(PVOID *)(v4 + 216));
    return ExpressBridgeInitializeLinkPowerManagement(a1, a1 + 1312);
  }
  return result;
}
