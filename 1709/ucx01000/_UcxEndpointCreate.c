/*
 * XREFs of _UcxEndpointCreate @ 0x1C000C910
 * Callers:
 *     RootHub_AddEndpoint @ 0x1C0003B04 (RootHub_AddEndpoint.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002968 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qqqq @ 0x1C000BFE0 (WPP_RECORDER_SF_qqqq.c)
 *     StateMachineEngine_Init @ 0x1C00157E8 (StateMachineEngine_Init.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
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
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // ecx
  int v25; // ecx
  _OWORD *v26; // rax
  int v27; // eax
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // edx
  __int64 v32; // rcx
  int v33; // r8d
  char v34; // cl
  char v35; // dl
  _QWORD *v36; // r13
  __int64 *v37; // r15
  char v38; // r8
  KSPIN_LOCK *v39; // rax
  KIRQL v40; // r9
  _QWORD *v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rax
  KSPIN_LOCK *v44; // r13
  KIRQL v45; // al
  __int64 **v46; // rcx
  __int64 v47; // rsi
  int v49; // [rsp+20h] [rbp-91h]
  __int64 v50; // [rsp+28h] [rbp-89h]
  __int64 v51; // [rsp+30h] [rbp-81h]
  __int64 v52; // [rsp+40h] [rbp-71h]
  KSPIN_LOCK *SpinLock; // [rsp+50h] [rbp-61h]
  _QWORD v54[7]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v55; // [rsp+90h] [rbp-21h] BYREF
  __int128 v56; // [rsp+A0h] [rbp-11h]
  __int128 v57; // [rsp+B0h] [rbp-1h]
  __int64 v58; // [rsp+C0h] [rbp+Fh]
  __int64 v59; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v60; // [rsp+128h] [rbp+77h]

  v5 = a5;
  v6 = 0LL;
  v10 = 0LL;
  *a5 = 0LL;
  memset(v54, 0, sizeof(v54));
  v54[6] = off_1C0021378;
  v11 = *a3;
  LODWORD(v54[0]) = 56;
  v54[3] = 0x100000001LL;
  v12 = *(_QWORD *)(v11 + 8);
  v54[2] = Endpoint_EvtDestroyCallback;
  v54[4] = v12;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v13 = *a4;
    LODWORD(v54[3]) = 2;
    v14 = a4[1];
    v55 = v13;
    v15 = a4[2];
    v56 = v14;
    DWORD2(v56) = 1;
    *(_QWORD *)&v14 = *((_QWORD *)a4 + 6);
    a4 = &v55;
    v57 = v15;
    v58 = v14;
  }
  v59 = 0LL;
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          v54,
          &v59);
  if ( v16 < 0 )
    goto LABEL_9;
  if ( a4 )
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v59,
            a4,
            0LL);
  if ( v16 < 0 )
  {
LABEL_9:
    if ( v59 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  else
  {
    v6 = v59;
  }
  if ( v16 < 0 )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0xFu,
      (__int64)&WPP_e7fc8a34cb81383734398a32267e1d07_Traceguids,
      v16);
    goto LABEL_62;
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
  v60 = v18;
  v52 = v10;
  HIDWORD(v50) = HIDWORD(v18);
  WPP_RECORDER_SF_qqqq((__int64)WPP_GLOBAL_Control->DeviceExtension, v19, v20, v21, v49);
  *(_DWORD *)v10 = 1885630021;
  *(_QWORD *)(v10 + 8) = v6;
  *(_QWORD *)(v10 + 64) = *(_QWORD *)(v17 + 24);
  *(_QWORD *)(v10 + 72) = v17;
  *(_DWORD *)(v10 + 32) = *(_DWORD *)(*a3 + 4);
  *(_QWORD *)(v10 + 48) = v10 + 16;
  v22 = *a3;
  v23 = *(int *)(*a3 + 16);
  if ( (_DWORD)v23 == 3 )
  {
    if ( *(_DWORD *)(v17 + 8) >= 0x250u )
      v24 = *(unsigned __int16 *)(v22 + 24);
    else
      v24 = (*(_WORD *)(v22 + 24) & 0x7FF) * (((*(unsigned __int16 *)(v22 + 24) >> 11) & 3) + 1);
    switch ( *(_DWORD *)(v17 + 260) )
    {
      case 1:
        goto LABEL_20;
      case 2:
        v25 = v24 << 10;
        break;
      case 3:
        if ( *(char *)(v22 + 30) >= 0 )
          v28 = *(unsigned __int16 *)(v22 + 31);
        else
          v28 = *(_DWORD *)(v22 + 149);
        v25 = v28 << 10;
        break;
      default:
LABEL_20:
        v25 = v24 << 8;
        break;
    }
  }
  else
  {
    v29 = *(int *)(v17 + 260);
    v25 = *((_DWORD *)*(&g_EndpointMaximumTransferSizeTable + v29) + v23);
    if ( (_DWORD)v23 == 1 && (unsigned int)v29 <= 1 && g_Allow64KLowOrFullSpeedControlTransfersFlag )
      v25 = 0x10000;
  }
  *(_DWORD *)(v10 + 36) = v25;
  v26 = (_OWORD *)*a3;
  *(_OWORD *)(v10 + 96) = *(_OWORD *)(*a3 + 48);
  *(_OWORD *)(v10 + 112) = v26[4];
  *(_OWORD *)(v10 + 128) = v26[5];
  *(_OWORD *)(v10 + 144) = v26[6];
  *(_OWORD *)(v10 + 160) = v26[7];
  *(_OWORD *)(v10 + 176) = v26[8];
  if ( *(_BYTE *)(*a3 + 144) == 1 )
  {
    LOBYTE(v52) = *(_DWORD *)(v18 + 1224) == 2;
    v27 = StateMachineEngine_Init(
            *(_QWORD *)(v10 + 64),
            v10 + 288,
            v6,
            v10,
            19,
            &UcxEndpointStateTable,
            Etw_UcxEndpointStateMachineEvent,
            Etw_UcxEndpointStateMachineTransition,
            v52);
    v16 = v27;
    if ( v27 < 0 )
    {
      LODWORD(v51) = v27;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x11u,
        (__int64)&WPP_e7fc8a34cb81383734398a32267e1d07_Traceguids,
        v10,
        v51);
      v5 = a5;
      goto LABEL_62;
    }
    v30 = WdfFunctions_01015;
    *(_BYTE *)(v10 + 677) |= 1u;
    *(_BYTE *)(v10 + 763) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(v30 + 1640))(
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
  if ( *(_DWORD *)(*a3 + 4) == 2 )
  {
    *(_QWORD *)(v17 + 240) = v10;
    *(_QWORD *)(v17 + 248) = v10 + 16;
  }
  v31 = *(_DWORD *)(*a3 + 16);
  *(_DWORD *)(v10 + 28) = v31;
  v32 = *a3;
  *(_DWORD *)(v10 + 756) = *(_DWORD *)(*a3 + 20);
  *(_WORD *)(v10 + 760) = *(_WORD *)(v32 + 24);
  *(_BYTE *)(v10 + 762) = *(_BYTE *)(v32 + 26);
  if ( v31 != 1 )
    *(_BYTE *)(v10 + 25) = *(char *)(v10 + 758) < 0;
  v33 = v31;
  if ( v31 == 3 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 72) + 260LL) <= 1u )
    {
      *(_DWORD *)(v10 + 40) = 255;
      *(_DWORD *)(v10 + 44) = 8;
    }
    else
    {
      v34 = *(_BYTE *)(v10 + 762) - 1;
      *(_DWORD *)(v10 + 40) = 1024;
      *(_DWORD *)(v10 + 44) = 1 << v34;
    }
  }
  v35 = *(_BYTE *)(v18 + 1137);
  v36 = (_QWORD *)(v10 + 192);
  v37 = (__int64 *)(v10 + 272);
  if ( (unsigned int)(v33 - 3) <= 1 )
    v35 = 0;
  *(_BYTE *)(v10 + 765) = v35;
  v38 = v35;
  if ( *(_DWORD *)(v17 + 260) > 1u )
    v38 = 0;
  *(_BYTE *)(v10 + 765) = v38;
  v39 = (KSPIN_LOCK *)(v60 + 488);
  SpinLock = (KSPIN_LOCK *)(v60 + 488);
  *(_BYTE *)(v10 + 765) = *(_QWORD *)(v17 + 264) != 0LL ? v38 : 0;
  *(_QWORD *)(v10 + 216) = 0LL;
  *(_QWORD *)(v10 + 208) = 0LL;
  *(_QWORD *)(v10 + 232) = 0LL;
  *(_QWORD *)(v10 + 224) = 0LL;
  *(_QWORD *)(v10 + 200) = 0LL;
  *v36 = 0LL;
  *(_QWORD *)(v10 + 264) = 0LL;
  *(_QWORD *)(v10 + 256) = 0LL;
  *(_QWORD *)(v10 + 280) = 0LL;
  *v37 = 0LL;
  v40 = KeAcquireSpinLockRaiseToDpc(v39);
  if ( *(_BYTE *)(v17 + 396) )
  {
    v16 = -1073741667;
  }
  else
  {
    v41 = (_QWORD *)(v17 + 80);
    v42 = *(_QWORD *)(v17 + 80);
    if ( *(_QWORD *)(v42 + 8) != v17 + 80 )
      __fastfail(3u);
    v43 = v60;
    *v36 = v42;
    *(_QWORD *)(v10 + 200) = v41;
    *(_QWORD *)(v42 + 8) = v36;
    *v41 = v36;
    ++*(_DWORD *)(v43 + 500);
  }
  KeReleaseSpinLock(SpinLock, v40);
  if ( v16 < 0 )
    goto LABEL_64;
  if ( *(_BYTE *)(v17 + 401) )
  {
    v44 = (KSPIN_LOCK *)(v17 + 128);
    v45 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 128));
    if ( !*v37 && !*(_QWORD *)(v10 + 280) )
    {
      v46 = *(__int64 ***)(v17 + 120);
      v47 = v17 + 112;
      if ( *v46 != (__int64 *)v47 )
        __fastfail(3u);
      *v37 = v47;
      *(_QWORD *)(v10 + 280) = v46;
      *v46 = v37;
      *(_QWORD *)(v47 + 8) = v37;
    }
    KeReleaseSpinLock(v44, v45);
  }
  v5 = a5;
LABEL_62:
  if ( v16 >= 0 )
  {
    *v5 = v6;
    *(_QWORD *)(*a3 + 40) = v6;
    *a3 = 0LL;
    goto LABEL_68;
  }
LABEL_64:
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
LABEL_68:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v50) = v16;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      2u,
      0x12u,
      (__int64)&WPP_e7fc8a34cb81383734398a32267e1d07_Traceguids,
      v50);
  }
  return (unsigned int)v16;
}
