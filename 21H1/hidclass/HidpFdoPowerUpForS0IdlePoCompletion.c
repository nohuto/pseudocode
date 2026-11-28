/*
 * XREFs of HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001C2B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpFdoPowerUpForS0IdlePoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  int v7; // edx

  Status = IoStatus->Status;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      66,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  HIDSM_AddEvent(Context + 704, 2002);
  if ( Status >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 84),
      v7,
      9,
      67,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
      *(_QWORD *)Context,
      Status);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        9,
        68,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
}
