/*
 * XREFs of ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C005A6D0
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C003AABC (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C001E294 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C00385E4 (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C003866C (ExpressBridgeInitializeLinkPowerManagement.c)
 */

__int64 __fastcall ExpressProcessNewDownstreamSwitchPortBridge(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 *v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rdx
  __int64 v7; // rbx

  v1 = a1 + 1336;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1344),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(v1 + 12),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(v1 + 16),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  result = ExpressBridgeProcessNewHotPlugController(a1, v1, (_BYTE *)(a1 + 1376), (_QWORD *)(a1 + 1384));
  if ( (int)result >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1400));
    if ( *(_BYTE *)(a1 + 1376) )
    {
      *(_DWORD *)(a1 + 1392) |= 2u;
      ExpressDownstreamSwitchPortDisableInterrupts(a1);
      v4 = *(__int64 **)(a1 + 8);
      v5 = *v4;
      ObfReferenceObject(*(PVOID *)(*v4 + 264));
      KeInitializeDpc(
        (PRKDPC)(*(_QWORD *)(v5 + 264) + 200LL),
        (PKDEFERRED_ROUTINE)ExpressDownstreamSwitchPortInterruptDpc,
        *(PVOID *)(v5 + 264));
    }
    v6 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL) + 144LL) + 928LL);
    *(_QWORD *)(a1 + 24) = v6;
    *(_QWORD *)(a1 + 16) = v6[2];
    *(_QWORD *)(a1 + 1448) = v6[167];
    v7 = v6[168];
    *(_QWORD *)(a1 + 1456) = v7;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(v7 + 8) = a1;
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    return ExpressBridgeInitializeLinkPowerManagement((_DWORD *)a1, v1);
  }
  return result;
}
