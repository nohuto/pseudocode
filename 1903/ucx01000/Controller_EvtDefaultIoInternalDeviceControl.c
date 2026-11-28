/*
 * XREFs of Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0011FD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C00083AC (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000B65C (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C000B9E4 (UsbDevice_UnregisterCompositeDevice.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C000BC28 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     Controller_QueryUsbCapability @ 0x1C0012CE0 (Controller_QueryUsbCapability.c)
 *     Controller_GetDumpData @ 0x1C0013534 (Controller_GetDumpData.c)
 *     Controller_EnableForwardProgress @ 0x1C0013610 (Controller_EnableForwardProgress.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

void __fastcall Controller_EvtDefaultIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r12
  char v10; // r15
  int v11; // edi
  KIRQL v12; // al
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // rdx
  void (__fastcall *v23)(_QWORD, __int64); // rax
  unsigned int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rbx
  KIRQL v28; // al
  __int64 v29; // rax
  int v30; // edi
  KIRQL v31; // al
  __int64 v32; // [rsp+28h] [rbp-D8h]
  __int64 v33[5]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34[5]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[5]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v36[5]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v37[5]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v38[5]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v39[5]; // [rsp+148h] [rbp+48h] BYREF

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_1C0024018)
                 + 8);
  v8 = *(_QWORD *)(v7 + 344);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      0x32u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      a5,
      a2,
      v7,
      v8);
  v10 = 0;
  if ( a5 != 4788235 && a5 != 4788239 && a5 != 4788243 )
  {
LABEL_17:
    if ( a5 > 0x491013 )
    {
      switch ( a5 )
      {
        case 0x49104Bu:
          memset(v39, 0, sizeof(v39));
          LOWORD(v39[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v39);
          v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                  WdfDriverGlobals,
                  a2);
          Controller_QueryUsbCapability(v7, v39[1], *(_QWORD *)(v29 + 24), a2);
          goto LABEL_50;
        case 0x49104Fu:
          memset(v38, 0, sizeof(v38));
          LOWORD(v38[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v38);
          v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v38[2],
                  off_1C00240C0);
          v27 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                              WdfDriverGlobals,
                              a2)
                          + 24);
          v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v26 + 344));
          *(_QWORD *)(*(_QWORD *)(v27 + 8) + 16LL) = *(_QWORD *)(v27 + 16);
          KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 344), v28);
          v20 = 0LL;
LABEL_47:
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
            WdfDriverGlobals,
            a2,
            v20);
          goto LABEL_50;
        case 0x491404u:
          v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 2280))(
                  WdfDriverGlobals,
                  a2,
                  &WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
          Controller_GetDumpData(
            v7,
            *(_QWORD *)(*(_QWORD *)(v25 + 24) + 24LL),
            *(_QWORD *)(v25 + 24),
            *(_QWORD *)(v25 + 112),
            a2);
          goto LABEL_50;
        case 0x491408u:
          v22 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 2280))(
                              WdfDriverGlobals,
                              a2,
                              &WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids)
                          + 24);
          v23 = *(void (__fastcall **)(_QWORD, __int64))(v7 + 112);
          if ( v23 )
          {
            v23(*(_QWORD *)(v7 + 40), v22);
            v24 = 0;
          }
          else
          {
            v24 = -1073741637;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_(
                (__int64)WPP_GLOBAL_Control->DeviceExtension,
                4u,
                1u,
                0x57u,
                (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
          }
          v20 = v24;
          goto LABEL_47;
        case 0x49140Fu:
          memset(v37, 0, sizeof(v37));
          LOWORD(v37[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v37);
          v21 = (unsigned int)Controller_EnableForwardProgress((PVOID)v7);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
            WdfDriverGlobals,
            a2,
            v21);
          goto LABEL_50;
      }
    }
    else
    {
      switch ( a5 )
      {
        case 0x491013u:
          (*(void (__fastcall **)(__int64, __int64, void *))(v8 + 112))(
            v9,
            a2,
            &WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
          goto LABEL_50;
        case 0x490003u:
          memset(v34, 0, sizeof(v34));
          LOWORD(v34[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v34);
          v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v34[2],
                  off_1C00240C0);
          v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                  WdfDriverGlobals,
                  a2);
          UsbDevice_RegisterCompositeDevice(v18, v34[1], *(_QWORD **)(v19 + 24), a2);
          goto LABEL_50;
        case 0x490007u:
          memset(v36, 0, sizeof(v36));
          LOWORD(v36[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v36);
          v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v36[2],
                  off_1C00240C0);
          UsbDevice_UnregisterCompositeDevice(v17, a2);
          goto LABEL_50;
        case 0x49000Bu:
          memset(v33, 0, sizeof(v33));
          LOWORD(v33[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v33);
          v16 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            v33[2],
                            off_1C00240C0);
          UsbDevice_RemoteWakeNotificationRequest(v16, v33[1], a2);
          goto LABEL_50;
        case 0x49100Bu:
          memset(v35, 0, sizeof(v35));
          LOWORD(v35[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v35);
          v13 = v35[1];
          v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v8 + 192),
                  off_1C0024348);
          *(_DWORD *)v13 = 16;
          *(_QWORD *)(v13 + 16) = v14 + 16;
          (*(void (__fastcall **)(__int64, __int64, __int64))(v8 + 96))(v9, a2, v15);
          goto LABEL_50;
        case 0x49100Fu:
          (*(void (__fastcall **)(__int64, __int64, void *))(v8 + 104))(
            v9,
            a2,
            &WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
          goto LABEL_50;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v32) = a5;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        3u,
        1u,
        0x34u,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        v32);
    }
    v20 = 3221225488LL;
    goto LABEL_47;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
  if ( !*(_BYTE *)(v7 + 1008) )
  {
    v10 = 1;
    goto LABEL_17;
  }
  v11 = *(_DWORD *)(v7 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
    if ( *(_BYTE *)(v7 + 1009) || v11 != *(_DWORD *)(v7 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v12);
    }
    else
    {
      *(_BYTE *)(v7 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v12);
      StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x33u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    a2,
    3221225486LL);
  v10 = 0;
LABEL_50:
  if ( v10 )
  {
    v30 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v30 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v31);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v31);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
  }
}
