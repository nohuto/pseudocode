/*
 * XREFs of Endpoint_Delete @ 0x1C000CB40
 * Callers:
 *     DefaultEndpoint_Create @ 0x1C000C720 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000C8E0 (Endpoint_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0016490 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_Delete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C0022348);
  return StateMachineEngine_EventAdd(v3 + 288, 3957522512LL);
}
