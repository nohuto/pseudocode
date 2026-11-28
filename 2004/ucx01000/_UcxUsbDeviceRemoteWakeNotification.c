/*
 * XREFs of _UcxUsbDeviceRemoteWakeNotification @ 0x1C0017C10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000FA6C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_dq @ 0x1C001629C (WPP_RECORDER_SF_dq_ea_1C001629C.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0017970 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UcxUsbDeviceRemoteWakeNotification(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  KSPIN_LOCK *v5; // rbp
  int v6; // r8d
  KIRQL v7; // r14
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  int v10; // edx
  __int64 i; // rdx
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+38h] [rbp-10h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00288C0);
  v5 = (KSPIN_LOCK *)(v4 + 344);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 344));
  if ( *(_QWORD *)(v4 + 336) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 320); i = (unsigned int)(i + 1) )
    {
      v8 = (_QWORD *)(*(_QWORD *)(v4 + 328) + 8 * (i + 4 * i + 3));
      v9 = *v8;
      if ( *v8 && *(_DWORD *)(v8[1] + 16LL) == a3 )
        goto LABEL_13;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = a3;
      WPP_RECORDER_SF_dq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        3u,
        5u,
        0x13u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v15,
        v4);
    }
  }
  else
  {
    v8 = (_QWORD *)(v4 + 352);
    v9 = *(_QWORD *)(v4 + 352);
    if ( v9 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(v4 + 360) + 16LL);
      if ( v10 == a3 )
      {
LABEL_13:
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2048))(
                WdfDriverGlobals,
                v9);
        if ( v12 >= 0 )
        {
          v13 = *v8;
          *v8 = 0LL;
          v8[1] = 0LL;
          KeReleaseSpinLock(v5, v7);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
            WdfDriverGlobals,
            v13,
            0LL);
          return;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = v12;
          WPP_RECORDER_SF_qqd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            4u,
            5u,
            0x14u,
            (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
            v4,
            *v8,
            v16);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, v10, v6, 0x12u, v14);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        3u,
        5u,
        0x11u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v4);
    }
  }
  KeReleaseSpinLock(v5, v7);
}
