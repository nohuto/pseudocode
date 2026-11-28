/*
 * XREFs of _UcxControllerSetIdStrings @ 0x1C000F7E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     Controller_SetIdStrings @ 0x1C000F880 (Controller_SetIdStrings.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxControllerSetIdStrings(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // ebx

  if ( *(_WORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a2,
                    off_1C0021070)
                + 1176) )
  {
    v8 = -1073741811;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x29u,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
  }
  else
  {
    return (unsigned int)Controller_SetIdStrings(a2, a3, a4, a5);
  }
  return v8;
}
