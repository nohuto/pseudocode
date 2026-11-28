/*
 * XREFs of _UcxControllerCreate @ 0x1C000F420
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002B44 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_PPPP @ 0x1C000EE04 (WPP_RECORDER_SF_PPPP.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000F254 (UcxControllerGetDeviceCapabilities.c)
 *     Controller_SetIdStrings @ 0x1C0010750 (Controller_SetIdStrings.c)
 *     StateMachineEngine_Init @ 0x1C0016A58 (StateMachineEngine_Init.c)
 *     Etw_UcxControllerCreate @ 0x1C001D180 (Etw_UcxControllerCreate.c)
 *     Wmi_Create @ 0x1C001E220 (Wmi_Create.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001E8C0 (memmove.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall UcxControllerCreate(__int64 a1, __int64 a2, char *a3, __int64 a4, __int64 *a5)
{
  __int64 v6; // r12
  char *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rsi
  int DeviceCapabilities; // ebx
  unsigned __int16 v11; // r9
  size_t v12; // rdi
  char *v13; // rcx
  __int64 v14; // rdx
  char v15; // al
  char *v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  unsigned __int16 v21; // r9
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  __int64 v24; // r12
  int v25; // ebx
  __int64 *v26; // r12
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // r14d
  int v31; // eax
  int v32; // eax
  int v33; // eax
  unsigned __int16 v34; // r9
  KIRQL v35; // al
  __int64 v36; // rdx
  __int64 **v37; // r8
  int CsqAcquireLock; // [rsp+20h] [rbp-E0h]
  PIO_CSQ_RELEASE_LOCK CsqReleaseLock; // [rsp+28h] [rbp-D8h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrp; // [rsp+30h] [rbp-D0h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrpa; // [rsp+30h] [rbp-D0h]
  _QWORD v43[7]; // [rsp+50h] [rbp-B0h] BYREF
  int v44; // [rsp+88h] [rbp-78h]
  __int64 v45; // [rsp+90h] [rbp-70h] BYREF
  __int64 v46; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v47[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v52[12]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v53; // [rsp+150h] [rbp+50h] BYREF
  __int64 v54; // [rsp+158h] [rbp+58h] BYREF
  __int64 *v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  __int64 v57; // [rsp+170h] [rbp+70h] BYREF
  __int64 v58; // [rsp+178h] [rbp+78h] BYREF
  __int128 v59; // [rsp+180h] [rbp+80h] BYREF
  __int128 v60; // [rsp+190h] [rbp+90h]
  __int128 v61; // [rsp+1A0h] [rbp+A0h]
  __int64 v62; // [rsp+1B0h] [rbp+B0h]
  _QWORD v63[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v56 = a1;
  v55 = a5;
  v6 = a4;
  v7 = a3;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a5 )
  {
    DeviceCapabilities = -1073741811;
    v11 = 10;
LABEL_3:
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v11,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
    goto LABEL_103;
  }
  if ( !a3 )
  {
    DeviceCapabilities = -1073741811;
    v11 = 11;
    goto LABEL_3;
  }
  v12 = *(unsigned int *)a3;
  if ( (_DWORD)v12 != 248 )
  {
    if ( (_DWORD)v12 != 160 && (_DWORD)v12 != 208 )
    {
      DeviceCapabilities = -1073741811;
      CsqReleaseLock = (PIO_CSQ_RELEASE_LOCK)*(unsigned int *)a3;
      WPP_RECORDER_SF_PPPP(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
        (__int64)a3,
        a4,
        CsqAcquireLock);
      goto LABEL_103;
    }
    memset(v63, 0, 0xF8uLL);
    HIDWORD(v63[0]) = -1;
    v13 = (char *)&v63[14] + 3;
    LODWORD(v63[10]) = 0x7FFFFFFF;
    v63[9] = 0x7FFFFFFF00000000LL;
    v14 = 40LL;
    BYTE4(v63[12]) = 0;
    BYTE1(v63[13]) = 0;
    BYTE6(v63[13]) = 0;
    WORD2(v63[10]) = 0;
    v63[11] = 0LL;
    LODWORD(v63[12]) = 0;
    do
    {
      if ( v14 == -2147483606 )
        break;
      v15 = v13[v7 - ((char *)&v63[14] + 3) + 115];
      if ( !v15 )
        break;
      *v13++ = v15;
      --v14;
    }
    while ( v14 );
    v16 = v13 - 1;
    if ( v14 )
      v16 = v13;
    *v16 = 0;
    memmove(v63, v7, v12);
    LODWORD(v63[0]) = 248;
    v7 = (char *)v63;
  }
  if ( !*((_QWORD *)v7 + 7) )
  {
    if ( !*((_QWORD *)v7 + 8) )
      goto LABEL_22;
LABEL_21:
    DeviceCapabilities = -1073741811;
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0xDu,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      v7);
    goto LABEL_103;
  }
  if ( !*((_QWORD *)v7 + 8) )
    goto LABEL_21;
LABEL_22:
  v44 = 1;
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 32) )
    {
      DeviceCapabilities = -1073741811;
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0xEu,
        (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
      goto LABEL_103;
    }
    if ( *(_DWORD *)(v6 + 24) == 2 )
    {
      v17 = *(_OWORD *)v6;
      v44 = 2;
      v18 = *(_OWORD *)(v6 + 16);
      v59 = v17;
      v19 = *(_OWORD *)(v6 + 32);
      v60 = v18;
      DWORD2(v60) = 1;
      *(_QWORD *)&v18 = *(_QWORD *)(v6 + 48);
      v6 = (__int64)&v59;
      v61 = v19;
      v62 = v18;
    }
  }
  memset(v43, 0, sizeof(v43));
  v43[6] = off_1C0022018;
  LODWORD(v43[0]) = 56;
  v43[3] = 0x100000001LL;
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
          WdfDriverGlobals,
          a2,
          v43,
          &v53);
  DeviceCapabilities = v20;
  if ( v20 < 0 )
  {
    v21 = 15;
LABEL_29:
    LODWORD(CsqReleaseLock) = v20;
LABEL_30:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v21,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      CsqReleaseLock);
    goto LABEL_99;
  }
  *(_DWORD *)v53 = 2018853975;
  *v55 = 0LL;
  memset(v43, 0, sizeof(v43));
  v23 = v43;
  v43[6] = off_1C0022040;
  LODWORD(v43[0]) = 56;
  v43[2] = Controller_EvtDestroyCallback;
  LODWORD(v43[3]) = 1;
  if ( v6 )
    v23 = (_QWORD *)v6;
  HIDWORD(v43[3]) = 1;
  v45 = 0LL;
  v24 = -v6;
  v23[4] = a2;
  *((_DWORD *)v23 + 6) = 2;
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
                         WdfDriverGlobals,
                         v23,
                         &v45);
  if ( DeviceCapabilities < 0 )
    goto LABEL_38;
  if ( ((unsigned __int64)v43 & -(__int64)(v24 != 0)) != 0 )
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _QWORD))(WdfFunctions_01015 + 1624))(
                           WdfDriverGlobals,
                           v45,
                           (unsigned __int64)v43 & -(__int64)(v24 != 0),
                           0LL);
  if ( DeviceCapabilities < 0 )
  {
LABEL_38:
    if ( v45 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v8 = 0LL;
  }
  else
  {
    v8 = v45;
  }
  if ( DeviceCapabilities < 0 )
  {
    v21 = 16;
    goto LABEL_43;
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1C0022040);
  if ( *((_WORD *)v7 + 80) )
  {
    v20 = Controller_SetIdStrings(v8, v7 + 160, v7 + 176, v7 + 192);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 17;
      goto LABEL_29;
    }
  }
  v25 = v44;
  *(_QWORD *)(v9 + 8) = g_UcxTriageInfo;
  *(_DWORD *)v9 = 1819440195;
  *(_QWORD *)(v9 + 16) = a2;
  *(_DWORD *)(v9 + 1224) = v25;
  if ( !qword_1C0023A98 )
    qword_1C0023A98 = (__int64)&g_WdfDriverUcxContext;
  qword_1C0023B70 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 3448))(WdfDriverGlobals);
  v26 = (__int64 *)(v9 + 24);
  *(_QWORD *)(v9 + 32) = 0LL;
  *(_QWORD *)(v9 + 24) = 0LL;
  *(_QWORD *)(v9 + 40) = v8;
  memmove((void *)(v9 + 48), v7, *(unsigned int *)v7);
  memset((void *)(v9 + 208), 0, 0x30uLL);
  *(_QWORD *)(v53 + 8) = v9;
  WPP_RECORDER_SF_qq(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    1u,
    0x12u,
    (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
    v8,
    v9);
  KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 488));
  *(_QWORD *)(v9 + 496) = 0LL;
  v27 = StateMachineEngine_Init(
          v9,
          v9 + 504,
          v8,
          v9,
          18,
          &ControllerResetStateTable,
          Etw_UcxControllerStateMachineEvent,
          Etw_UcxControllerStateMachineTransition,
          v25 == 2);
  DeviceCapabilities = v27;
  if ( v27 >= 0 )
  {
    *(_BYTE *)(v9 + 893) |= 2u;
    *(_BYTE *)(v9 + 1016) = 1;
    KeInitializeEvent((PRKEVENT)(v9 + 928), SynchronizationEvent, 0);
    KeInitializeEvent((PRKEVENT)(v9 + 960), SynchronizationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 992));
    *(_DWORD *)(v9 + 1004) = 1;
    *(_DWORD *)(v9 + 1012) = 0;
    *(_QWORD *)(v9 + 1160) = 0LL;
    *(_DWORD *)(v9 + 1168) = 0;
    v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(WdfDriverGlobals, a2);
    if ( MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v28 + 8)) )
      *(_BYTE *)(v9 + 1017) = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v56 + 8) + 8LL) & 4) != 0 )
      *(_BYTE *)(v9 + 1017) = 1;
    memset(v52, 0, sizeof(v52));
    LODWORD(v52[0]) = 96;
    *(_QWORD *)((char *)v52 + 4) = 1LL;
    v52[6] = Controller_EvtAddress0OwnershipIoInternalDeviceControl;
    memset(v43, 0, sizeof(v43));
    v43[6] = off_1C0022258;
    LODWORD(v43[0]) = 56;
    v43[3] = 0x100000001LL;
    v43[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v52,
                           v43,
                           &v46);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 20;
      goto LABEL_43;
    }
    memset(v47, 0, sizeof(v47));
    v47[0] = 0x100000028LL;
    LODWORD(v47[1]) = 1;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                           WdfDriverGlobals,
                           v46,
                           v47);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 21;
      goto LABEL_43;
    }
    v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v46,
            off_1C0022258);
    *(_DWORD *)v29 = 1129263169;
    *(_QWORD *)(v29 + 8) = v8;
    *(_QWORD *)(v9 + 296) = v46;
    v46 = 0LL;
    memset(v52, 0, sizeof(v52));
    LODWORD(v52[10]) = *((_DWORD *)v7 + 1);
    LODWORD(v52[0]) = 96;
    v52[6] = UsbDevice_EvtMgmtIoInternalDeviceControl;
    *(_QWORD *)((char *)v52 + 4) = 2LL;
    memset(v43, 0, sizeof(v43));
    v30 = v44;
    v31 = 1;
    LODWORD(v43[0]) = 56;
    HIDWORD(v43[3]) = 1;
    v43[4] = v8;
    if ( v44 == 2 )
      v31 = 2;
    LODWORD(v43[3]) = v31;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v52,
                           v43,
                           &v48);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 22;
      goto LABEL_43;
    }
    memset(v47, 0, sizeof(v47));
    v47[0] = 0x100000028LL;
    LODWORD(v47[1]) = 1;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
            WdfDriverGlobals,
            v48,
            v47);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 23;
      goto LABEL_29;
    }
    *(_QWORD *)(v9 + 304) = v48;
    v48 = 0LL;
    memset(v52, 0, sizeof(v52));
    LODWORD(v52[0]) = 96;
    *(_QWORD *)((char *)v52 + 4) = 1LL;
    v52[6] = UsbDevice_EvtTreePurgeIoInternalDeviceControl;
    memset(v43, 0, sizeof(v43));
    LODWORD(v43[0]) = 56;
    v43[3] = 0x100000001LL;
    v43[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v52,
                           v43,
                           &v49);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 24;
      goto LABEL_43;
    }
    memset(v47, 0, sizeof(v47));
    v47[0] = 0x100000028LL;
    LODWORD(v47[1]) = 1;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
            WdfDriverGlobals,
            v49,
            v47);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 25;
      goto LABEL_29;
    }
    *(_QWORD *)(v9 + 320) = v49;
    v49 = 0LL;
    memset(v52, 0, sizeof(v52));
    LODWORD(v52[10]) = -1;
    LODWORD(v52[0]) = 96;
    *(_QWORD *)((char *)v52 + 4) = 2LL;
    v52[6] = UsbDevice_EvtFailMgmtIoInternalDeviceControl;
    memset(v43, 0, sizeof(v43));
    LODWORD(v43[0]) = 56;
    v43[3] = 0x100000001LL;
    v43[4] = v8;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015
                                                                                                 + 1216))(
            WdfDriverGlobals,
            a2,
            v52,
            v43,
            &v54);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 26;
      goto LABEL_29;
    }
    *(_QWORD *)(v9 + 312) = v54;
    v54 = 0LL;
    memset(v52, 0, sizeof(v52));
    LODWORD(v52[0]) = 96;
    *(_QWORD *)((char *)v52 + 4) = 1LL;
    v52[5] = Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl;
    memset(v43, 0, sizeof(v43));
    LODWORD(v43[0]) = 56;
    v43[3] = 0x100000001LL;
    v43[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v52,
                           v43,
                           &v57);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 27;
      goto LABEL_43;
    }
    *(_QWORD *)(v9 + 1256) = v57;
    memset(v52, 0, sizeof(v52));
    LODWORD(v52[0]) = 96;
    *(_QWORD *)((char *)v52 + 4) = 3LL;
    v52[9] = Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue;
    memset(v43, 0, sizeof(v43));
    LODWORD(v43[0]) = 56;
    v43[3] = 0x100000001LL;
    v43[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v52,
                           v43,
                           &v58);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 28;
      goto LABEL_43;
    }
    *(_QWORD *)(v9 + 1248) = v58;
    memset(v43, 0, sizeof(v43));
    LODWORD(v43[0]) = 56;
    v43[3] = 0x100000001LL;
    v43[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64))(WdfFunctions_01015 + 104))(
                           WdfDriverGlobals,
                           v43,
                           v9 + 1232);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 29;
      goto LABEL_43;
    }
    memset(v43, 0, sizeof(v43));
    LODWORD(v43[0]) = 56;
    v43[3] = 0x100000001LL;
    v43[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64))(WdfFunctions_01015 + 2520))(
                           WdfDriverGlobals,
                           v43,
                           v9 + 1240);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 30;
      goto LABEL_43;
    }
    memset(v52, 0, sizeof(v52));
    LODWORD(v52[10]) = -1;
    v52[6] = Controller_EvtDefaultIoInternalDeviceControl;
    LODWORD(v52[0]) = 96;
    v52[5] = Controller_EvtDefaultIoDeviceControl;
    *(_QWORD *)((char *)v52 + 4) = 2LL;
    memset(v43, 0, sizeof(v43));
    v32 = 1;
    LODWORD(v43[0]) = 56;
    HIDWORD(v43[3]) = 1;
    v43[4] = v8;
    if ( v30 == 2 )
      v32 = 2;
    LODWORD(v43[3]) = v32;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015
                                                                                                 + 1216))(
            WdfDriverGlobals,
            a2,
            v52,
            v43,
            &v50);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 31;
      goto LABEL_29;
    }
    memset(v47, 0, sizeof(v47));
    v47[2] = Controller_EvtDefaultIoWdfIrpForForwardProgress;
    v47[0] = 0x100000028LL;
    LODWORD(v47[1]) = 2;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
            WdfDriverGlobals,
            v50,
            v47);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 32;
      goto LABEL_29;
    }
    *(_QWORD *)(v9 + 328) = v50;
    v50 = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 480));
    IoCsqInitialize(
      (PIO_CSQ)(v9 + 416),
      (PIO_CSQ_INSERT_IRP)guard_check_icall_nop,
      (PIO_CSQ_REMOVE_IRP)guard_check_icall_nop,
      (PIO_CSQ_PEEK_NEXT_IRP)Usbd_BusEnumLogEntry,
      (PIO_CSQ_ACQUIRE_LOCK)Controller_CsqAcquireAbortPipeIrpLock,
      (PIO_CSQ_RELEASE_LOCK)Controller_CsqReleaseAbortPipeIrpLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)Controller_CsqCompleteCancelledAbortPipeIrp);
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
            WdfDriverGlobals,
            a2,
            &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
            0LL);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 33;
      goto LABEL_29;
    }
    memset(v43, 0, sizeof(v43));
    LODWORD(v43[0]) = 56;
    v43[3] = 0x100000001LL;
    v43[4] = v8;
    v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
            WdfDriverGlobals,
            0LL,
            v43,
            &v51);
    DeviceCapabilities = v33;
    if ( v33 >= 0 )
    {
      v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
              WdfDriverGlobals,
              a2,
              &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
              0LL,
              v51);
      DeviceCapabilities = v33;
      if ( v33 >= 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, const char *))(WdfFunctions_01015 + 1640))(
          WdfDriverGlobals,
          v51,
          &UcxControllerCreate,
          1105LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
        *(_QWORD *)(v9 + 336) = v51;
        DeviceCapabilities = UcxControllerGetDeviceCapabilities(a2, (_DWORD *)(v9 + 352));
        if ( DeviceCapabilities >= 0 )
        {
          *(_DWORD *)(v9 + 1144) = 0;
          v20 = Wmi_Create(a2);
          DeviceCapabilities = v20;
          if ( v20 >= 0 )
          {
            KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 1024));
            *(_QWORD *)(v9 + 1040) = v9 + 1032;
            *(_QWORD *)(v9 + 1032) = v9 + 1032;
            KeInitializeEvent((PRKEVENT)(v9 + 1056), NotificationEvent, 0);
            *(_BYTE *)(v9 + 1138) = 1;
            *(_BYTE *)(v9 + 1141) = 1;
            *(_BYTE *)(v9 + 1136) = 0;
            KeInitializeMutex((PRKMUTEX)(v9 + 1080), 0);
            v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
            v36 = g_WdfDriverUcxContext + 16;
            v37 = *(__int64 ***)(g_WdfDriverUcxContext + 24);
            if ( *v37 != (__int64 *)(g_WdfDriverUcxContext + 16) )
              __fastfail(3u);
            *v26 = v36;
            *(_QWORD *)(v9 + 32) = v37;
            *v37 = v26;
            *(_QWORD *)(v36 + 8) = v26;
            ++*(_DWORD *)(g_WdfDriverUcxContext + 40);
            KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v35);
            goto LABEL_99;
          }
          v21 = 37;
          goto LABEL_29;
        }
        v21 = 36;
LABEL_43:
        LODWORD(CsqReleaseLock) = DeviceCapabilities;
        goto LABEL_30;
      }
      v34 = 35;
    }
    else
    {
      v34 = 34;
    }
    LODWORD(CsqCompleteCanceledIrpa) = v33;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v34,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      a2,
      CsqCompleteCanceledIrpa);
  }
  else
  {
    LODWORD(CsqCompleteCanceledIrp) = v27;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x13u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      v9,
      CsqCompleteCanceledIrp);
  }
LABEL_99:
  if ( DeviceCapabilities >= 0 )
  {
    *v55 = v8;
    Etw_UcxControllerCreate(v22, v9);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v8);
  }
LABEL_103:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(CsqReleaseLock) = DeviceCapabilities;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x26u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      CsqReleaseLock);
  }
  return (unsigned int)DeviceCapabilities;
}
