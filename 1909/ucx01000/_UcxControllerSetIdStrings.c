/*
 * XREFs of _UcxControllerSetIdStrings @ 0x1C00118E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     Controller_SetIdStrings @ 0x1C0011990 (Controller_SetIdStrings.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxControllerSetIdStrings(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // ebx

  if ( *(_WORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a2,
                    off_1C0024040)
                + 1176) )
  {
    v8 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x29u,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
  }
  else
  {
    return (unsigned int)Controller_SetIdStrings(a2, a3, a4, a5);
  }
  return v8;
}
