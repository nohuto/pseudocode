/*
 * XREFs of ExpressBridgeProcessNewHotPlugController @ 0x1C00385E4
 * Callers:
 *     ExpressProcessNewRootPortBridge @ 0x1C003B5C4 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C005A6D0 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C005A508 (ExpressBridgeSetInitialSlotState.c)
 *     PciCreateHotPlugController @ 0x1C005E2F8 (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x1C005E4FC (PciInitializeHotPlugEventMap.c)
 */

__int64 __fastcall ExpressBridgeProcessNewHotPlugController(__int64 a1, __int64 a2, _BYTE *a3, _QWORD *a4)
{
  __int64 v8; // rdx
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // rsi
  int v12; // ecx
  unsigned int v13; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF

  *a4 = 0LL;
  v13 = 0;
  *a3 = 0;
  if ( (*(_WORD *)(a1 + 80) & 0x100) == 0 )
    return 0LL;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v13,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 20,
    4u);
  if ( (v13 & 0x40) == 0 )
    return 0LL;
  *a3 = 1;
  result = PciCreateHotPlugController(*(_QWORD *)(a1 + 8), v8, &v14);
  if ( (int)result >= 0 )
  {
    v10 = *(_DWORD *)(a2 + 12);
    v11 = v14;
    *(_BYTE *)(v14 + 177) = (v10 & 0x100000) != 0;
    *(_BYTE *)(v11 + 178) = (v13 & 0x40000) != 0;
    *(_QWORD *)(v11 + 184) = ExpressBridgeGetDevicePresenceState;
    *(_QWORD *)(v11 + 192) = ExpressBridgeGetLatchState;
    *(_QWORD *)(v11 + 200) = ExpressBridgeGetLinkState;
    *(_QWORD *)(v11 + 208) = ExpressBridgeExecuteHotPlugCommands;
    *(_QWORD *)(v11 + 216) = ExpressBridgeEnableDisableControllerInterrupts;
    *(_DWORD *)(v11 + 232) = v13 >> 19;
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x2000;
    *(_BYTE *)(v11 + 237) = v12 == 0;
    if ( !v12 && (v13 & 0x20) != 0 )
      *(_BYTE *)(v11 + 236) = 1;
    *(_BYTE *)(v11 + 440) = v13 & 1;
    *(_BYTE *)(v11 + 441) = (v13 & 2) != 0;
    *(_BYTE *)(v11 + 442) = (v13 & 4) != 0;
    *(_BYTE *)(v11 + 443) = (v13 & 8) != 0;
    *(_BYTE *)(v11 + 444) = (v13 & 0x10) != 0;
    *(_BYTE *)(v11 + 445) = (v13 & 0x20000) != 0;
    PciInitializeHotPlugEventMap(v11 + 232);
    ExpressBridgeSetInitialSlotState(a1, v11 + 232);
    *a4 = v11;
    return 0LL;
  }
  return result;
}
