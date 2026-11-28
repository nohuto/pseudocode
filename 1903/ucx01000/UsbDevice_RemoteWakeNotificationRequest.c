/*
 * XREFs of UsbDevice_RemoteWakeNotificationRequest @ 0x1C000BC28
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0011FD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0002DCC (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C000869C (WPP_RECORDER_SF_qqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_RemoteWakeNotificationRequest(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  KSPIN_LOCK *v7; // r15
  KIRQL v8; // r12
  __int64 v9; // rdi
  unsigned __int16 v10; // r9
  __int64 *v11; // rdi

  if ( !a2 )
  {
    v6 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x3Bu,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a3);
    goto LABEL_21;
  }
  v7 = a1 + 43;
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 43);
  v9 = *(_QWORD *)(a2 + 8);
  if ( a1[42] )
  {
    if ( !v9 )
    {
      v6 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_20;
      v10 = 61;
      goto LABEL_8;
    }
    v11 = (__int64 *)(v9 + 24);
  }
  else
  {
    if ( v9 )
    {
      v6 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_20:
        KeReleaseSpinLock(v7, v8);
LABEL_21:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          a3,
          (unsigned int)v6);
        return;
      }
      v10 = 60;
LABEL_8:
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        v10,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a3,
        a1);
      goto LABEL_20;
    }
    v11 = a1 + 44;
  }
  if ( *v11 )
  {
    v6 = -1073741436;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x3Eu,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        *v11,
        a3,
        a1);
    goto LABEL_20;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64)))(WdfFunctions_01015
                                                                                                + 3144))(
         WdfDriverGlobals,
         a3,
         UsbDevice_EvtRemoteWakeRequestCancel);
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x3Fu,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a1,
        a3,
        v6);
    goto LABEL_20;
  }
  *v11 = a3;
  v11[1] = a2;
  KeReleaseSpinLock(v7, v8);
}
