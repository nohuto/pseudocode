/*
 * XREFs of _UcxControllerCreate @ 0x1C000E5A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002958 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002A84 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_PPPP @ 0x1C000DFBC (WPP_RECORDER_SF_PPPP.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000E3DC (UcxControllerGetDeviceCapabilities.c)
 *     Controller_SetIdStrings @ 0x1C000F870 (Controller_SetIdStrings.c)
 *     StateMachineEngine_Init @ 0x1C0015B4C (StateMachineEngine_Init.c)
 *     Etw_UcxControllerCreate @ 0x1C001BEAC (Etw_UcxControllerCreate.c)
 *     Wmi_Create @ 0x1C001CB88 (Wmi_Create.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001D300 (memmove.c)
 *     memset @ 0x1C001D640 (memset.c)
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
  PWDF_DRIVER_GLOBALS v24; // rcx
  __int64 v25; // r12
  int v26; // ebx
  __int64 *v27; // r12
  int v28; // eax
  PWDF_DRIVER_GLOBALS v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // r14d
  int v34; // eax
  int v35; // eax
  int v36; // eax
  unsigned __int16 v37; // r9
  KIRQL v38; // al
  __int64 v39; // rdx
  __int64 **v40; // r8
  int CsqAcquireLock; // [rsp+20h] [rbp-E0h]
  PIO_CSQ_RELEASE_LOCK CsqReleaseLock; // [rsp+28h] [rbp-D8h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrp; // [rsp+30h] [rbp-D0h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrpa; // [rsp+30h] [rbp-D0h]
  _QWORD v46[7]; // [rsp+50h] [rbp-B0h] BYREF
  int v47; // [rsp+88h] [rbp-78h]
  __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  __int64 v49; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v50[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v53; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v54; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v55[12]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v56; // [rsp+150h] [rbp+50h] BYREF
  __int64 v57; // [rsp+158h] [rbp+58h] BYREF
  __int64 *v58; // [rsp+160h] [rbp+60h]
  __int64 v59; // [rsp+168h] [rbp+68h]
  __int64 v60; // [rsp+170h] [rbp+70h] BYREF
  __int64 v61; // [rsp+178h] [rbp+78h] BYREF
  __int128 v62; // [rsp+180h] [rbp+80h] BYREF
  __int128 v63; // [rsp+190h] [rbp+90h]
  __int128 v64; // [rsp+1A0h] [rbp+A0h]
  __int64 v65; // [rsp+1B0h] [rbp+B0h]
  _QWORD v66[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v59 = a1;
  v58 = a5;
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
    memset(v66, 0, 0xF8uLL);
    HIDWORD(v66[0]) = -1;
    v13 = (char *)&v66[14] + 3;
    LODWORD(v66[10]) = 0x7FFFFFFF;
    v66[9] = 0x7FFFFFFF00000000LL;
    v14 = 40LL;
    BYTE4(v66[12]) = 0;
    BYTE1(v66[13]) = 0;
    BYTE6(v66[13]) = 0;
    WORD2(v66[10]) = 0;
    v66[11] = 0LL;
    LODWORD(v66[12]) = 0;
    do
    {
      if ( v14 == -2147483606 )
        break;
      v15 = v13[v7 - ((char *)&v66[14] + 3) + 115];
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
    memmove(v66, v7, v12);
    LODWORD(v66[0]) = 248;
    v7 = (char *)v66;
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
  v47 = 1;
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
      v47 = 2;
      v18 = *(_OWORD *)(v6 + 16);
      v62 = v17;
      v19 = *(_OWORD *)(v6 + 32);
      v63 = v18;
      DWORD2(v63) = 1;
      *(_QWORD *)&v18 = *(_QWORD *)(v6 + 48);
      v6 = (__int64)&v62;
      v64 = v19;
      v65 = v18;
    }
  }
  memset(v46, 0, sizeof(v46));
  v46[6] = off_1C0021048;
  LODWORD(v46[0]) = 56;
  v46[3] = 0x100000001LL;
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
          WdfDriverGlobals,
          a2,
          v46,
          &v56);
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
  *(_DWORD *)v56 = 2018853975;
  *v58 = 0LL;
  memset(v46, 0, sizeof(v46));
  v23 = v46;
  v24 = WdfDriverGlobals;
  v46[6] = off_1C0021070;
  LODWORD(v46[0]) = 56;
  if ( v6 )
    v23 = (_QWORD *)v6;
  v46[2] = Controller_EvtDestroyCallback;
  v46[3] = 0x100000001LL;
  v25 = -v6;
  v48 = 0LL;
  v23[4] = a2;
  *((_DWORD *)v23 + 6) = 2;
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
                         v24,
                         v23,
                         &v48);
  if ( DeviceCapabilities < 0 )
    goto LABEL_38;
  if ( ((unsigned __int64)v46 & -(__int64)(v25 != 0)) != 0 )
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _QWORD))(WdfFunctions_01015 + 1624))(
                           WdfDriverGlobals,
                           v48,
                           (unsigned __int64)v46 & -(__int64)(v25 != 0),
                           0LL);
  if ( DeviceCapabilities < 0 )
  {
LABEL_38:
    if ( v48 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v8 = 0LL;
  }
  else
  {
    v8 = v48;
  }
  if ( DeviceCapabilities < 0 )
  {
    v21 = 16;
    goto LABEL_43;
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1C0021070);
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
  v26 = v47;
  *(_QWORD *)(v9 + 8) = g_UcxTriageInfo;
  *(_DWORD *)v9 = 1819440195;
  *(_QWORD *)(v9 + 16) = a2;
  *(_DWORD *)(v9 + 1224) = v26;
  if ( !qword_1C0022AC8 )
    qword_1C0022AC8 = (__int64)&g_WdfDriverUcxContext;
  qword_1C0022BA0 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 3448))(WdfDriverGlobals);
  v27 = (__int64 *)(v9 + 24);
  *(_QWORD *)(v9 + 32) = 0LL;
  *(_QWORD *)(v9 + 24) = 0LL;
  *(_QWORD *)(v9 + 40) = v8;
  memmove((void *)(v9 + 48), v7, *(unsigned int *)v7);
  memset((void *)(v9 + 208), 0, 0x30uLL);
  *(_QWORD *)(v56 + 8) = v9;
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
  v28 = StateMachineEngine_Init(
          v9,
          v9 + 504,
          v8,
          v9,
          18,
          &ControllerResetStateTable,
          Etw_UcxControllerStateMachineEvent,
          Etw_UcxControllerStateMachineTransition,
          v26 == 2);
  DeviceCapabilities = v28;
  if ( v28 >= 0 )
  {
    *(_BYTE *)(v9 + 893) |= 2u;
    *(_BYTE *)(v9 + 1016) = 1;
    KeInitializeEvent((PRKEVENT)(v9 + 928), SynchronizationEvent, 0);
    KeInitializeEvent((PRKEVENT)(v9 + 960), SynchronizationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 992));
    v29 = WdfDriverGlobals;
    *(_DWORD *)(v9 + 1012) = 0;
    *(_QWORD *)(v9 + 1160) = 0LL;
    *(_DWORD *)(v9 + 1168) = 0;
    v30 = WdfFunctions_01015;
    *(_DWORD *)(v9 + 1004) = 1;
    v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(v30 + 248))(v29, a2);
    if ( MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v31 + 8)) )
      *(_BYTE *)(v9 + 1017) = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v59 + 8) + 8LL) & 4) != 0 )
      *(_BYTE *)(v9 + 1017) = 1;
    memset(v55, 0, sizeof(v55));
    LODWORD(v55[0]) = 96;
    *(_QWORD *)((char *)v55 + 4) = 1LL;
    v55[6] = Controller_EvtAddress0OwnershipIoInternalDeviceControl;
    memset(v46, 0, sizeof(v46));
    v46[6] = off_1C0021288;
    LODWORD(v46[0]) = 56;
    v46[3] = 0x100000001LL;
    v46[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v55,
                           v46,
                           &v49);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 20;
      goto LABEL_43;
    }
    memset(v50, 0, sizeof(v50));
    v50[0] = 0x100000028LL;
    LODWORD(v50[1]) = 1;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                           WdfDriverGlobals,
                           v49,
                           v50);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 21;
      goto LABEL_43;
    }
    v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v49,
            off_1C0021288);
    *(_DWORD *)v32 = 1129263169;
    *(_QWORD *)(v32 + 8) = v8;
    *(_QWORD *)(v9 + 296) = v49;
    v49 = 0LL;
    memset(v55, 0, sizeof(v55));
    LODWORD(v55[10]) = *((_DWORD *)v7 + 1);
    LODWORD(v55[0]) = 96;
    v55[6] = UsbDevice_EvtMgmtIoInternalDeviceControl;
    *(_QWORD *)((char *)v55 + 4) = 2LL;
    memset(v46, 0, sizeof(v46));
    v33 = v47;
    v34 = 1;
    LODWORD(v46[0]) = 56;
    HIDWORD(v46[3]) = 1;
    v46[4] = v8;
    if ( v47 == 2 )
      v34 = 2;
    LODWORD(v46[3]) = v34;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v55,
                           v46,
                           &v51);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 22;
      goto LABEL_43;
    }
    memset(v50, 0, sizeof(v50));
    v50[0] = 0x100000028LL;
    LODWORD(v50[1]) = 1;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
            WdfDriverGlobals,
            v51,
            v50);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 23;
      goto LABEL_29;
    }
    *(_QWORD *)(v9 + 304) = v51;
    v51 = 0LL;
    memset(v55, 0, sizeof(v55));
    LODWORD(v55[0]) = 96;
    *(_QWORD *)((char *)v55 + 4) = 1LL;
    v55[6] = UsbDevice_EvtTreePurgeIoInternalDeviceControl;
    memset(v46, 0, sizeof(v46));
    LODWORD(v46[0]) = 56;
    v46[3] = 0x100000001LL;
    v46[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v55,
                           v46,
                           &v52);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 24;
      goto LABEL_43;
    }
    memset(v50, 0, sizeof(v50));
    v50[0] = 0x100000028LL;
    LODWORD(v50[1]) = 1;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
            WdfDriverGlobals,
            v52,
            v50);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 25;
      goto LABEL_29;
    }
    *(_QWORD *)(v9 + 320) = v52;
    v52 = 0LL;
    memset(v55, 0, sizeof(v55));
    LODWORD(v55[10]) = -1;
    LODWORD(v55[0]) = 96;
    *(_QWORD *)((char *)v55 + 4) = 2LL;
    v55[6] = UsbDevice_EvtFailMgmtIoInternalDeviceControl;
    memset(v46, 0, sizeof(v46));
    LODWORD(v46[0]) = 56;
    v46[3] = 0x100000001LL;
    v46[4] = v8;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015
                                                                                                 + 1216))(
            WdfDriverGlobals,
            a2,
            v55,
            v46,
            &v57);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 26;
      goto LABEL_29;
    }
    *(_QWORD *)(v9 + 312) = v57;
    v57 = 0LL;
    memset(v55, 0, sizeof(v55));
    LODWORD(v55[0]) = 96;
    *(_QWORD *)((char *)v55 + 4) = 1LL;
    v55[5] = Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl;
    memset(v46, 0, sizeof(v46));
    LODWORD(v46[0]) = 56;
    v46[3] = 0x100000001LL;
    v46[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v55,
                           v46,
                           &v60);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 27;
      goto LABEL_43;
    }
    *(_QWORD *)(v9 + 1256) = v60;
    memset(v55, 0, sizeof(v55));
    LODWORD(v55[0]) = 96;
    *(_QWORD *)((char *)v55 + 4) = 3LL;
    v55[9] = Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue;
    memset(v46, 0, sizeof(v46));
    LODWORD(v46[0]) = 56;
    v46[3] = 0x100000001LL;
    v46[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v55,
                           v46,
                           &v61);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 28;
      goto LABEL_43;
    }
    *(_QWORD *)(v9 + 1248) = v61;
    memset(v46, 0, sizeof(v46));
    LODWORD(v46[0]) = 56;
    v46[3] = 0x100000001LL;
    v46[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64))(WdfFunctions_01015 + 104))(
                           WdfDriverGlobals,
                           v46,
                           v9 + 1232);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 29;
      goto LABEL_43;
    }
    memset(v46, 0, sizeof(v46));
    LODWORD(v46[0]) = 56;
    v46[3] = 0x100000001LL;
    v46[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64))(WdfFunctions_01015 + 2520))(
                           WdfDriverGlobals,
                           v46,
                           v9 + 1240);
    if ( DeviceCapabilities < 0 )
    {
      v21 = 30;
      goto LABEL_43;
    }
    memset(v55, 0, sizeof(v55));
    LODWORD(v55[10]) = -1;
    v55[6] = Controller_EvtDefaultIoInternalDeviceControl;
    LODWORD(v55[0]) = 96;
    v55[5] = Controller_EvtDefaultIoDeviceControl;
    *(_QWORD *)((char *)v55 + 4) = 2LL;
    memset(v46, 0, sizeof(v46));
    v35 = 1;
    LODWORD(v46[0]) = 56;
    HIDWORD(v46[3]) = 1;
    v46[4] = v8;
    if ( v33 == 2 )
      v35 = 2;
    LODWORD(v46[3]) = v35;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015
                                                                                                 + 1216))(
            WdfDriverGlobals,
            a2,
            v55,
            v46,
            &v53);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 31;
      goto LABEL_29;
    }
    memset(v50, 0, sizeof(v50));
    v50[2] = Controller_EvtDefaultIoWdfIrpForForwardProgress;
    v50[0] = 0x100000028LL;
    LODWORD(v50[1]) = 2;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
            WdfDriverGlobals,
            v53,
            v50);
    DeviceCapabilities = v20;
    if ( v20 < 0 )
    {
      v21 = 32;
      goto LABEL_29;
    }
    *(_QWORD *)(v9 + 328) = v53;
    v53 = 0LL;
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
    memset(v46, 0, sizeof(v46));
    LODWORD(v46[0]) = 56;
    v46[3] = 0x100000001LL;
    v46[4] = v8;
    v36 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
            WdfDriverGlobals,
            0LL,
            v46,
            &v54);
    DeviceCapabilities = v36;
    if ( v36 >= 0 )
    {
      v36 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
              WdfDriverGlobals,
              a2,
              &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
              0LL,
              v54);
      DeviceCapabilities = v36;
      if ( v36 >= 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, const char *))(WdfFunctions_01015 + 1640))(
          WdfDriverGlobals,
          v54,
          &UcxControllerCreate,
          1105LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
        *(_QWORD *)(v9 + 336) = v54;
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
            v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
            v39 = g_WdfDriverUcxContext + 16;
            v40 = *(__int64 ***)(g_WdfDriverUcxContext + 24);
            if ( *v40 != (__int64 *)(g_WdfDriverUcxContext + 16) )
              __fastfail(3u);
            *v27 = v39;
            *(_QWORD *)(v9 + 32) = v40;
            *v40 = v27;
            *(_QWORD *)(v39 + 8) = v27;
            ++*(_DWORD *)(g_WdfDriverUcxContext + 40);
            KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v38);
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
      v37 = 35;
    }
    else
    {
      v37 = 34;
    }
    LODWORD(CsqCompleteCanceledIrpa) = v36;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v37,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      a2,
      CsqCompleteCanceledIrpa);
  }
  else
  {
    LODWORD(CsqCompleteCanceledIrp) = v28;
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
    *v58 = v8;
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
