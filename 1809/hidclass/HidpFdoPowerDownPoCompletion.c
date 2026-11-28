/*
 * XREFs of HidpFdoPowerDownPoCompletion @ 0x1C00075E0
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpFdoPowerDownPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context)
{
  _IRP *v5; // rbx
  int v6; // edx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      61,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  v5 = (_IRP *)Context[54];
  if ( v5 && v5 != MmBadPointer )
  {
    Context[54] = MmBadPointer;
    PoStartNextPowerIrp(v5);
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_qqd(
      Context[75],
      v6,
      9,
      62,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
      *Context,
      (char)v5,
      v5->IoStatus.Status);
    IofCompleteRequest(v5, 0);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      63,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  HIDSM_AddEvent(Context + 79);
}
