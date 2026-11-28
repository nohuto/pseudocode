/*
 * XREFs of UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002A84 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C0007880 (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C00083B0 (UsbDevice_EnableInvalidHandleTracking.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0009100 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009988 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0009B34 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000A094 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C000A1D4 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C000A27C (UsbDevice_AbortFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C000A2F4 (UsbDevice_TreePurgeFromHub.c)
 *     StateMachineEngine_EventAdd @ 0x1C00155B0 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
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
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // r13d
  KIRQL v14; // al
  KSPIN_LOCK *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  char v28; // r8
  char v29; // r8
  _QWORD *v30; // rcx
  char v31; // r8
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int16 v37; // r9
  unsigned __int8 v38; // dl
  int v39; // eax
  unsigned __int16 v40; // cx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rax
  _QWORD *v45; // rbx
  void (__fastcall *v46)(_QWORD, _QWORD); // rax
  int v47; // edi
  KIRQL v48; // al
  KSPIN_LOCK *v49; // rcx
  __int64 v50; // [rsp+30h] [rbp-D8h]
  __int64 v51; // [rsp+30h] [rbp-D8h]
  __int64 v52; // [rsp+58h] [rbp-B0h]
  __int64 v53; // [rsp+60h] [rbp-A8h]
  __int64 v54; // [rsp+68h] [rbp-A0h]
  _QWORD v55[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v56[5]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v57[5]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v58[5]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v59[5]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v60[5]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v61[5]; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v62[5]; // [rsp+188h] [rbp+80h] BYREF

  v54 = 0LL;
  v6 = 0LL;
  if ( a5 == 2228227 )
  {
    memset(v55, 0, sizeof(v55));
    LOWORD(v55[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v55);
    v54 = v55[1];
    v7 = *(_QWORD *)(v55[1] + 8LL);
  }
  else
  {
    memset(v56, 0, sizeof(v56));
    LOWORD(v56[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v56);
    v6 = v56[1];
    v7 = *(_QWORD *)(v56[1] + 16LL);
  }
  v53 = v7;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C00210F0);
  v10 = v8;
  v11 = *(_QWORD *)(v8 + 24);
  v12 = *(_QWORD *)(v11 + 40);
  v52 = v12;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 1004));
  if ( !*(_BYTE *)(v11 + 1008) )
  {
    if ( *(_BYTE *)(v8 + 398) )
    {
      if ( a5 != 4788247 )
      {
        WPP_RECORDER_SF_Lqqq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          v9,
          0x47u,
          (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
          a5,
          a2,
          v12,
          v53);
        switch ( a5 )
        {
          case 0x220003u:
            memset(v58, 0, sizeof(v58));
            LOWORD(v58[0]) = 40;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
              WdfDriverGlobals,
              a2,
              v58);
            v32 = v58[1];
            LOWORD(v33) = *(_WORD *)(v58[1] + 2LL);
            if ( (_WORD)v33 != 53 )
            {
              if ( (_WORD)v33 == 54 )
              {
                v34 = *(_QWORD *)(v58[1] + 24LL);
LABEL_70:
                *(_QWORD *)(v34 + 696) = a2;
                v35 = 3957522752LL;
                v36 = v34 + 272;
LABEL_110:
                StateMachineEngine_EventAdd(v36, v35);
                goto LABEL_119;
              }
              v33 = (unsigned __int16)v33;
              v37 = 65;
LABEL_72:
              LODWORD(v50) = v33;
              v38 = 2;
LABEL_73:
              WPP_RECORDER_SF_d(
                (__int64)WPP_GLOBAL_Control->DeviceExtension,
                v38,
                1u,
                v37,
                (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
                v50);
              v25 = 3221225488LL;
              goto LABEL_74;
            }
            *(_DWORD *)(*(_QWORD *)(v58[1] + 24LL) + 704LL) |= 1u;
            WPP_RECORDER_SF_q(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              5u,
              0x40u,
              (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
              v32);
            break;
          case 0x49101Bu:
            *(_DWORD *)(v10 + 392) |= 2u;
            v31 = 1;
            goto LABEL_89;
          case 0x49102Bu:
            v23 = 1;
            goto LABEL_48;
          case 0x49102Fu:
            v29 = 0;
            v30 = (_QWORD *)v10;
            goto LABEL_97;
          case 0x491037u:
            v28 = 1;
            goto LABEL_113;
          case 0x49103Fu:
            *(_DWORD *)(v10 + 392) |= 4u;
            break;
          default:
            v24 = a2;
            if ( a5 != 4788307 )
            {
              if ( a5 != 4788311 )
              {
                v25 = 3221225486LL;
LABEL_75:
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                  WdfDriverGlobals,
                  v24,
                  v25);
                goto LABEL_119;
              }
              v26 = v10;
              goto LABEL_106;
            }
            v27 = v10;
LABEL_108:
            UsbDevice_TreePurgeFromHub(v27, v24);
            goto LABEL_119;
        }
        v25 = 3221225486LL;
LABEL_74:
        v24 = a2;
        goto LABEL_75;
      }
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0x46u,
        (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
        v53,
        v8);
      v12 = v52;
      *(_BYTE *)(v10 + 398) = 0;
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LODWORD(v50) = a5;
      WPP_RECORDER_SF_Lqqq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        (__int64)WPP_GLOBAL_Control,
        0x48u,
        (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
        v50,
        a2,
        v12,
        v53);
    }
    if ( a5 <= 0x49102F )
    {
      if ( a5 != 4788271 )
      {
        if ( a5 != 2228227 )
        {
          if ( a5 == 4788247 )
          {
            (*(void (__fastcall **)(__int64, __int64))(v10 + 152))(v52, a2);
            goto LABEL_119;
          }
          if ( a5 != 4788251 )
          {
            switch ( a5 )
            {
              case 0x49101Fu:
                (*(void (__fastcall **)(__int64, __int64))(v10 + 176))(v52, a2);
                goto LABEL_119;
              case 0x491023u:
                v39 = *(_DWORD *)(v6 + 24);
                if ( (v39 & 8) != 0 && *(_BYTE *)(v6 + 52) )
                {
                  *(_DWORD *)(v10 + 4) = 1;
                  v39 = *(_DWORD *)(v6 + 24);
                }
                if ( (v39 & 0x10) != 0 )
                {
                  UsbDevice_EnableInvalidHandleTracking(v10);
                  v39 = *(_DWORD *)(v6 + 24);
                }
                if ( (v39 & 1) != 0 )
                  *(_DWORD *)(v10 + 8) = *(unsigned __int16 *)(*(_QWORD *)(v6 + 32) + 2LL);
                (*(void (__fastcall **)(__int64, __int64))(v10 + 184))(v52, a2);
                goto LABEL_119;
              case 0x491027u:
                (*(void (__fastcall **)(__int64, __int64))(v10 + 192))(v52, a2);
                goto LABEL_119;
              case 0x49102Bu:
                v23 = 0;
LABEL_48:
                UsbDevice_DisableFromHub(v10, a2, v23);
LABEL_119:
                v47 = *(_DWORD *)(v11 + 1000);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) != 1 )
                  return;
                v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
                v49 = (KSPIN_LOCK *)(v11 + 992);
                if ( *(_BYTE *)(v11 + 1009) || v47 != *(_DWORD *)(v11 + 1000) )
                {
                  KeReleaseSpinLock(v49, v48);
                  return;
                }
                *(_BYTE *)(v11 + 1009) = 1;
                KeReleaseSpinLock(v49, v48);
                v22 = v11 + 504;
                v21 = 3957588017LL;
                goto LABEL_124;
            }
            goto LABEL_104;
          }
          v31 = 0;
LABEL_89:
          UsbDevice_ResetFromHub(v10, a2, v31);
          goto LABEL_119;
        }
        v40 = *(_WORD *)(v54 + 2);
        if ( v40 == 53 )
        {
          v41 = *(_QWORD *)(v54 + 24);
          v35 = 3957522784LL;
          *(_QWORD *)(v41 + 696) = a2;
          v36 = v41 + 272;
          goto LABEL_110;
        }
        if ( v40 == 54 )
        {
          v34 = *(_QWORD *)(v54 + 24);
          goto LABEL_70;
        }
        v33 = v40;
        v37 = 73;
        goto LABEL_72;
      }
      memset(v59, 0, sizeof(v59));
      LOWORD(v59[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v59);
      v42 = v59[1];
      v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v59[1] + 16LL),
              off_1C00210F0);
      v29 = *(_BYTE *)(v42 + 24);
      v30 = (_QWORD *)v43;
LABEL_97:
      UsbDevice_PurgeFromHub(v30, a2, v29);
      goto LABEL_119;
    }
    if ( a5 == 4788275 )
    {
      memset(v62, 0, sizeof(v62));
      LOWORD(v62[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v62);
      v45 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        *(_QWORD *)(v62[1] + 16LL),
                        off_1C00210F0);
      v46 = (void (__fastcall *)(_QWORD, _QWORD))v45[28];
      if ( v46 )
        v46(*(_QWORD *)(v45[3] + 40LL), v45[2]);
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          5u,
          0x31u,
          (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
          a2);
      v45[48] = a2;
      v45[46] = UsbDevice_CompleteUsbDeviceStartToHub;
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet((__int64)v45, 0xEBE30120);
      goto LABEL_119;
    }
    if ( a5 != 4788279 )
    {
      if ( a5 == 4788283 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 240) + 96LL))(v52, a2);
        goto LABEL_119;
      }
      if ( a5 == 4788287 )
      {
        v44 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v6 + 24),
                off_1C0021378);
        v35 = 3957522592LL;
        *(_QWORD *)(v44 + 712) = a2;
        v36 = v44 + 288;
        goto LABEL_110;
      }
      if ( a5 != 4788307 )
      {
        if ( a5 != 4788311 )
        {
LABEL_104:
          v37 = 74;
          LODWORD(v50) = a5;
          v38 = 3;
          goto LABEL_73;
        }
        memset(v60, 0, sizeof(v60));
        LOWORD(v60[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v60);
        v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v60[1] + 16LL),
                off_1C00210F0);
        v24 = a2;
LABEL_106:
        UsbDevice_AbortFromHub(v26, v24);
        goto LABEL_119;
      }
      memset(v61, 0, sizeof(v61));
      LOWORD(v61[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v61);
      v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v61[1] + 16LL),
              off_1C00210F0);
      v24 = a2;
      goto LABEL_108;
    }
    v28 = 0;
LABEL_113:
    UsbDevice_EndpointsConfigureFromHub(v10, a2, v28);
    goto LABEL_119;
  }
  v13 = *(_DWORD *)(v11 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
    v15 = (KSPIN_LOCK *)(v11 + 992);
    if ( *(_BYTE *)(v11 + 1009) || v13 != *(_DWORD *)(v11 + 1000) )
    {
      KeReleaseSpinLock(v15, v14);
    }
    else
    {
      *(_BYTE *)(v11 + 1009) = 1;
      KeReleaseSpinLock(v15, v14);
      StateMachineEngine_EventAdd(v11 + 504, 3957588017LL);
    }
  }
  WPP_RECORDER_SF_Lqqq(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    v9,
    0x45u,
    (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
    a5,
    a2,
    v52,
    v53);
  if ( a5 == 2228227 )
  {
    memset(v57, 0, sizeof(v57));
    LOWORD(v57[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v57);
    v18 = v57[1];
    v19 = *(_WORD *)(v57[1] + 2LL);
    if ( v19 == 53 )
    {
      *(_DWORD *)(*(_QWORD *)(v57[1] + 24LL) + 704LL) |= 1u;
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x40u,
        (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
        v18);
      v17 = 3221225486LL;
LABEL_29:
      v16 = a2;
      goto LABEL_19;
    }
    if ( v19 != 54 )
    {
      LODWORD(v51) = v19;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x41u,
        (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
        v51);
      v17 = 3221225488LL;
      goto LABEL_29;
    }
    v20 = *(_QWORD *)(v57[1] + 24LL);
    v21 = 3957522752LL;
    *(_QWORD *)(v20 + 696) = a2;
    v22 = v20 + 272;
LABEL_124:
    StateMachineEngine_EventAdd(v22, v21);
    return;
  }
  v16 = a2;
  switch ( a5 )
  {
    case 0x49101Bu:
      *(_DWORD *)(v10 + 392) |= 2u;
      UsbDevice_ResetFromHub(v10, a2, 1);
      break;
    case 0x49102Bu:
      UsbDevice_DisableFromHub(v10, a2, 1);
      break;
    case 0x49102Fu:
      UsbDevice_PurgeFromHub((_QWORD *)v10, a2, 0);
      break;
    case 0x491037u:
      UsbDevice_EndpointsConfigureFromHub(v10, a2, 1);
      break;
    case 0x49103Fu:
      *(_DWORD *)(v10 + 392) |= 4u;
      goto LABEL_18;
    case 0x491053u:
      UsbDevice_TreePurgeFromHub(v10, a2);
      break;
    case 0x491057u:
      UsbDevice_AbortFromHub(v10, a2);
      break;
    default:
LABEL_18:
      v17 = 3221225486LL;
LABEL_19:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v16,
        v17);
      return;
  }
}
