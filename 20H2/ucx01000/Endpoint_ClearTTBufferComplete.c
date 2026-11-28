/*
 * XREFs of Endpoint_ClearTTBufferComplete @ 0x1C0017E80
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_TryToCallEvtEndpointOkToCancelTransfers @ 0x1C0018F34 (Endpoint_TryToCallEvtEndpointOkToCancelTransfers.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_ClearTTBufferComplete(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0028A88);
  return Endpoint_TryToCallEvtEndpointOkToCancelTransfers(v2);
}
