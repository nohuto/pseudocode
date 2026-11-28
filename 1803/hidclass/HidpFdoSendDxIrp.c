/*
 * XREFs of HidpFdoSendDxIrp @ 0x1C0013580
 * Callers:
 *     HIDSM_SendDx @ 0x1C0017AA0 (HIDSM_SendDx.c)
 *     HIDSM_SendingDxWithWake @ 0x1C0017BD0 (HIDSM_SendingDxWithWake.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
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
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  result = PoRequestPowerIrp(
             **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
             2u,
             Context[440],
             (PREQUEST_POWER_COMPLETE)HidpFdoPowerDownPoCompletion,
             Context,
             0LL);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             9,
             51,
             (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  return result;
}
