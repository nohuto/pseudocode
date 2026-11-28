/*
 * XREFs of ExpressProcessNewRootPortBridge @ 0x1C003B5C4
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C003AABC (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0001B74 (ExpressRootPortDisableInterrupts.c)
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C00385E4 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C003866C (ExpressBridgeInitializeLinkPowerManagement.c)
 */

__int64 __fastcall ExpressProcessNewRootPortBridge(__int64 a1)
{
  unsigned __int16 v2; // r8
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned int *v6; // rdx
  __int16 v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0;
  _InterlockedExchange64((volatile __int64 *)(a1 + 1592), 0LL);
  _InterlockedExchange64((volatile __int64 *)(a1 + 1600), 0LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
    2u);
  *(_WORD *)(a1 + 1448) = (unsigned __int8)v7 >> 5;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1452),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1344),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
    2u);
  *(_WORD *)(a1 + 1450) = (*(_WORD *)(a1 + 1344) >> 3) & 1;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1348),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1352),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  v2 = *(_WORD *)(a1 + 82);
  if ( v2 )
  {
    v6 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v6 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 172) & 1) == 0 )
      {
        *(_DWORD *)(a1 + 1612) = 0x7FFFFFFF;
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], a1 + 1612, v2 + 48, 4);
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (void *)(a1 + 1612),
          *(unsigned __int16 *)(a1 + 82) + 48,
          4u);
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (void *)(a1 + 1608),
          *(unsigned __int16 *)(a1 + 82) + 44,
          4u);
      }
      ((void (__fastcall *)(void (*)()))HalDispatchTable->HalSetPciErrorHandlerCallback)(PciWheaUninitErrorSource);
      WheaAddErrorSource(a1 + 136, a1);
    }
  }
  result = ExpressBridgeProcessNewHotPlugController(a1, a1 + 1336, (_BYTE *)(a1 + 1376), (_QWORD *)(a1 + 1384));
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 1512) = a1 + 1504;
    *(_QWORD *)(a1 + 1504) = a1 + 1504;
    if ( *(_BYTE *)(a1 + 1376) )
      *(_DWORD *)(a1 + 1392) |= 2u;
    v4 = **(_QWORD **)(a1 + 8);
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 136) + 24LL);
    *(_QWORD *)(a1 + 16) = v5;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v5 + 32), Executive, 0, 0, 0LL);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 24) = a1;
    KeSetEvent((PRKEVENT)(v5 + 32), 0, 0);
    KeLeaveCriticalRegion();
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1400));
    KeInitializeEvent((PRKEVENT)(a1 + 1472), SynchronizationEvent, 1u);
    ExpressRootPortDisableInterrupts(a1);
    ObfReferenceObject(*(PVOID *)(v4 + 264));
    KeInitializeDpc(
      (PRKDPC)(*(_QWORD *)(v4 + 264) + 200LL),
      (PKDEFERRED_ROUTINE)ExpressRootPortInterruptDpc,
      *(PVOID *)(v4 + 264));
    return ExpressBridgeInitializeLinkPowerManagement((_DWORD *)a1, a1 + 1336);
  }
  return result;
}
