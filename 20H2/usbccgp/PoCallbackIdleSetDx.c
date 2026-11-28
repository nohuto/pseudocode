/*
 * XREFs of PoCallbackIdleSetDx @ 0x1C000AA30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 */

void __fastcall PoCallbackIdleSetDx(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _KEVENT *Context)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(
      *((_QWORD *)DeviceObject->DeviceExtension + 172),
      4,
      3,
      36,
      (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
      PowerState.SystemState);
  KeSetEvent(Context, 0, 0);
}
