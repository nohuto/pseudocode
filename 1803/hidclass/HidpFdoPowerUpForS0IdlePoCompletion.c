/*
 * XREFs of HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0013290
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoPowerUpForS0IdlePoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  int v7; // edx

  Status = IoStatus->Status;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      66,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  HIDSM_AddEvent(Context + 79);
  if ( Status >= 0 )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qd(
      Context[75],
      v7,
      9,
      67,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      *Context,
      Status);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      68,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
}
