/*
 * XREFs of HidpFdoSendDxIrp @ 0x1C0005AE4
 * Callers:
 *     HIDSM_SendingDxWithWakeOnSx @ 0x1C0005AC0 (HIDSM_SendingDxWithWakeOnSx.c)
 *     HIDSM_SendDx @ 0x1C0020AB0 (HIDSM_SendDx.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpFdoSendDxIrp(POWER_STATE *Context)
{
  NTSTATUS result; // eax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      50,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  result = PoRequestPowerIrp(
             **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
             2u,
             Context[462],
             (PREQUEST_POWER_COMPLETE)HidpFdoPowerDownPoCompletion,
             Context,
             0LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return WPP_RECORDER_SF_(
               WPP_GLOBAL_Control->DeviceExtension,
               5,
               9,
               51,
               (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
  return result;
}
