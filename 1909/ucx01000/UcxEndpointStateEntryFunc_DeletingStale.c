/*
 * XREFs of UcxEndpointStateEntryFunc_DeletingStale @ 0x1C00190B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     Etw_UcxEndpointDelete @ 0x1C001F344 (Etw_UcxEndpointDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_DeletingStale(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      2u,
      0xBu,
      (__int64)&WPP_546fa2f5657537a9c260e8d66fb4129f_Traceguids,
      *(_QWORD *)(a1 + 8));
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 8),
         off_1C0024348);
  Etw_UcxEndpointDelete(v3, v2);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 8));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(__int64, __int64, __int64 *, _OWORD *, _QWORD *), __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 8),
    UcxEndpointCreate,
    1020LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineucxendpointstateentryfuncs.c");
  return 3957522626LL;
}
