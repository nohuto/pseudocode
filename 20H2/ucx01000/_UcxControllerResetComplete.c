/*
 * XREFs of _UcxControllerResetComplete @ 0x1C001C970
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall UcxControllerResetComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  NTSTATUS result; // eax

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0028870);
  if ( !*(_DWORD *)(a3 + 4) )
    *(_DWORD *)(v4 + 952) = 1;
  *(_DWORD *)(v4 + 956) = 1;
  result = StateMachineEngine_EventAdd((_QWORD *)(v4 + 504), 0xEBE40051);
  if ( *(_BYTE *)(v4 + 1141) )
    return KeWaitForSingleObject((PVOID)(v4 + 960), Executive, 0, 0, 0LL);
  return result;
}
