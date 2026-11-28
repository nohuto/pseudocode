/*
 * XREFs of _UcxEndpointCreate @ 0x1C000C910
 * Callers:
 *     RootHub_AddEndpoint @ 0x1C0003AF4 (RootHub_AddEndpoint.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002958 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qqqq @ 0x1C000BFE0 (WPP_RECORDER_SF_qqqq.c)
 *     StateMachineEngine_Init @ 0x1C0015B4C (StateMachineEngine_Init.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall UcxEndpointCreate(__int64 a1, __int64 a2, __int64 *a3, __int128 *a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  __int64 v6; // r14
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int v16; // edi
  __int64 v17; // rsi
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r10
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // ecx
  int v26; // ecx
  _OWORD *v27; // rax
  int v28; // eax
  int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // r8d
  __int64 v34; // rcx
  char v35; // cl
  char v36; // dl
  _QWORD *v37; // r13
  __int64 *v38; // r15
  char v39; // r8
  KSPIN_LOCK *v40; // rax
  KIRQL v41; // r9
  _QWORD *v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rax
  KSPIN_LOCK *v45; // r13
  KIRQL v46; // al
  __int64 **v47; // rcx
  __int64 v48; // rsi
  int v50; // [rsp+20h] [rbp-91h]
  __int64 v51; // [rsp+28h] [rbp-89h]
  __int64 v52; // [rsp+30h] [rbp-81h]
  __int64 v53; // [rsp+40h] [rbp-71h]
  KSPIN_LOCK *SpinLock; // [rsp+50h] [rbp-61h]
  _QWORD v55[7]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v56; // [rsp+90h] [rbp-21h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-11h]
  __int128 v58; // [rsp+B0h] [rbp-1h]
  __int64 v59; // [rsp+C0h] [rbp+Fh]
  __int64 v60; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v61; // [rsp+128h] [rbp+77h]

  v5 = a5;
  v6 = 0LL;
  v10 = 0LL;
  *a5 = 0LL;
  memset(v55, 0, sizeof(v55));
  v55[6] = off_1C0021378;
  v11 = *a3;
  LODWORD(v55[0]) = 56;
  v55[3] = 0x100000001LL;
  v12 = *(_QWORD *)(v11 + 8);
  v55[2] = Endpoint_EvtDestroyCallback;
  v55[4] = v12;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v13 = *a4;
    LODWORD(v55[3]) = 2;
    v14 = a4[1];
    v56 = v13;
    v15 = a4[2];
    v57 = v14;
    DWORD2(v57) = 1;
    *(_QWORD *)&v14 = *((_QWORD *)a4 + 6);
    a4 = &v56;
    v58 = v15;
    v59 = v14;
  }
  v60 = 0LL;
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          v55,
          &v60);
  if ( v16 < 0 )
    goto LABEL_9;
  if ( a4 )
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v60,
            a4,
            0LL);
  if ( v16 < 0 )
  {
LABEL_9:
    if ( v60 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  else
  {
    v6 = v60;
  }
  if ( v16 < 0 )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0xFu,
      (__int64)&WPP_ce054e2e544f3ebbab88f5ebd1d7947f_Traceguids,
      v16);
    goto LABEL_61;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    a2,
    UcxEndpointCreate,
    920LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v6,
          off_1C0021378);
  v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C00210F0);
  v18 = *(_QWORD *)(v17 + 24);
  v61 = v18;
  v53 = v10;
  HIDWORD(v51) = HIDWORD(v18);
  WPP_RECORDER_SF_qqqq((__int64)WPP_GLOBAL_Control->DeviceExtension, v19, v20, v21, v50);
  *(_DWORD *)v10 = 1885630021;
  *(_QWORD *)(v10 + 8) = v6;
  v22 = *(_QWORD *)(v17 + 24);
  *(_QWORD *)(v10 + 64) = v22;
  *(_QWORD *)(v10 + 72) = v17;
  *(_DWORD *)(v10 + 32) = *(_DWORD *)(*a3 + 4);
  *(_QWORD *)(v10 + 48) = v10 + 16;
  v23 = *a3;
  v24 = *(int *)(*a3 + 16);
  if ( (_DWORD)v24 == 3 )
  {
    v25 = *(unsigned __int16 *)(v23 + 24);
    if ( *(_DWORD *)(v17 + 8) < 0x250u )
      v25 = (*(_WORD *)(v23 + 24) & 0x7FF) * ((v24 & (v25 >> 11)) + 1);
    switch ( *(_DWORD *)(v17 + 260) )
    {
      case 1:
        goto LABEL_19;
      case 2:
        v26 = v25 << 10;
        break;
      case 3:
        if ( *(char *)(v23 + 30) >= 0 )
          v29 = *(unsigned __int16 *)(v23 + 31);
        else
          v29 = *(_DWORD *)(v23 + 149);
        v26 = v29 << 10;
        break;
      default:
LABEL_19:
        v26 = v25 << 8;
        break;
    }
  }
  else
  {
    v30 = *(int *)(v17 + 260);
    v26 = *((_DWORD *)*(&g_EndpointMaximumTransferSizeTable + v30) + v24);
    if ( (_DWORD)v24 == 1 && (unsigned int)v30 <= 1 && g_Allow64KLowOrFullSpeedControlTransfersFlag )
      v26 = 0x10000;
  }
  *(_DWORD *)(v10 + 36) = v26;
  v27 = (_OWORD *)*a3;
  *(_OWORD *)(v10 + 96) = *(_OWORD *)(*a3 + 48);
  *(_OWORD *)(v10 + 112) = v27[4];
  *(_OWORD *)(v10 + 128) = v27[5];
  *(_OWORD *)(v10 + 144) = v27[6];
  *(_OWORD *)(v10 + 160) = v27[7];
  *(_OWORD *)(v10 + 176) = v27[8];
  if ( *(_BYTE *)(*a3 + 144) == 1 )
  {
    LOBYTE(v53) = *(_DWORD *)(v18 + 1224) == 2;
    v28 = StateMachineEngine_Init(
            v22,
            v10 + 288,
            v6,
            v10,
            19,
            &UcxEndpointStateTable,
            Etw_UcxEndpointStateMachineEvent,
            Etw_UcxEndpointStateMachineTransition,
            v53);
    v16 = v28;
    if ( v28 < 0 )
    {
      LODWORD(v52) = v28;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x11u,
        (__int64)&WPP_ce054e2e544f3ebbab88f5ebd1d7947f_Traceguids,
        v10,
        v52);
      v5 = a5;
      goto LABEL_61;
    }
    v31 = WdfFunctions_01015;
    *(_BYTE *)(v10 + 677) |= 1u;
    *(_BYTE *)(v10 + 763) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(v31 + 1640))(
      WdfDriverGlobals,
      v6,
      UcxEndpointCreate,
      981LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  }
  else
  {
    *(_BYTE *)(v10 + 763) = 0;
  }
  v32 = *a3;
  if ( *(_DWORD *)(*a3 + 4) == 2 )
  {
    *(_QWORD *)(v17 + 240) = v10;
    *(_QWORD *)(v17 + 248) = v10 + 16;
    v32 = *a3;
  }
  v33 = *(_DWORD *)(v32 + 16);
  *(_DWORD *)(v10 + 28) = v33;
  v34 = *a3;
  *(_DWORD *)(v10 + 756) = *(_DWORD *)(*a3 + 20);
  *(_WORD *)(v10 + 760) = *(_WORD *)(v34 + 24);
  *(_BYTE *)(v10 + 762) = *(_BYTE *)(v34 + 26);
  if ( v33 != 1 )
    *(_BYTE *)(v10 + 25) = *(char *)(v10 + 758) < 0;
  if ( v33 == 3 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 72) + 260LL) <= 1u )
    {
      *(_DWORD *)(v10 + 40) = 255;
      *(_DWORD *)(v10 + 44) = 8;
    }
    else
    {
      v35 = *(_BYTE *)(v10 + 762) - 1;
      *(_DWORD *)(v10 + 40) = 1024;
      *(_DWORD *)(v10 + 44) = 1 << v35;
    }
  }
  v36 = *(_BYTE *)(v18 + 1137);
  v37 = (_QWORD *)(v10 + 192);
  v38 = (__int64 *)(v10 + 272);
  if ( (unsigned int)(v33 - 3) <= 1 )
    v36 = 0;
  *(_BYTE *)(v10 + 765) = v36;
  v39 = v36;
  if ( *(_DWORD *)(v17 + 260) > 1u )
    v39 = 0;
  *(_BYTE *)(v10 + 765) = v39;
  v40 = (KSPIN_LOCK *)(v61 + 488);
  SpinLock = (KSPIN_LOCK *)(v61 + 488);
  *(_BYTE *)(v10 + 765) = *(_QWORD *)(v17 + 264) != 0LL ? v39 : 0;
  *(_QWORD *)(v10 + 216) = 0LL;
  *(_QWORD *)(v10 + 208) = 0LL;
  *(_QWORD *)(v10 + 232) = 0LL;
  *(_QWORD *)(v10 + 224) = 0LL;
  *(_QWORD *)(v10 + 200) = 0LL;
  *v37 = 0LL;
  *(_QWORD *)(v10 + 264) = 0LL;
  *(_QWORD *)(v10 + 256) = 0LL;
  *(_QWORD *)(v10 + 280) = 0LL;
  *v38 = 0LL;
  v41 = KeAcquireSpinLockRaiseToDpc(v40);
  if ( *(_BYTE *)(v17 + 396) )
  {
    v16 = -1073741667;
  }
  else
  {
    v42 = (_QWORD *)(v17 + 80);
    v43 = *(_QWORD *)(v17 + 80);
    if ( *(_QWORD *)(v43 + 8) != v17 + 80 )
      __fastfail(3u);
    v44 = v61;
    *v37 = v43;
    *(_QWORD *)(v10 + 200) = v42;
    *(_QWORD *)(v43 + 8) = v37;
    *v42 = v37;
    ++*(_DWORD *)(v44 + 500);
  }
  KeReleaseSpinLock(SpinLock, v41);
  if ( v16 < 0 )
    goto LABEL_63;
  if ( *(_BYTE *)(v17 + 401) )
  {
    v45 = (KSPIN_LOCK *)(v17 + 128);
    v46 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 128));
    if ( !*v38 && !*(_QWORD *)(v10 + 280) )
    {
      v47 = *(__int64 ***)(v17 + 120);
      v48 = v17 + 112;
      if ( *v47 != (__int64 *)v48 )
        __fastfail(3u);
      *v38 = v48;
      *(_QWORD *)(v10 + 280) = v47;
      *v47 = v38;
      *(_QWORD *)(v48 + 8) = v38;
    }
    KeReleaseSpinLock(v45, v46);
  }
  v5 = a5;
LABEL_61:
  if ( v16 >= 0 )
  {
    *v5 = v6;
    *(_QWORD *)(*a3 + 40) = v6;
    *a3 = 0LL;
    goto LABEL_67;
  }
LABEL_63:
  if ( v6 )
  {
    if ( *(_BYTE *)(v10 + 763) == 1 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v6,
        UcxEndpointCreate,
        1135LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v6);
  }
LABEL_67:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v51) = v16;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      2u,
      0x12u,
      (__int64)&WPP_ce054e2e544f3ebbab88f5ebd1d7947f_Traceguids,
      v51);
  }
  return (unsigned int)v16;
}
