/*
 * XREFs of _UcxEndpointSetWdfIoQueue @ 0x1C000DBE0
 * Callers:
 *     RootHub_AddEndpoint @ 0x1C0003F5C (RootHub_AddEndpoint.c)
 * Callees:
 *     WPP_RECORDER_SF_qqq @ 0x1C000869C (WPP_RECORDER_SF_qqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointSetWdfIoQueue(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0024348);
  result = *(_QWORD *)(v4 + 16);
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return WPP_RECORDER_SF_qqq(
               (__int64)WPP_GLOBAL_Control->DeviceExtension,
               2u,
               2u,
               0xEu,
               (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
               v4,
               result,
               a3);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
               WdfDriverGlobals,
               a3,
               UcxEndpointSetWdfIoQueue,
               745LL,
               "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    *(_QWORD *)(v4 + 16) = a3;
  }
  return result;
}
