/*
 * XREFs of UsbUserIoctl_CheckAndSetParamLength @ 0x1C001A544
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001B2D4 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0002644 (WPP_RECORDER_SF_dd.c)
 */

char __fastcall UsbUserIoctl_CheckAndSetParamLength(_DWORD *a1)
{
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = a1[2];
    v3 = a1[3];
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0xAu,
      (__int64)&WPP_0db17e86cc68373d672d837c177f236a_Traceguids,
      v3,
      v4);
  }
  a1[1] = 7;
  return 0;
}
