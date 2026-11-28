/*
 * XREFs of _UcxControllerSetIdStrings @ 0x1C001CA10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     Controller_SetIdStrings @ 0x1C001A410 (Controller_SetIdStrings.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxControllerSetIdStrings(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4,
        const UNICODE_STRING *a5)
{
  unsigned int v8; // ebx

  if ( *(_WORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a2,
                    off_1C0028870)
                + 1176) )
  {
    v8 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x29u,
        (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
  }
  else
  {
    return (unsigned int)Controller_SetIdStrings(a2, a3, a4, a5);
  }
  return v8;
}
