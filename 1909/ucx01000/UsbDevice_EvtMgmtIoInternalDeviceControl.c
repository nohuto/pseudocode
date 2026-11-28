/*
 * XREFs of UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000C0C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C00083AC (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C0008F9C (UsbDevice_EnableInvalidHandleTracking.c)
 *     UsbDevice_ResetFromHub @ 0x1C000A77C (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C000A944 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000B0FC (UsbDevice_DisableFromHub.c)
 *     UsbDevice_StartFromHub @ 0x1C000B24C (UsbDevice_StartFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C000B300 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C000B3B8 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C000B440 (UsbDevice_TreePurgeFromHub.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

void __fastcall UsbDevice_EvtMgmtIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // rax
  int v12; // r12d
  KIRQL v13; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v26; // r8
  char v27; // r8
  _QWORD *v28; // rcx
  char v29; // r8
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int16 v35; // r9
  unsigned __int8 v36; // dl
  int v37; // eax
  unsigned __int16 v38; // cx
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rax
  _QWORD *v43; // rax
  int v44; // edi
  KIRQL v45; // al
  __int64 v46; // [rsp+30h] [rbp-D8h]
  __int64 v47; // [rsp+58h] [rbp-B0h]
  __int64 v48; // [rsp+60h] [rbp-A8h]
  __int64 v49; // [rsp+68h] [rbp-A0h]
  _QWORD v50[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v51[5]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v52[5]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v53[5]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v54[5]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v55[5]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v56[5]; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v57[5]; // [rsp+188h] [rbp+80h] BYREF

  v49 = 0LL;
  v6 = 0LL;
  if ( a5 == 2228227 )
  {
    memset(v50, 0, sizeof(v50));
    LOWORD(v50[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v50);
    v49 = v50[1];
    v7 = *(_QWORD *)(v50[1] + 8LL);
  }
  else
  {
    memset(v51, 0, sizeof(v51));
    LOWORD(v51[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v51);
    v6 = v51[1];
    v7 = *(_QWORD *)(v51[1] + 16LL);
  }
  v48 = v7;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C00240C0);
  v10 = *(_QWORD *)(v8 + 24);
  v11 = *(_QWORD *)(v10 + 40);
  v47 = v11;
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 1004));
  if ( !*(_BYTE *)(v10 + 1008) )
  {
    if ( *(_BYTE *)(v8 + 398) )
    {
      if ( a5 != 4788247 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_Lqqq(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            4u,
            v9,
            0x47u,
            (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
            a5,
            a2,
            v11,
            v48);
        switch ( a5 )
        {
          case 0x220003u:
            memset(v53, 0, sizeof(v53));
            LOWORD(v53[0]) = 40;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
              WdfDriverGlobals,
              a2,
              v53);
            v30 = v53[1];
            LOWORD(v31) = *(_WORD *)(v53[1] + 2LL);
            if ( (_WORD)v31 != 53 )
            {
              if ( (_WORD)v31 == 54 )
              {
                v32 = *(_QWORD *)(v53[1] + 24LL);
LABEL_84:
                *(_QWORD *)(v32 + 696) = a2;
                v33 = 3957522752LL;
                v34 = v32 + 272;
LABEL_127:
                StateMachineEngine_EventAdd(v34, v33);
                goto LABEL_132;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
LABEL_89:
                v23 = 3221225488LL;
                goto LABEL_90;
              }
              v31 = (unsigned __int16)v31;
              v35 = 65;
LABEL_87:
              LODWORD(v46) = v31;
              v36 = 2;
LABEL_88:
              WPP_RECORDER_SF_d(
                (__int64)WPP_GLOBAL_Control->DeviceExtension,
                v36,
                1u,
                v35,
                (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
                v46);
              goto LABEL_89;
            }
            *(_DWORD *)(*(_QWORD *)(v53[1] + 24LL) + 704LL) |= 1u;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_q(
                (__int64)WPP_GLOBAL_Control->DeviceExtension,
                2u,
                5u,
                0x40u,
                (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
                v30);
            break;
          case 0x49101Bu:
            *(_DWORD *)(v8 + 392) |= 2u;
            v29 = 1;
            goto LABEL_104;
          case 0x49102Bu:
            v21 = 1;
            goto LABEL_59;
          case 0x49102Fu:
            v27 = 0;
            v28 = (_QWORD *)v8;
            goto LABEL_113;
          case 0x491037u:
            v26 = 1;
            goto LABEL_130;
          case 0x49103Fu:
            *(_DWORD *)(v8 + 392) |= 4u;
            break;
          default:
            v22 = a2;
            if ( a5 != 4788307 )
            {
              if ( a5 != 4788311 )
              {
                v23 = 3221225486LL;
LABEL_91:
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                  WdfDriverGlobals,
                  v22,
                  v23);
                goto LABEL_132;
              }
              v24 = v8;
              goto LABEL_123;
            }
            v25 = v8;
LABEL_125:
            UsbDevice_TreePurgeFromHub(v25, v22);
            goto LABEL_132;
        }
        v23 = 3221225486LL;
LABEL_90:
        v22 = a2;
        goto LABEL_91;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          5u,
          0x46u,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          v48,
          v8);
        v11 = v47;
      }
      *(_BYTE *)(v8 + 398) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LODWORD(v46) = a5;
      WPP_RECORDER_SF_Lqqq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        (__int64)WPP_GLOBAL_Control,
        0x48u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        v46,
        a2,
        v11,
        v48);
    }
    if ( a5 <= 0x49102F )
    {
      if ( a5 != 4788271 )
      {
        if ( a5 != 2228227 )
        {
          if ( a5 == 4788247 )
          {
            (*(void (__fastcall **)(__int64, __int64))(v8 + 152))(v47, a2);
            goto LABEL_132;
          }
          if ( a5 != 4788251 )
          {
            switch ( a5 )
            {
              case 0x49101Fu:
                (*(void (__fastcall **)(__int64, __int64))(v8 + 176))(v47, a2);
                goto LABEL_132;
              case 0x491023u:
                v37 = *(_DWORD *)(v6 + 24);
                if ( (v37 & 8) != 0 && *(_BYTE *)(v6 + 52) )
                {
                  *(_DWORD *)(v8 + 4) = 1;
                  v37 = *(_DWORD *)(v6 + 24);
                }
                if ( (v37 & 0x10) != 0 )
                {
                  UsbDevice_EnableInvalidHandleTracking(v8);
                  v37 = *(_DWORD *)(v6 + 24);
                }
                if ( (v37 & 1) != 0 )
                  *(_DWORD *)(v8 + 8) = *(unsigned __int16 *)(*(_QWORD *)(v6 + 32) + 2LL);
                (*(void (__fastcall **)(__int64, __int64))(v8 + 184))(v47, a2);
                goto LABEL_132;
              case 0x491027u:
                (*(void (__fastcall **)(__int64, __int64))(v8 + 192))(v47, a2);
                goto LABEL_132;
              case 0x49102Bu:
                v21 = 0;
LABEL_59:
                UsbDevice_DisableFromHub(v8, a2, v21);
LABEL_132:
                v44 = *(_DWORD *)(v10 + 1000);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 1004), 0xFFFFFFFF) != 1 )
                  return;
                v45 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 992));
                if ( *(_BYTE *)(v10 + 1009) || v44 != *(_DWORD *)(v10 + 1000) )
                {
                  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v45);
                  return;
                }
                *(_BYTE *)(v10 + 1009) = 1;
                KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v45);
                v20 = v10 + 504;
                v19 = 3957588017LL;
                goto LABEL_37;
            }
            goto LABEL_120;
          }
          v29 = 0;
LABEL_104:
          UsbDevice_ResetFromHub(v8, a2, v29);
          goto LABEL_132;
        }
        v38 = *(_WORD *)(v49 + 2);
        if ( v38 == 53 )
        {
          v39 = *(_QWORD *)(v49 + 24);
          v33 = 3957522784LL;
          *(_QWORD *)(v39 + 696) = a2;
          v34 = v39 + 272;
          goto LABEL_127;
        }
        if ( v38 == 54 )
        {
          v32 = *(_QWORD *)(v49 + 24);
          goto LABEL_84;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_89;
        v31 = v38;
        v35 = 73;
        goto LABEL_87;
      }
      memset(v54, 0, sizeof(v54));
      LOWORD(v54[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v54);
      v40 = v54[1];
      v41 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v54[1] + 16LL),
              off_1C00240C0);
      v27 = *(_BYTE *)(v40 + 24);
      v28 = (_QWORD *)v41;
LABEL_113:
      UsbDevice_PurgeFromHub(v28, a2, v27);
      goto LABEL_132;
    }
    if ( a5 == 4788275 )
    {
      memset(v57, 0, sizeof(v57));
      LOWORD(v57[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v57);
      v43 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        *(_QWORD *)(v57[1] + 16LL),
                        off_1C00240C0);
      UsbDevice_StartFromHub(v43, a2);
      goto LABEL_132;
    }
    if ( a5 != 4788279 )
    {
      if ( a5 == 4788283 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v8 + 240) + 96LL))(v47, a2);
        goto LABEL_132;
      }
      if ( a5 == 4788287 )
      {
        v42 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v6 + 24),
                off_1C0024348);
        v33 = 3957522592LL;
        *(_QWORD *)(v42 + 712) = a2;
        v34 = v42 + 288;
        goto LABEL_127;
      }
      if ( a5 != 4788307 )
      {
        if ( a5 != 4788311 )
        {
LABEL_120:
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_89;
          v35 = 74;
          LODWORD(v46) = a5;
          v36 = 3;
          goto LABEL_88;
        }
        memset(v55, 0, sizeof(v55));
        LOWORD(v55[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v55);
        v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v55[1] + 16LL),
                off_1C00240C0);
        v22 = a2;
LABEL_123:
        UsbDevice_AbortFromHub(v24, v22);
        goto LABEL_132;
      }
      memset(v56, 0, sizeof(v56));
      LOWORD(v56[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v56);
      v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v56[1] + 16LL),
              off_1C00240C0);
      v22 = a2;
      goto LABEL_125;
    }
    v26 = 0;
LABEL_130:
    UsbDevice_EndpointsConfigureFromHub(v8, a2, v26);
    goto LABEL_132;
  }
  v12 = *(_DWORD *)(v10 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 1004), 0xFFFFFFFF) == 1 )
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 992));
    if ( *(_BYTE *)(v10 + 1009) || v12 != *(_DWORD *)(v10 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v13);
    }
    else
    {
      *(_BYTE *)(v10 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v13);
      StateMachineEngine_EventAdd(v10 + 504, 3957588017LL);
    }
    v11 = v47;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      v9,
      0x45u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      a5,
      a2,
      v11,
      v48);
  if ( a5 == 2228227 )
  {
    memset(v52, 0, sizeof(v52));
    LOWORD(v52[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v52);
    v16 = v52[1];
    v17 = *(_WORD *)(v52[1] + 2LL);
    if ( v17 == 53 )
    {
      *(_DWORD *)(*(_QWORD *)(v52[1] + 24LL) + 704LL) |= 1u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x40u,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          v16);
      v15 = 3221225486LL;
LABEL_34:
      v14 = a2;
      goto LABEL_22;
    }
    if ( v17 != 54 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v46) = v17;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          0x41u,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          v46);
      }
      v15 = 3221225488LL;
      goto LABEL_34;
    }
    v18 = *(_QWORD *)(v52[1] + 24LL);
    v19 = 3957522752LL;
    *(_QWORD *)(v18 + 696) = a2;
    v20 = v18 + 272;
LABEL_37:
    StateMachineEngine_EventAdd(v20, v19);
    return;
  }
  v14 = a2;
  switch ( a5 )
  {
    case 0x49101Bu:
      *(_DWORD *)(v8 + 392) |= 2u;
      UsbDevice_ResetFromHub(v8, a2, 1);
      break;
    case 0x49102Bu:
      UsbDevice_DisableFromHub(v8, a2, 1);
      break;
    case 0x49102Fu:
      UsbDevice_PurgeFromHub((_QWORD *)v8, a2, 0);
      break;
    case 0x491037u:
      UsbDevice_EndpointsConfigureFromHub(v8, a2, 1);
      break;
    case 0x49103Fu:
      *(_DWORD *)(v8 + 392) |= 4u;
      goto LABEL_21;
    case 0x491053u:
      UsbDevice_TreePurgeFromHub(v8, a2);
      break;
    case 0x491057u:
      UsbDevice_AbortFromHub(v8, a2);
      break;
    default:
LABEL_21:
      v15 = 3221225486LL;
LABEL_22:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v14,
        v15);
      return;
  }
}
