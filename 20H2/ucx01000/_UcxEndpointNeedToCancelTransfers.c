/*
 * XREFs of _UcxEndpointNeedToCancelTransfers @ 0x1C000EC80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     Endpoint_TryToCallEvtEndpointOkToCancelTransfers @ 0x1C0018F34 (Endpoint_TryToCallEvtEndpointOkToCancelTransfers.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall UcxEndpointNeedToCancelTransfers(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  _UNKNOWN **result; // rax
  __int64 v6; // rbx
  __int64 v7; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0028A88);
  v4 = v3;
  if ( !*(_BYTE *)(v3 + 765) )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(v3 + 136))(a2);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 752), 2, 0) )
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_SF_q(
                            (__int64)WPP_GLOBAL_Control->DeviceExtension,
                            2u,
                            2u,
                            0x13u,
                            (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
                            a2);
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      a2,
      UcxEndpointNeedToCancelTransfers,
      1414LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    v6 = *(_QWORD *)(v4 + 72);
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(v6 + 264),
           off_1C00288C0);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(v7 + 424))(
      *(_QWORD *)(v7 + 416),
      *(_QWORD *)(v6 + 40),
      a2,
      *(unsigned __int8 *)(v4 + 758),
      *(_DWORD *)(v6 + 4LL * *(unsigned int *)(v6 + 280) + 284));
    return (_UNKNOWN **)Endpoint_TryToCallEvtEndpointOkToCancelTransfers(v4);
  }
  return result;
}
