/*
 * XREFs of HidpFdoSendDxIrp @ 0x1C0003944
 * Callers:
 *     HIDSM_SendingDxWithWake @ 0x1C00029C0 (HIDSM_SendingDxWithWake.c)
 *     HIDSM_SendDx @ 0x1C001C1D0 (HIDSM_SendDx.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpFdoSendDxIrp(POWER_STATE *Context)
{
  NTSTATUS result; // eax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      50,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  result = PoRequestPowerIrp(
             **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
             2u,
             Context[444],
             HidpFdoPowerDownPoCompletion,
             Context,
             0LL);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             9,
             51,
             (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  return result;
}
