/*
 * XREFs of ExpressProcessNewRootPortBridge @ 0x1C003CCE0
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C003C940 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C00051F4 (ExpressRootPortDisableInterrupts.c)
 *     PciReadSlotConfig @ 0x1C000A970 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C000DCD0 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C003CF60 (ExpressBridgeInitializeLinkPowerManagement.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C003CF88 (ExpressBridgeProcessNewHotPlugController.c)
 */

__int64 __fastcall ExpressProcessNewRootPortBridge(__int64 a1)
{
  int v2; // r8d
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned int *v6; // rdx
  __int16 v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0;
  _InterlockedExchange64((volatile __int64 *)(a1 + 1992), 0LL);
  _InterlockedExchange64((volatile __int64 *)(a1 + 2000), 0LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
    2u);
  *(_WORD *)(a1 + 1848) = (unsigned __int8)v7 >> 5;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1852),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1704),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
    2u);
  *(_WORD *)(a1 + 1850) = (*(_WORD *)(a1 + 1704) >> 3) & 1;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1708),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1712),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  v2 = *(unsigned __int16 *)(a1 + 82);
  if ( (_WORD)v2 )
  {
    v6 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v6 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 172) & 1) == 0 )
      {
        *(_DWORD *)(a1 + 2012) = 0x7FFFFFFF;
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], (unsigned __int8 *)(a1 + 2012), v2 + 48, 4u);
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (unsigned __int8 *)(a1 + 2012),
          *(unsigned __int16 *)(a1 + 82) + 48,
          4u);
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (unsigned __int8 *)(a1 + 2008),
          *(unsigned __int16 *)(a1 + 82) + 44,
          4u);
      }
      ((void (__fastcall *)(void (*)()))HalDispatchTable->HalSetPciErrorHandlerCallback)(PciWheaUninitErrorSource);
      WheaAddErrorSource(a1 + 136, a1);
    }
  }
  result = ExpressBridgeProcessNewHotPlugController(a1, a1 + 1696, a1 + 1736, a1 + 1744);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 1912) = a1 + 1904;
    *(_QWORD *)(a1 + 1904) = a1 + 1904;
    if ( *(_BYTE *)(a1 + 1736) )
      *(_DWORD *)(a1 + 1752) |= 2u;
    v4 = **(_QWORD **)(a1 + 8);
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 136) + 24LL);
    *(_QWORD *)(a1 + 16) = v5;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v5 + 32), Executive, 0, 0, 0LL);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 24) = a1;
    KeSetEvent((PRKEVENT)(v5 + 32), 0, 0);
    KeLeaveCriticalRegion();
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1760));
    KeInitializeEvent((PRKEVENT)(a1 + 1872), SynchronizationEvent, 1u);
    ExpressRootPortDisableInterrupts(a1);
    ObfReferenceObject(*(PVOID *)(v4 + 264));
    KeInitializeDpc(
      (PRKDPC)(*(_QWORD *)(v4 + 264) + 200LL),
      (PKDEFERRED_ROUTINE)ExpressRootPortInterruptDpc,
      *(PVOID *)(v4 + 264));
    return ExpressBridgeInitializeLinkPowerManagement(a1, a1 + 1696);
  }
  return result;
}
