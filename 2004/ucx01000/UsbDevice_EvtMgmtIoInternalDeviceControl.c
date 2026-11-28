/*
 * XREFs of UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_StartFromHub @ 0x1C0005E30 (UsbDevice_StartFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C0005EE8 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C0006D4C (UsbDevice_PurgeFromHub.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_ResetFromHub @ 0x1C0007970 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C0007BB4 (UsbDevice_DisableFromHub.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C000807C (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C00081C8 (UsbDevice_TreePurgeFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0008F08 (UsbDevice_EndpointsConfigureFromHub.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C0016E4C (UsbDevice_EnableInvalidHandleTracking.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_EvtMgmtIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v5; // rdi
  __int64 v7; // r13
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // r8
  _UNKNOWN **v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rax
  _QWORD *v21; // rax
  KIRQL v22; // al
  int v23; // edx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // r9d
  int v34; // ecx
  __int64 v35; // rax
  int v36; // eax
  KIRQL v37; // al
  char v38; // [rsp+28h] [rbp-D8h]
  __int64 v39; // [rsp+50h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-A8h]
  int v41; // [rsp+58h] [rbp-A8h]
  _OWORD v42[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+80h] [rbp-80h]
  _OWORD v44[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h]
  _OWORD v46[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-30h]
  _OWORD v48[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-8h]
  _OWORD v50[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v51; // [rsp+120h] [rbp+20h]
  _OWORD v52[2]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v53; // [rsp+148h] [rbp+48h]
  _OWORD v54[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v55; // [rsp+170h] [rbp+70h]
  _OWORD v56[2]; // [rsp+178h] [rbp+78h] BYREF
  __int64 v57; // [rsp+198h] [rbp+98h]

  v5 = 0LL;
  v40 = 0LL;
  if ( a5 == 2228227 )
  {
    v43 = 0LL;
    memset(v42, 0, sizeof(v42));
    LOWORD(v42[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v42);
    v40 = *((_QWORD *)&v42[0] + 1);
    v7 = *(_QWORD *)(*((_QWORD *)&v42[0] + 1) + 8LL);
  }
  else
  {
    v45 = 0LL;
    memset(v44, 0, sizeof(v44));
    LOWORD(v44[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v44);
    v5 = *((_QWORD *)&v44[0] + 1);
    v7 = *(_QWORD *)(*((_QWORD *)&v44[0] + 1) + 16LL);
  }
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C00288C0);
  v10 = v8;
  v11 = *(_QWORD *)(v8 + 24);
  v12 = *(_QWORD *)(v11 + 40);
  v39 = v12;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 1004));
  if ( *(_BYTE *)(v11 + 1008) )
  {
    v41 = *(_DWORD *)(v11 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
    {
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
      if ( *(_BYTE *)(v11 + 1009) || v41 != *(_DWORD *)(v11 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v22);
      }
      else
      {
        *(_BYTE *)(v11 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v22);
        StateMachineEngine_EventAdd(v11 + 504, 3957588017LL);
      }
      v12 = v39;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_Lqqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        v12,
        69,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a5,
        a2,
        v12,
        v7);
    }
    if ( a5 == 4788307 )
    {
      UsbDevice_TreePurgeFromHub(v10, a2);
      return;
    }
    if ( a5 > 0x49102F )
    {
      switch ( a5 )
      {
        case 0x491037u:
          LOBYTE(v12) = 1;
          UsbDevice_EndpointsConfigureFromHub(v10, a2, v12);
          return;
        case 0x49103Fu:
          *(_DWORD *)(v10 + 392) |= 4u;
          break;
        case 0x491057u:
          UsbDevice_AbortFromHub(v10, a2);
          return;
      }
    }
    else
    {
      switch ( a5 )
      {
        case 0x49102Fu:
          UsbDevice_PurgeFromHub(v10, a2, 0LL);
          return;
        case 0x220003u:
          v47 = 0LL;
          memset(v46, 0, sizeof(v46));
          LOWORD(v46[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v46);
          v24 = *((_QWORD *)&v46[0] + 1);
          v25 = *(unsigned __int16 *)(*((_QWORD *)&v46[0] + 1) + 2LL);
          if ( v25 != 53 )
          {
            if ( v25 == 54 )
            {
              v27 = *(_QWORD *)(*((_QWORD *)&v46[0] + 1) + 24LL);
              *(_QWORD *)(v27 + 696) = a2;
              StateMachineEngine_EventAdd(v27 + 272, 3957522752LL);
              return;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v23) = 2;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->DeviceExtension,
                v23,
                1,
                65,
                (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
                *(_WORD *)(*((_QWORD *)&v46[0] + 1) + 2LL));
            }
            v26 = 3221225488LL;
LABEL_55:
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
              WdfDriverGlobals,
              a2,
              v26);
            return;
          }
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v46[0] + 1) + 24LL) + 704LL) |= 1u;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_q(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              5u,
              0x40u,
              (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
              v24);
          break;
        case 0x49101Bu:
          *(_DWORD *)(v10 + 392) |= 2u;
          LOBYTE(v12) = 1;
          UsbDevice_ResetFromHub(v10, a2, v12);
          return;
        case 0x49102Bu:
          LOBYTE(v12) = 1;
          UsbDevice_DisableFromHub(v10, a2, v12);
          return;
      }
    }
    v26 = 3221225486LL;
    goto LABEL_55;
  }
  v13 = &WPP_RECORDER_INITIALIZED;
  if ( !*(_BYTE *)(v8 + 398) )
  {
LABEL_5:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v13) = 5;
      WPP_RECORDER_SF_Lqqq(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v13,
        v12,
        72,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a5,
        a2,
        v12,
        v7);
      v12 = v39;
      v13 = &WPP_RECORDER_INITIALIZED;
    }
    if ( a5 != 4788271 )
    {
      if ( a5 == 4788287 )
      {
        v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v5 + 24),
                off_1C0028A88);
        *(_QWORD *)(v20 + 712) = a2;
        StateMachineEngine_EventAdd(v20 + 288, 3957522592LL);
        goto LABEL_16;
      }
      if ( a5 == 4788275 )
      {
        v55 = 0LL;
        memset(v54, 0, sizeof(v54));
        LOWORD(v54[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v54);
        v21 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                          WdfDriverGlobals,
                          *(_QWORD *)(*((_QWORD *)&v54[0] + 1) + 16LL),
                          off_1C00288C0);
        UsbDevice_StartFromHub(v21, a2);
        goto LABEL_16;
      }
      if ( a5 > 0x491017 )
      {
        switch ( a5 )
        {
          case 0x49101Bu:
            UsbDevice_ResetFromHub(v10, a2, 0LL);
            break;
          case 0x49101Fu:
            (*(void (__fastcall **)(__int64, __int64))(v10 + 176))(v12, a2);
            break;
          case 0x491023u:
            v36 = *(_DWORD *)(v5 + 24);
            if ( (v36 & 8) != 0 && *(_BYTE *)(v5 + 52) )
            {
              *(_DWORD *)(v10 + 4) = 1;
              v36 = *(_DWORD *)(v5 + 24);
            }
            if ( (v36 & 0x10) != 0 )
            {
              UsbDevice_EnableInvalidHandleTracking(v10, &WPP_RECORDER_INITIALIZED);
              v36 = *(_DWORD *)(v5 + 24);
              v12 = v39;
            }
            if ( (v36 & 1) != 0 )
              *(_DWORD *)(v10 + 8) = *(unsigned __int16 *)(*(_QWORD *)(v5 + 32) + 2LL);
            (*(void (__fastcall **)(__int64, __int64))(v10 + 184))(v12, a2);
            break;
          case 0x491027u:
            (*(void (__fastcall **)(__int64, __int64))(v10 + 192))(v12, a2);
            break;
          case 0x49102Bu:
            UsbDevice_DisableFromHub(v10, a2, 0LL);
            break;
          case 0x491037u:
            UsbDevice_EndpointsConfigureFromHub(v10, a2, 0LL);
            break;
          case 0x49103Bu:
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 240) + 96LL))(v12, a2);
            break;
          case 0x491053u:
            v53 = 0LL;
            memset(v52, 0, sizeof(v52));
            LOWORD(v52[0]) = 40;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
              WdfDriverGlobals,
              a2,
              v52);
            v35 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    *(_QWORD *)(*((_QWORD *)&v52[0] + 1) + 16LL),
                    off_1C00288C0);
            UsbDevice_TreePurgeFromHub(v35, a2);
            break;
          case 0x491057u:
            v51 = 0LL;
            memset(v50, 0, sizeof(v50));
            LOWORD(v50[0]) = 40;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
              WdfDriverGlobals,
              a2,
              v50);
            v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    *(_QWORD *)(*((_QWORD *)&v50[0] + 1) + 16LL),
                    off_1C00288C0);
            UsbDevice_AbortFromHub(v14, a2);
            break;
          default:
            goto LABEL_115;
        }
        goto LABEL_16;
      }
      if ( a5 == 4788247 )
      {
        (*(void (__fastcall **)(__int64, __int64))(v10 + 152))(v12, a2);
        goto LABEL_16;
      }
      if ( a5 != 2228227 )
      {
LABEL_115:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 3;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->DeviceExtension,
            (_DWORD)v13,
            1,
            74,
            (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
            a5);
        }
        goto LABEL_102;
      }
      v34 = *(unsigned __int16 *)(v40 + 2);
      if ( v34 == 53 )
      {
        v31 = *(_QWORD *)(v40 + 24);
        v32 = 3957522784LL;
        goto LABEL_85;
      }
      if ( v34 != 54 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v38 = *(_WORD *)(v40 + 2);
          v33 = 73;
          goto LABEL_101;
        }
        goto LABEL_102;
      }
      v31 = *(_QWORD *)(v40 + 24);
LABEL_83:
      v32 = 3957522752LL;
LABEL_85:
      *(_QWORD *)(v31 + 696) = a2;
      StateMachineEngine_EventAdd(v31 + 272, v32);
      goto LABEL_16;
    }
    v57 = 0LL;
    memset(v56, 0, sizeof(v56));
    LOWORD(v56[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v56);
    v15 = *((_QWORD *)&v56[0] + 1);
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(*((_QWORD *)&v56[0] + 1) + 16LL),
            off_1C00288C0);
    v17 = *(unsigned __int8 *)(v15 + 24);
    v18 = v16;
LABEL_15:
    UsbDevice_PurgeFromHub(v18, a2, v17);
    goto LABEL_16;
  }
  if ( a5 == 4788247 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v13,
        5,
        70,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v7,
        v8);
      v12 = v39;
      v13 = &WPP_RECORDER_INITIALIZED;
    }
    *(_BYTE *)(v10 + 398) = 0;
    goto LABEL_5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_Lqqq(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v13,
      v12,
      71,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      a5,
      a2,
      v12,
      v7);
  }
  if ( a5 == 4788307 )
  {
    UsbDevice_TreePurgeFromHub(v10, a2);
    goto LABEL_16;
  }
  if ( a5 > 0x49102F )
  {
    switch ( a5 )
    {
      case 0x491037u:
        LOBYTE(v12) = 1;
        UsbDevice_EndpointsConfigureFromHub(v10, a2, v12);
        goto LABEL_16;
      case 0x49103Fu:
        *(_DWORD *)(v10 + 392) |= 4u;
        v30 = 3221225486LL;
        break;
      case 0x491057u:
        UsbDevice_AbortFromHub(v10, a2);
        goto LABEL_16;
      default:
        v30 = 3221225486LL;
        break;
    }
  }
  else
  {
    switch ( a5 )
    {
      case 0x49102Fu:
        v17 = 0LL;
        v18 = v10;
        goto LABEL_15;
      case 0x220003u:
        v49 = 0LL;
        memset(v48, 0, sizeof(v48));
        LOWORD(v48[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v48);
        v28 = *((_QWORD *)&v48[0] + 1);
        v29 = *(unsigned __int16 *)(*((_QWORD *)&v48[0] + 1) + 2LL);
        if ( v29 != 53 )
        {
          if ( v29 != 54 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v38 = *(_WORD *)(*((_QWORD *)&v48[0] + 1) + 2LL);
              v33 = 65;
LABEL_101:
              LOBYTE(v13) = 2;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->DeviceExtension,
                (_DWORD)v13,
                1,
                v33,
                (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
                v38);
            }
LABEL_102:
            v30 = 3221225488LL;
            goto LABEL_103;
          }
          v31 = *(_QWORD *)(*((_QWORD *)&v48[0] + 1) + 24LL);
          goto LABEL_83;
        }
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v48[0] + 1) + 24LL) + 704LL) |= 1u;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_q(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            5u,
            0x40u,
            (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
            v28);
        break;
      case 0x49101Bu:
        *(_DWORD *)(v10 + 392) |= 2u;
        LOBYTE(v12) = 1;
        UsbDevice_ResetFromHub(v10, a2, v12);
        goto LABEL_16;
      case 0x49102Bu:
        LOBYTE(v12) = 1;
        UsbDevice_DisableFromHub(v10, a2, v12);
        goto LABEL_16;
    }
    v30 = 3221225486LL;
  }
LABEL_103:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, a2, v30);
LABEL_16:
  v19 = *(_DWORD *)(v11 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
  {
    v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
    if ( *(_BYTE *)(v11 + 1009) || v19 != *(_DWORD *)(v11 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v37);
    }
    else
    {
      *(_BYTE *)(v11 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v37);
      StateMachineEngine_EventAdd(v11 + 504, 3957588017LL);
    }
  }
}
