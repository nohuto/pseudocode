/*
 * XREFs of _UcxEndpointNeedToCancelTransfers @ 0x1C000D1C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     Endpoint_TryToCallEvtEndpointOkToCancelTransfers @ 0x1C000DCC8 (Endpoint_TryToCallEvtEndpointOkToCancelTransfers.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointNeedToCancelTransfers(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0021378);
  v4 = v3;
  if ( !*(_BYTE *)(v3 + 765) )
    return (*(__int64 (__fastcall **)(__int64))(v3 + 136))(a2);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 752), 2, 0) )
    return WPP_RECORDER_SF_q(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             2u,
             2u,
             0x13u,
             (__int64)&WPP_ce054e2e544f3ebbab88f5ebd1d7947f_Traceguids,
             a2);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    a2,
    UcxEndpointNeedToCancelTransfers,
    1413LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  v6 = *(_QWORD *)(v4 + 72);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v6 + 264),
         off_1C00210F0);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(v7 + 424))(
    *(_QWORD *)(v7 + 416),
    *(_QWORD *)(v6 + 40),
    a2,
    *(unsigned __int8 *)(v4 + 758),
    *(_DWORD *)(v6 + 4LL * *(unsigned int *)(v6 + 280) + 284));
  return Endpoint_TryToCallEvtEndpointOkToCancelTransfers(v4);
}
