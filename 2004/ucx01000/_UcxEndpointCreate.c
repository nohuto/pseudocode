/*
 * XREFs of _UcxEndpointCreate @ 0x1C000B100
 * Callers:
 *     RootHub_AddEndpoint @ 0x1C00135BC (RootHub_AddEndpoint.c)
 * Callees:
 *     Endpoint_CalculateMaximumTransferSize @ 0x1C000B824 (Endpoint_CalculateMaximumTransferSize.c)
 *     StateMachineEngine_Init @ 0x1C000B8C8 (StateMachineEngine_Init.c)
 *     WPP_RECORDER_SF_qqqq @ 0x1C000BBBC (WPP_RECORDER_SF_qqqq.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointCreate(__int64 a1, __int64 a2, _QWORD *a3, __int128 *a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  __int128 *v7; // rsi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // edx
  int v13; // edi
  __int64 v14; // rsi
  int v15; // edx
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // r14
  __int64 v19; // r15
  int v20; // r10d
  __int64 v21; // r11
  _OWORD *v22; // rax
  int v23; // eax
  __int64 v24; // rax
  int v25; // r8d
  __int64 v26; // rcx
  char v27; // dl
  _QWORD *v28; // r13
  __int64 *v29; // r15
  char v30; // r8
  KSPIN_LOCK *v31; // rax
  KIRQL v32; // r8
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  char v40; // cl
  KSPIN_LOCK *v41; // r13
  KIRQL v42; // al
  __int64 **v43; // rdx
  __int64 v44; // r14
  KSPIN_LOCK *SpinLock; // [rsp+50h] [rbp-61h]
  int v46; // [rsp+58h] [rbp-59h] BYREF
  __int64 v47; // [rsp+5Ch] [rbp-55h]
  int v48; // [rsp+64h] [rbp-4Dh]
  __int64 (__fastcall *v49)(); // [rsp+68h] [rbp-49h]
  int v50; // [rsp+70h] [rbp-41h]
  int v51; // [rsp+74h] [rbp-3Dh]
  __int64 v52; // [rsp+78h] [rbp-39h]
  __int64 v53; // [rsp+80h] [rbp-31h]
  void *v54; // [rsp+88h] [rbp-29h]
  __int128 v55; // [rsp+90h] [rbp-21h] BYREF
  __int128 v56; // [rsp+A0h] [rbp-11h]
  __int128 v57; // [rsp+B0h] [rbp-1h]
  __int64 v58; // [rsp+C0h] [rbp+Fh]
  char v59; // [rsp+118h] [rbp+67h]
  __int64 v60; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v61; // [rsp+128h] [rbp+77h]

  v59 = a2;
  v5 = a5;
  v58 = 0LL;
  v47 = 0LL;
  v48 = 0;
  *a5 = 0LL;
  v7 = a4;
  v54 = off_1C0028A88;
  v9 = *a3;
  v10 = 0LL;
  v53 = 0LL;
  v46 = 56;
  v50 = 1;
  v51 = 1;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v11 = *(_QWORD *)(v9 + 8);
  v49 = Endpoint_EvtDestroyCallback;
  v52 = v11;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v37 = *a4;
    v7 = &v55;
    v50 = 2;
    v38 = a4[1];
    v55 = v37;
    v39 = a4[2];
    v56 = v38;
    DWORD2(v56) = 1;
    *(_QWORD *)&v38 = *((_QWORD *)a4 + 6);
    v57 = v39;
    v58 = v38;
  }
  v60 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          &v46,
          &v60);
  if ( v13 < 0 )
    goto LABEL_46;
  if ( v7 )
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v60,
            v7,
            0LL);
  if ( v13 < 0 )
  {
LABEL_46:
    v12 = v60;
    if ( v60 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v14 = 0LL;
  }
  else
  {
    v14 = v60;
  }
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        2,
        15,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v13);
    }
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      a2,
      UcxEndpointCreate,
      921LL);
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v14,
            off_1C0028A88);
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C00288C0);
    v19 = *(_QWORD *)(v18 + 24);
    v61 = v19;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        v16,
        v17,
        (unsigned int)"onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c",
        v19,
        v59,
        v14,
        v10);
    *(_DWORD *)v10 = 1885630021;
    *(_QWORD *)(v10 + 8) = v14;
    *(_QWORD *)(v10 + 64) = *(_QWORD *)(v18 + 24);
    *(_QWORD *)(v10 + 72) = v18;
    *(_DWORD *)(v10 + 32) = *(_DWORD *)(*a3 + 4LL);
    *(_QWORD *)(v10 + 48) = v10 + 16;
    *(_DWORD *)(v10 + 36) = Endpoint_CalculateMaximumTransferSize(v18, *a3);
    v22 = (_OWORD *)*a3;
    *(_OWORD *)(v10 + 96) = *(_OWORD *)(*a3 + 48LL);
    *(_OWORD *)(v10 + 112) = v22[4];
    *(_OWORD *)(v10 + 128) = v22[5];
    *(_OWORD *)(v10 + 144) = v22[6];
    *(_OWORD *)(v10 + 160) = v22[7];
    *(_OWORD *)(v10 + 176) = v22[8];
    if ( *(_BYTE *)(*a3 + 144LL) != 1 )
    {
      *(_BYTE *)(v10 + 763) = 0;
LABEL_15:
      v24 = *a3;
      if ( *(_DWORD *)(*a3 + 4LL) == 2 )
      {
        *(_QWORD *)(v18 + 240) = v10;
        *(_QWORD *)(v18 + 248) = v21;
        v24 = *a3;
      }
      v25 = *(_DWORD *)(v24 + 16);
      *(_DWORD *)(v10 + 28) = v25;
      v26 = *a3;
      *(_DWORD *)(v10 + 756) = *(_DWORD *)(*a3 + 20LL);
      *(_WORD *)(v10 + 760) = *(_WORD *)(v26 + 24);
      *(_BYTE *)(v10 + 762) = *(_BYTE *)(v26 + 26);
      if ( v25 != 1 )
        *(_BYTE *)(v10 + 25) = *(char *)(v10 + 758) < 0;
      if ( v25 == 3 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 72) + 260LL) <= 1u )
        {
          *(_DWORD *)(v10 + 40) = 255;
          *(_DWORD *)(v10 + 44) = 8;
        }
        else
        {
          v40 = *(_BYTE *)(v10 + 762) - 1;
          *(_DWORD *)(v10 + 40) = 1024;
          *(_DWORD *)(v10 + 44) = 1 << v40;
        }
      }
      v27 = *(_BYTE *)(v19 + 1137);
      v28 = (_QWORD *)(v10 + 192);
      v29 = (__int64 *)(v10 + 272);
      if ( (unsigned int)(v25 - 3) <= 1 )
        v27 = 0;
      *(_BYTE *)(v10 + 765) = v27;
      v30 = v27;
      if ( *(_DWORD *)(v18 + 260) > 1u )
        v30 = 0;
      *(_BYTE *)(v10 + 765) = v30;
      v31 = (KSPIN_LOCK *)(v61 + 488);
      SpinLock = (KSPIN_LOCK *)(v61 + 488);
      *(_BYTE *)(v10 + 765) = *(_QWORD *)(v18 + 264) != 0LL ? v30 : 0;
      *(_QWORD *)(v10 + 216) = 0LL;
      *(_QWORD *)(v10 + 208) = 0LL;
      *(_QWORD *)(v10 + 232) = 0LL;
      *(_QWORD *)(v10 + 224) = 0LL;
      *(_QWORD *)(v10 + 200) = 0LL;
      *v28 = 0LL;
      *(_QWORD *)(v10 + 264) = 0LL;
      *(_QWORD *)(v10 + 256) = 0LL;
      *(_QWORD *)(v10 + 280) = 0LL;
      *v29 = 0LL;
      v32 = KeAcquireSpinLockRaiseToDpc(v31);
      if ( *(_BYTE *)(v18 + 396) )
      {
        v13 = -1073741667;
      }
      else
      {
        v33 = (_QWORD *)(v18 + 80);
        v34 = *(_QWORD *)(v18 + 80);
        if ( *(_QWORD *)(v34 + 8) != v18 + 80 )
          goto LABEL_58;
        v35 = v61;
        *v28 = v34;
        *(_QWORD *)(v10 + 200) = v33;
        *(_QWORD *)(v34 + 8) = v28;
        *v33 = v28;
        ++*(_DWORD *)(v35 + 500);
      }
      KeReleaseSpinLock(SpinLock, v32);
      if ( v13 < 0 )
        goto LABEL_28;
      if ( !*(_BYTE *)(v18 + 401) )
        goto LABEL_45;
      v41 = (KSPIN_LOCK *)(v18 + 128);
      v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 128));
      if ( *v29 || *(_QWORD *)(v10 + 280) )
      {
LABEL_57:
        KeReleaseSpinLock(v41, v42);
LABEL_45:
        v5 = a5;
        goto LABEL_37;
      }
      v43 = *(__int64 ***)(v18 + 120);
      v44 = v18 + 112;
      if ( *v43 == (__int64 *)v44 )
      {
        *v29 = v44;
        *(_QWORD *)(v10 + 280) = v43;
        *v43 = v29;
        *(_QWORD *)(v44 + 8) = v29;
        goto LABEL_57;
      }
LABEL_58:
      __fastfail(3u);
    }
    v23 = StateMachineEngine_Init(
            v20,
            (int)v10 + 288,
            v14,
            v10,
            19,
            (__int64)&UcxEndpointStateTable,
            (__int64)Etw_UcxEndpointStateMachineEvent,
            (__int64)Etw_UcxEndpointStateMachineTransition,
            *(_DWORD *)(v19 + 1224) == 2);
    v13 = v23;
    if ( v23 >= 0 )
    {
      *(_BYTE *)(v10 + 677) |= 1u;
      *(_BYTE *)(v10 + 763) = 1;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v14,
        UcxEndpointCreate,
        982LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
      v21 = v10 + 16;
      goto LABEL_15;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        2,
        17,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v10,
        v23);
    }
    v5 = a5;
  }
LABEL_37:
  if ( v13 >= 0 )
  {
    *v5 = v14;
    *(_QWORD *)(*a3 + 40LL) = v14;
    *a3 = 0LL;
    goto LABEL_39;
  }
LABEL_28:
  if ( v14 )
  {
    if ( *(_BYTE *)(v10 + 763) == 1 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v14,
        UcxEndpointCreate,
        1136LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v14);
  }
LABEL_39:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      2,
      18,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      v13);
  }
  return (unsigned int)v13;
}
