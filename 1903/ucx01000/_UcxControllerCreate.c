/*
 * XREFs of _UcxControllerCreate @ 0x1C0010410
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_PPPP @ 0x1C000FDD4 (WPP_RECORDER_SF_PPPP.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C0010224 (UcxControllerGetDeviceCapabilities.c)
 *     Controller_SetIdStrings @ 0x1C0011990 (Controller_SetIdStrings.c)
 *     StateMachineEngine_Init @ 0x1C0018228 (StateMachineEngine_Init.c)
 *     Etw_UcxControllerCreate @ 0x1C001ED1C (Etw_UcxControllerCreate.c)
 *     Wmi_Create @ 0x1C001FE20 (Wmi_Create.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00204C0 (memmove.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall UcxControllerCreate(__int64 a1, __int64 a2, char *a3, _OWORD *a4, unsigned __int64 *a5)
{
  unsigned __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ebx
  unsigned __int16 v13; // r9
  size_t v14; // rcx
  char *v15; // rdx
  __int64 v16; // r8
  char v17; // al
  char *v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int64 v22; // rcx
  unsigned __int16 v23; // r9
  _BYTE *v24; // rdx
  unsigned __int64 v25; // rdi
  int DeviceCapabilities; // eax
  int v27; // ebx
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // r12d
  int v32; // eax
  int v33; // eax
  int v34; // eax
  unsigned __int16 v35; // r9
  KIRQL v36; // al
  __int64 v37; // rdx
  _QWORD *v38; // r8
  int CsqAcquireLock; // [rsp+20h] [rbp-E0h]
  PIO_CSQ_RELEASE_LOCK CsqReleaseLock; // [rsp+28h] [rbp-D8h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrp; // [rsp+30h] [rbp-D0h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrpa; // [rsp+30h] [rbp-D0h]
  _BYTE v44[56]; // [rsp+50h] [rbp-B0h] BYREF
  int v45; // [rsp+88h] [rbp-78h]
  _QWORD v46[5]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v47; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v53[12]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v54; // [rsp+150h] [rbp+50h] BYREF
  __int64 v55; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  __int64 v58; // [rsp+170h] [rbp+70h] BYREF
  __int64 v59; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v60[4]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v61[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v57 = a1;
  v56 = a5;
  v8 = 0LL;
  v9 = 0LL;
  memset(v44, 0, sizeof(v44));
  memset(v60, 0, 0x38uLL);
  memset(v53, 0, sizeof(v53));
  memset(v46, 0, sizeof(v46));
  memset(v61, 0, 0xF8uLL);
  if ( !a5 )
  {
    v12 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)v12;
    v13 = 10;
    goto LABEL_4;
  }
  if ( a3 )
  {
    v14 = *(unsigned int *)a3;
    if ( (_DWORD)v14 != 248 )
    {
      if ( (_DWORD)v14 != 160 && (_DWORD)v14 != 208 )
      {
        v12 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (unsigned int)v12;
        CsqReleaseLock = (PIO_CSQ_RELEASE_LOCK)*(unsigned int *)a3;
        WPP_RECORDER_SF_PPPP(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
          v10,
          v11,
          CsqAcquireLock);
        goto LABEL_131;
      }
      HIDWORD(v61[0]) = -1;
      v15 = (char *)&v61[14] + 3;
      v61[9] = 0x7FFFFFFF00000000LL;
      LODWORD(v61[10]) = 0x7FFFFFFF;
      v16 = 40LL;
      BYTE4(v61[12]) = 0;
      BYTE1(v61[13]) = 0;
      BYTE6(v61[13]) = 0;
      WORD2(v61[10]) = 0;
      v61[11] = 0LL;
      LODWORD(v61[12]) = 0;
      do
      {
        if ( v16 == -2147483606 )
          break;
        v17 = v15[a3 - ((char *)&v61[14] + 3) + 115];
        if ( !v17 )
          break;
        *v15++ = v17;
        --v16;
      }
      while ( v16 );
      v18 = v15 - 1;
      if ( v16 )
        v18 = v15;
      *v18 = 0;
      memmove(v61, a3, v14);
      LODWORD(v61[0]) = 248;
      a3 = (char *)v61;
    }
    if ( *((_QWORD *)a3 + 7) )
    {
      if ( *((_QWORD *)a3 + 8) )
      {
LABEL_26:
        v45 = 1;
        if ( a4 )
        {
          if ( *((_QWORD *)a4 + 4) )
          {
            v12 = -1073741811;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return (unsigned int)v12;
            WPP_RECORDER_SF_(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              1u,
              0xEu,
              (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
            goto LABEL_131;
          }
          if ( *((_DWORD *)a4 + 6) == 2 )
          {
            v19 = *a4;
            v45 = 2;
            v20 = a4[1];
            v60[0] = v19;
            v21 = a4[2];
            v60[1] = v20;
            DWORD2(v60[1]) = 1;
            *(_QWORD *)&v20 = *((_QWORD *)a4 + 6);
            a4 = v60;
            v60[2] = v21;
            *(_QWORD *)&v60[3] = v20;
          }
        }
        memset(v44, 0, sizeof(v44));
        *(_QWORD *)&v44[48] = off_1C0024018;
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *, __int64 *))(WdfFunctions_01015 + 1624))(
                WdfDriverGlobals,
                a2,
                v44,
                &v54);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_127;
          v23 = 15;
          goto LABEL_35;
        }
        v24 = v44;
        v47 = 0LL;
        if ( a4 )
          v24 = a4;
        *(_DWORD *)v54 = 2018853975;
        *(_QWORD *)&v44[4] = 0LL;
        *(_DWORD *)&v44[12] = 0;
        *(_OWORD *)&v44[32] = 0LL;
        *v56 = 0LL;
        *(_QWORD *)&v44[48] = off_1C0024040;
        *(_QWORD *)&v44[16] = Controller_EvtDestroyCallback;
        *(_DWORD *)v44 = 56;
        v25 = (unsigned __int64)v44 & -(__int64)(a4 != 0LL);
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        *((_QWORD *)v24 + 4) = a2;
        *((_DWORD *)v24 + 6) = 2;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _BYTE *, unsigned __int64 *))(WdfFunctions_01015 + 1656))(
                WdfDriverGlobals,
                v24,
                &v47);
        if ( v12 < 0 )
          goto LABEL_44;
        if ( v25 )
          v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, unsigned __int64, _QWORD))(WdfFunctions_01015 + 1624))(
                  WdfDriverGlobals,
                  v47,
                  v25,
                  0LL);
        if ( v12 < 0 )
        {
LABEL_44:
          if ( v47 )
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
        }
        else
        {
          v8 = v47;
        }
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 16;
LABEL_35:
            LODWORD(CsqReleaseLock) = v12;
LABEL_36:
            WPP_RECORDER_SF_d(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              1u,
              v23,
              (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
              CsqReleaseLock);
            goto LABEL_127;
          }
          goto LABEL_127;
        }
        v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
               WdfDriverGlobals,
               v8,
               off_1C0024040);
        if ( *((_WORD *)a3 + 80) )
        {
          DeviceCapabilities = Controller_SetIdStrings(v8, a3 + 160, a3 + 176, a3 + 192);
          v12 = DeviceCapabilities;
          if ( DeviceCapabilities < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_127;
            v23 = 17;
            goto LABEL_53;
          }
        }
        v27 = v45;
        *(_QWORD *)(v9 + 8) = g_UcxTriageInfo;
        *(_DWORD *)v9 = 1819440195;
        *(_QWORD *)(v9 + 16) = a2;
        *(_DWORD *)(v9 + 1224) = v27;
        if ( !qword_1C0025A98 )
          qword_1C0025A98 = (__int64)&g_WdfDriverUcxContext;
        qword_1C0025B70 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 3448))(WdfDriverGlobals);
        *(_QWORD *)(v9 + 32) = 0LL;
        *(_QWORD *)(v9 + 24) = 0LL;
        *(_QWORD *)(v9 + 40) = v8;
        memmove((void *)(v9 + 48), a3, *(unsigned int *)a3);
        memset((void *)(v9 + 208), 0, 0x30uLL);
        *(_QWORD *)(v54 + 8) = v9;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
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
                (int)v9 + 504,
                v8,
                v9,
                18,
                (__int64)&ControllerResetStateTable,
                (__int64)Etw_UcxControllerStateMachineEvent,
                (__int64)Etw_UcxControllerStateMachineTransition,
                v27 == 2);
        v12 = v28;
        if ( v28 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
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
          goto LABEL_127;
        }
        *(_BYTE *)(v9 + 893) |= 2u;
        *(_BYTE *)(v9 + 1016) = 1;
        KeInitializeEvent((PRKEVENT)(v9 + 928), SynchronizationEvent, 0);
        KeInitializeEvent((PRKEVENT)(v9 + 960), SynchronizationEvent, 0);
        KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 992));
        *(_DWORD *)(v9 + 1004) = 1;
        *(_DWORD *)(v9 + 1012) = 0;
        *(_QWORD *)(v9 + 1160) = 0LL;
        *(_DWORD *)(v9 + 1168) = 0;
        v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(WdfDriverGlobals, a2);
        if ( MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v29 + 8)) )
          *(_BYTE *)(v9 + 1017) = 1;
        if ( (*(_DWORD *)(*(_QWORD *)(v57 + 8) + 8LL) & 4) != 0 )
          *(_BYTE *)(v9 + 1017) = 1;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[0]) = 96;
        v53[6] = Controller_EvtAddress0OwnershipIoInternalDeviceControl;
        *(_QWORD *)&v44[48] = off_1C0024258;
        *(_QWORD *)((char *)v53 + 4) = 1LL;
        memset(&v44[4], 0, 20);
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        *(_OWORD *)&v44[32] = v8;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _BYTE *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v44,
                &v48);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 20;
            goto LABEL_35;
          }
LABEL_127:
          if ( v12 >= 0 )
          {
            *v56 = v8;
            Etw_UcxControllerCreate(v22, v9);
          }
          else if ( v8 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64))(WdfFunctions_01015 + 1664))(
              WdfDriverGlobals,
              v8);
          }
          goto LABEL_131;
        }
        *(_OWORD *)((char *)&v46[1] + 4) = 0LL;
        *(_QWORD *)((char *)&v46[3] + 4) = 0LL;
        HIDWORD(v46[4]) = 0;
        v46[0] = 0x100000028LL;
        LODWORD(v46[1]) = 1;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                WdfDriverGlobals,
                v48,
                v46);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 21;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v48,
                off_1C0024258);
        *(_DWORD *)v30 = 1129263169;
        *(_QWORD *)(v30 + 8) = v8;
        *(_QWORD *)(v9 + 296) = v48;
        v48 = 0LL;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[10]) = *((_DWORD *)a3 + 1);
        LODWORD(v53[0]) = 96;
        v53[6] = UsbDevice_EvtMgmtIoInternalDeviceControl;
        *(_QWORD *)((char *)v53 + 4) = 2LL;
        memset(v44, 0, sizeof(v44));
        v31 = v45;
        v32 = 1;
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[28] = 1;
        *(_QWORD *)&v44[32] = v8;
        if ( v45 == 2 )
          v32 = 2;
        *(_DWORD *)&v44[24] = v32;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _BYTE *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v44,
                &v49);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 22;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        *(_OWORD *)((char *)&v46[1] + 4) = 0LL;
        *(_QWORD *)((char *)&v46[3] + 4) = 0LL;
        HIDWORD(v46[4]) = 0;
        v46[0] = 0x100000028LL;
        LODWORD(v46[1]) = 1;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                WdfDriverGlobals,
                v49,
                v46);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 23;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        *(_QWORD *)(v9 + 304) = v49;
        v49 = 0LL;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[0]) = 96;
        v53[6] = UsbDevice_EvtTreePurgeIoInternalDeviceControl;
        *(_QWORD *)((char *)v53 + 4) = 1LL;
        memset(v44, 0, sizeof(v44));
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        *(_QWORD *)&v44[32] = v8;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _BYTE *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v44,
                &v50);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 24;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        *(_OWORD *)((char *)&v46[1] + 4) = 0LL;
        *(_QWORD *)((char *)&v46[3] + 4) = 0LL;
        HIDWORD(v46[4]) = 0;
        v46[0] = 0x100000028LL;
        LODWORD(v46[1]) = 1;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                WdfDriverGlobals,
                v50,
                v46);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 25;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        *(_QWORD *)(v9 + 320) = v50;
        v50 = 0LL;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[10]) = -1;
        v53[6] = UsbDevice_EvtFailMgmtIoInternalDeviceControl;
        LODWORD(v53[0]) = 96;
        *(_QWORD *)((char *)v53 + 4) = 2LL;
        memset(v44, 0, sizeof(v44));
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        *(_QWORD *)&v44[32] = v8;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _BYTE *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v44,
                &v55);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 26;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        *(_QWORD *)(v9 + 312) = v55;
        v55 = 0LL;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[0]) = 96;
        v53[5] = Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl;
        *(_QWORD *)((char *)v53 + 4) = 1LL;
        memset(v44, 0, sizeof(v44));
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        *(_QWORD *)&v44[32] = v8;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _BYTE *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v44,
                &v58);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 27;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        *(_QWORD *)(v9 + 1256) = v58;
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[0]) = 96;
        *(_QWORD *)((char *)v53 + 4) = 3LL;
        v53[9] = Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue;
        memset(v44, 0, sizeof(v44));
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        *(_QWORD *)&v44[32] = v8;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _BYTE *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v44,
                &v59);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 28;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        *(_QWORD *)(v9 + 1248) = v59;
        memset(v44, 0, sizeof(v44));
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        *(_QWORD *)&v44[32] = v8;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _BYTE *, __int64))(WdfFunctions_01015 + 104))(
                WdfDriverGlobals,
                v44,
                v9 + 1232);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 29;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        memset(v44, 0, sizeof(v44));
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        *(_QWORD *)&v44[32] = v8;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _BYTE *, __int64))(WdfFunctions_01015 + 2520))(
                WdfDriverGlobals,
                v44,
                v9 + 1240);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 30;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        memset(v53, 0, sizeof(v53));
        LODWORD(v53[10]) = -1;
        v53[6] = Controller_EvtDefaultIoInternalDeviceControl;
        LODWORD(v53[0]) = 96;
        v53[5] = Controller_EvtDefaultIoDeviceControl;
        *(_QWORD *)((char *)v53 + 4) = 2LL;
        memset(v44, 0, sizeof(v44));
        v33 = 1;
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[28] = 1;
        *(_QWORD *)&v44[32] = v8;
        if ( v31 == 2 )
          v33 = 2;
        *(_DWORD *)&v44[24] = v33;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _BYTE *, __int64 *))(WdfFunctions_01015 + 1216))(
                WdfDriverGlobals,
                a2,
                v53,
                v44,
                &v51);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 31;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        v46[2] = Controller_EvtDefaultIoWdfIrpForForwardProgress;
        v46[1] = 2LL;
        *(_OWORD *)&v46[3] = 0LL;
        v46[0] = 0x100000028LL;
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                WdfDriverGlobals,
                v51,
                v46);
        if ( v12 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 32;
            goto LABEL_35;
          }
          goto LABEL_127;
        }
        *(_QWORD *)(v9 + 328) = v51;
        v51 = 0LL;
        KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 480));
        IoCsqInitialize(
          (PIO_CSQ)(v9 + 416),
          (PIO_CSQ_INSERT_IRP)guard_check_icall_nop,
          (PIO_CSQ_REMOVE_IRP)guard_check_icall_nop,
          (PIO_CSQ_PEEK_NEXT_IRP)Usbd_BusEnumLogEntry,
          (PIO_CSQ_ACQUIRE_LOCK)Controller_CsqAcquireAbortPipeIrpLock,
          (PIO_CSQ_RELEASE_LOCK)Controller_CsqReleaseAbortPipeIrpLock,
          (PIO_CSQ_COMPLETE_CANCELED_IRP)Controller_CsqCompleteCancelledAbortPipeIrp);
        DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
                               WdfDriverGlobals,
                               a2,
                               &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                               0LL);
        v12 = DeviceCapabilities;
        if ( DeviceCapabilities < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_127;
          v23 = 33;
          goto LABEL_53;
        }
        memset(v44, 0, sizeof(v44));
        *(_DWORD *)v44 = 56;
        *(_DWORD *)&v44[24] = 1;
        *(_DWORD *)&v44[28] = 1;
        *(_QWORD *)&v44[32] = v8;
        v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _BYTE *, __int64 *))(WdfFunctions_01015 + 2464))(
                WdfDriverGlobals,
                0LL,
                v44,
                &v52);
        v12 = v34;
        if ( v34 >= 0 )
        {
          v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015
                                                                                                 + 632))(
                  WdfDriverGlobals,
                  a2,
                  &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                  0LL,
                  v52);
          v12 = v34;
          if ( v34 >= 0 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, const char *))(WdfFunctions_01015
                                                                                                + 1640))(
              WdfDriverGlobals,
              v52,
              &UcxControllerCreate,
              1105LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
            *(_QWORD *)(v9 + 336) = v52;
            DeviceCapabilities = UcxControllerGetDeviceCapabilities(a2, (_DWORD *)(v9 + 352));
            v12 = DeviceCapabilities;
            if ( DeviceCapabilities >= 0 )
            {
              *(_DWORD *)(v9 + 1144) = 0;
              v12 = Wmi_Create(a2);
              if ( v12 >= 0 )
              {
                KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 1024));
                *(_QWORD *)(v9 + 1040) = v9 + 1032;
                *(_QWORD *)(v9 + 1032) = v9 + 1032;
                KeInitializeEvent((PRKEVENT)(v9 + 1056), NotificationEvent, 0);
                *(_BYTE *)(v9 + 1138) = 1;
                *(_BYTE *)(v9 + 1136) = 0;
                *(_BYTE *)(v9 + 1141) = 1;
                KeInitializeMutex((PRKMUTEX)(v9 + 1080), 0);
                v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
                v37 = g_WdfDriverUcxContext + 16;
                v38 = *(_QWORD **)(g_WdfDriverUcxContext + 24);
                if ( *v38 != g_WdfDriverUcxContext + 16 )
                  __fastfail(3u);
                *(_QWORD *)(v9 + 24) = v37;
                *(_QWORD *)(v9 + 32) = v38;
                *v38 = v9 + 24;
                *(_QWORD *)(v37 + 8) = v9 + 24;
                ++*(_DWORD *)(g_WdfDriverUcxContext + 40);
                KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v36);
                goto LABEL_127;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v23 = 37;
                goto LABEL_35;
              }
              goto LABEL_127;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_127;
            v23 = 36;
LABEL_53:
            LODWORD(CsqReleaseLock) = DeviceCapabilities;
            goto LABEL_36;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_127;
          v35 = 35;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_127;
          v35 = 34;
        }
        LODWORD(CsqCompleteCanceledIrpa) = v34;
        WPP_RECORDER_SF_qd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          v35,
          (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
          a2,
          CsqCompleteCanceledIrpa);
        goto LABEL_127;
      }
    }
    else if ( !*((_QWORD *)a3 + 8) )
    {
      goto LABEL_26;
    }
    v12 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)v12;
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0xDu,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      a3);
    goto LABEL_131;
  }
  v12 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (unsigned int)v12;
  v13 = 11;
LABEL_4:
  WPP_RECORDER_SF_(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    2u,
    1u,
    v13,
    (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids);
LABEL_131:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(CsqReleaseLock) = v12;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x26u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      CsqReleaseLock);
  }
  return (unsigned int)v12;
}
