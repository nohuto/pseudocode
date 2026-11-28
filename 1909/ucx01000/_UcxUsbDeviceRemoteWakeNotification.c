/*
 * XREFs of _UcxUsbDeviceRemoteWakeNotification @ 0x1C0009820
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_dq @ 0x1C000296C (WPP_RECORDER_SF_dq_ea_1C000296C.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0002DCC (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C00085A4 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UcxUsbDeviceRemoteWakeNotification(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  KSPIN_LOCK *v5; // rbp
  __int64 v6; // r8
  KIRQL v7; // r14
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // [rsp+20h] [rbp-28h]
  int v16; // [rsp+28h] [rbp-20h]
  int v17; // [rsp+38h] [rbp-10h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00240C0);
  v5 = (KSPIN_LOCK *)(v4 + 344);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 344));
  if ( *(_QWORD *)(v4 + 336) )
  {
    v11 = *(_DWORD *)(v4 + 320);
    v12 = 0LL;
    if ( !v11 )
    {
LABEL_12:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = a3;
        WPP_RECORDER_SF_dq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          3u,
          5u,
          0x13u,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          v16,
          v4);
      }
      goto LABEL_14;
    }
    while ( 1 )
    {
      v8 = (_QWORD *)(*(_QWORD *)(v4 + 328) + 8 * ((unsigned int)v12 + 4 * v12 + 3));
      v9 = *v8;
      if ( *v8 )
      {
        if ( *(_DWORD *)(v8[1] + 16LL) == a3 )
          break;
      }
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 >= v11 )
        goto LABEL_12;
    }
  }
  else
  {
    v8 = (_QWORD *)(v4 + 352);
    v9 = *(_QWORD *)(v4 + 352);
    if ( !v9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          3u,
          5u,
          0x11u,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          v4);
LABEL_14:
      KeReleaseSpinLock(v5, v7);
      return;
    }
    v10 = *(unsigned int *)(*(_QWORD *)(v4 + 360) + 16LL);
    if ( (_DWORD)v10 != a3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, v10, v6, 0x12u, v15);
      goto LABEL_14;
    }
  }
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2048))(WdfDriverGlobals, v9);
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = v13;
      WPP_RECORDER_SF_qqd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0x14u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        v4,
        *v8,
        v17);
    }
    goto LABEL_14;
  }
  v14 = *v8;
  *v8 = 0LL;
  v8[1] = 0LL;
  KeReleaseSpinLock(v5, v7);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, v14, 0LL);
}
