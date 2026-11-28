/*
 * XREFs of _UcxEndpointSetWdfIoQueue @ 0x1C0011980
 * Callers:
 *     RootHub_AddEndpoint @ 0x1C00135BC (RootHub_AddEndpoint.c)
 * Callees:
 *     WPP_RECORDER_SF_qqq @ 0x1C0017A68 (WPP_RECORDER_SF_qqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointSetWdfIoQueue(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  __int64 v5; // rdi
  __int64 result; // rax

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0028A88);
  result = *(_QWORD *)(v5 + 16);
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      return WPP_RECORDER_SF_qqq(
               WPP_GLOBAL_Control->DeviceExtension,
               v4,
               2,
               14,
               (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
               v5,
               result,
               a3);
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
               WdfDriverGlobals,
               a3,
               UcxEndpointSetWdfIoQueue,
               745LL,
               "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    *(_QWORD *)(v5 + 16) = a3;
  }
  return result;
}
