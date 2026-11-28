/*
 * XREFs of Endpoint_TryToCallEvtEndpointOkToCancelTransfers @ 0x1C000FAD4
 * Callers:
 *     _UcxEndpointNeedToCancelTransfers @ 0x1C000E6D0 (_UcxEndpointNeedToCancelTransfers.c)
 *     Endpoint_ClearTTBufferComplete @ 0x1C000FB50 (Endpoint_ClearTTBufferComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_TryToCallEvtEndpointOkToCancelTransfers(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 752), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    (*(void (__fastcall **)(_QWORD))(a1 + 136))(*(_QWORD *)(a1 + 8));
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _UNKNOWN **(__fastcall *)(__int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
             WdfDriverGlobals,
             *(_QWORD *)(a1 + 8),
             UcxEndpointNeedToCancelTransfers,
             2446LL,
             "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  }
  return result;
}
