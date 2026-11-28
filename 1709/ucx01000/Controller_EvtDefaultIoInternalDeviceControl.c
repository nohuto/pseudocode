/*
 * XREFs of Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000FDD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C0007810 (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C000A4EC (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C000A7F4 (UsbDevice_UnregisterCompositeDevice.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C000AA14 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     Controller_QueryUsbCapability @ 0x1C00109E0 (Controller_QueryUsbCapability.c)
 *     Controller_GetDumpData @ 0x1C0011044 (Controller_GetDumpData.c)
 *     Controller_EnableForwardProgress @ 0x1C00110FC (Controller_EnableForwardProgress.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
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
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rbx
  _QWORD *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // rdx
  void (__fastcall *v26)(_QWORD, __int64); // rax
  unsigned int v27; // ebx
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rbx
  KIRQL v31; // al
  __int64 v32; // rbx
  __int64 v33; // rax
  int v34; // edi
  KIRQL v35; // al
  KSPIN_LOCK *v36; // rcx
  __int64 v37; // [rsp+28h] [rbp-D8h]
  _QWORD v38[5]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v39[5]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v40[5]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v41[5]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v42[5]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v43[5]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v44[5]; // [rsp+158h] [rbp+58h] BYREF

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_1C0021048)
                 + 8);
  v8 = *(_QWORD *)(v7 + 344);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v8);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
      0x32u,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
      a5,
      a2,
      v7,
      v8);
  v10 = 0;
  if ( a5 != 4788235 && a5 != 4788239 && a5 != 4788243 )
  {
LABEL_14:
    if ( a5 > 0x491013 )
    {
      switch ( a5 )
      {
        case 0x49104Bu:
          memset(v44, 0, sizeof(v44));
          LOWORD(v44[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v44);
          v32 = v44[1];
          v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                  WdfDriverGlobals,
                  a2);
          Controller_QueryUsbCapability(v7, v32, *(_QWORD *)(v33 + 24), a2);
          goto LABEL_44;
        case 0x49104Fu:
          memset(v43, 0, sizeof(v43));
          LOWORD(v43[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v43);
          v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v43[2],
                  off_1C00210F0);
          v30 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                              WdfDriverGlobals,
                              a2)
                          + 24);
          v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 344));
          *(_QWORD *)(*(_QWORD *)(v30 + 8) + 16LL) = *(_QWORD *)(v30 + 16);
          KeReleaseSpinLock((PKSPIN_LOCK)(v29 + 344), v31);
          v23 = 0LL;
          goto LABEL_41;
        case 0x491404u:
          v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 2280))(
                  WdfDriverGlobals,
                  a2,
                  &WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
          Controller_GetDumpData(
            v7,
            *(_QWORD *)(*(_QWORD *)(v28 + 24) + 24LL),
            *(_QWORD *)(v28 + 24),
            *(_QWORD *)(v28 + 112),
            a2);
          goto LABEL_44;
        case 0x491408u:
          v25 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 2280))(
                              WdfDriverGlobals,
                              a2,
                              &WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids)
                          + 24);
          v26 = *(void (__fastcall **)(_QWORD, __int64))(v7 + 112);
          if ( v26 )
          {
            v26(*(_QWORD *)(v7 + 40), v25);
            v27 = 0;
          }
          else
          {
            v27 = -1073741637;
            WPP_RECORDER_SF_(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              4u,
              1u,
              0x57u,
              (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
          }
          v23 = v27;
          goto LABEL_41;
        case 0x49140Fu:
          memset(v42, 0, sizeof(v42));
          LOWORD(v42[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v42);
          v24 = (unsigned int)Controller_EnableForwardProgress((PVOID)v7);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
            WdfDriverGlobals,
            a2,
            v24);
          goto LABEL_44;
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
            &WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
          goto LABEL_44;
        case 0x490003u:
          memset(v39, 0, sizeof(v39));
          LOWORD(v39[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v39);
          v20 = v39[1];
          v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v39[2],
                  off_1C00210F0);
          v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                  WdfDriverGlobals,
                  a2);
          UsbDevice_RegisterCompositeDevice(v21, v20, *(_QWORD *)(v22 + 24), a2);
          goto LABEL_44;
        case 0x490007u:
          memset(v41, 0, sizeof(v41));
          LOWORD(v41[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v41);
          v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v41[2],
                  off_1C00210F0);
          UsbDevice_UnregisterCompositeDevice(v19, a2);
          goto LABEL_44;
        case 0x49000Bu:
          memset(v38, 0, sizeof(v38));
          LOWORD(v38[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v38);
          v17 = v38[1];
          v18 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            v38[2],
                            off_1C00210F0);
          UsbDevice_RemoteWakeNotificationRequest(v18, v17, a2);
          goto LABEL_44;
        case 0x49100Bu:
          memset(v40, 0, sizeof(v40));
          LOWORD(v40[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v40);
          v14 = v40[1];
          v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v8 + 192),
                  off_1C0021378);
          *(_DWORD *)v14 = 16;
          *(_QWORD *)(v14 + 16) = v15 + 16;
          (*(void (__fastcall **)(__int64, __int64, __int64))(v8 + 96))(v9, a2, v16);
          goto LABEL_44;
        case 0x49100Fu:
          (*(void (__fastcall **)(__int64, __int64, void *))(v8 + 104))(
            v9,
            a2,
            &WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
          goto LABEL_44;
      }
    }
    LODWORD(v37) = a5;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      3u,
      1u,
      0x34u,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids,
      v37);
    v23 = 3221225488LL;
LABEL_41:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      v23);
    goto LABEL_44;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
  if ( !*(_BYTE *)(v7 + 1008) )
  {
    v10 = 1;
    goto LABEL_14;
  }
  v11 = *(_DWORD *)(v7 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
    v13 = (KSPIN_LOCK *)(v7 + 992);
    if ( *(_BYTE *)(v7 + 1009) || v11 != *(_DWORD *)(v7 + 1000) )
    {
      KeReleaseSpinLock(v13, v12);
    }
    else
    {
      *(_BYTE *)(v7 + 1009) = 1;
      KeReleaseSpinLock(v13, v12);
      StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
    }
  }
  WPP_RECORDER_SF_(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    1u,
    0x33u,
    (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    a2,
    3221225486LL);
  v10 = 0;
LABEL_44:
  if ( v10 )
  {
    v34 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      v36 = (KSPIN_LOCK *)(v7 + 992);
      if ( *(_BYTE *)(v7 + 1009) || v34 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock(v36, v35);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock(v36, v35);
        StateMachineEngine_EventAdd(v7 + 504, 3957588017LL);
      }
    }
  }
}
