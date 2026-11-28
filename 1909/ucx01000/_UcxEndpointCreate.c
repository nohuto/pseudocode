/*
 * XREFs of _UcxEndpointCreate @ 0x1C000DDA0
 * Callers:
 *     RootHub_AddEndpoint @ 0x1C0003F5C (RootHub_AddEndpoint.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qqqq @ 0x1C000D3D4 (WPP_RECORDER_SF_qqqq.c)
 *     StateMachineEngine_Init @ 0x1C0018228 (StateMachineEngine_Init.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall UcxEndpointCreate(__int64 a1, __int64 a2, __int64 *a3, _OWORD *a4, _QWORD *a5)
{
  __int64 v5; // r14
  __int64 v9; // rbx
  _QWORD *v10; // r15
  __int64 v11; // rax
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r15
  __int64 v22; // r10
  __int64 v23; // r8
  __int64 v24; // rdx
  unsigned int v25; // ecx
  int v26; // ecx
  _OWORD *v27; // rax
  int v28; // eax
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rax
  int v32; // r8d
  __int64 v33; // rcx
  char v34; // cl
  char v35; // dl
  _QWORD *v36; // r13
  __int64 *v37; // r15
  char v38; // r8
  KSPIN_LOCK *v39; // rax
  KIRQL v40; // r8
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  KSPIN_LOCK *v44; // r13
  KIRQL v45; // al
  __int64 **v46; // rdx
  __int64 v47; // rdi
  int v49; // [rsp+20h] [rbp-91h]
  __int64 v50; // [rsp+28h] [rbp-89h]
  __int64 v51; // [rsp+30h] [rbp-81h]
  KSPIN_LOCK *SpinLock; // [rsp+50h] [rbp-61h]
  int v53; // [rsp+58h] [rbp-59h] BYREF
  __int64 v54; // [rsp+5Ch] [rbp-55h]
  int v55; // [rsp+64h] [rbp-4Dh]
  __int64 (__fastcall *v56)(__int64); // [rsp+68h] [rbp-49h]
  int v57; // [rsp+70h] [rbp-41h]
  int v58; // [rsp+74h] [rbp-3Dh]
  __int64 v59; // [rsp+78h] [rbp-39h]
  __int64 v60; // [rsp+80h] [rbp-31h]
  void *v61; // [rsp+88h] [rbp-29h]
  _OWORD v62[7]; // [rsp+90h] [rbp-21h] BYREF
  __int64 v63; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v64; // [rsp+128h] [rbp+77h]

  v5 = 0LL;
  v9 = 0LL;
  memset(v62, 0, 0x38uLL);
  v10 = a5;
  v54 = 0LL;
  v55 = 0;
  v60 = 0LL;
  *a5 = 0LL;
  v61 = off_1C0024348;
  v11 = *a3;
  v53 = 56;
  v57 = 1;
  v58 = 1;
  v12 = *(_QWORD *)(v11 + 8);
  v56 = Endpoint_EvtDestroyCallback;
  v59 = v12;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v13 = *a4;
    v57 = 2;
    v14 = a4[1];
    v62[0] = v13;
    v15 = a4[2];
    v62[1] = v14;
    DWORD2(v62[1]) = 1;
    *(_QWORD *)&v14 = *((_QWORD *)a4 + 6);
    a4 = v62;
    v62[2] = v15;
    *(_QWORD *)&v62[3] = v14;
  }
  v63 = 0LL;
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          &v53,
          &v63);
  if ( v16 < 0 )
    goto LABEL_9;
  if ( a4 )
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v63,
            a4,
            0LL);
  if ( v16 < 0 )
  {
LABEL_9:
    if ( v63 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  else
  {
    v5 = v63;
  }
  if ( v16 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      a2,
      UcxEndpointCreate,
      921LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v5,
           off_1C0024348);
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C00240C0);
    v21 = *(_QWORD *)(v18 + 24);
    v64 = v21;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      HIDWORD(v50) = HIDWORD(v21);
      WPP_RECORDER_SF_qqqq((__int64)WPP_GLOBAL_Control->DeviceExtension, v17, v19, v20, v49);
    }
    *(_DWORD *)v9 = 1885630021;
    *(_QWORD *)(v9 + 8) = v5;
    v22 = *(_QWORD *)(v18 + 24);
    *(_QWORD *)(v9 + 64) = v22;
    *(_QWORD *)(v9 + 72) = v18;
    *(_DWORD *)(v9 + 32) = *(_DWORD *)(*a3 + 4);
    *(_QWORD *)(v9 + 48) = v9 + 16;
    v23 = *a3;
    v24 = *(int *)(*a3 + 16);
    if ( (_DWORD)v24 == 3 )
    {
      v25 = *(unsigned __int16 *)(v23 + 24);
      if ( *(_DWORD *)(v18 + 8) < 0x250u )
        v25 = (*(_WORD *)(v23 + 24) & 0x7FF) * ((v24 & (v25 >> 11)) + 1);
      switch ( *(_DWORD *)(v18 + 260) )
      {
        case 1:
          goto LABEL_23;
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
LABEL_23:
          v26 = v25 << 8;
          break;
      }
    }
    else
    {
      v30 = *(int *)(v18 + 260);
      v26 = *((_DWORD *)*(&g_EndpointMaximumTransferSizeTable + v30) + v24);
      if ( (_DWORD)v24 == 1 && (unsigned int)v30 <= 1 && g_Allow64KLowOrFullSpeedControlTransfersFlag )
        v26 = 0x10000;
    }
    *(_DWORD *)(v9 + 36) = v26;
    v27 = (_OWORD *)*a3;
    *(_OWORD *)(v9 + 96) = *(_OWORD *)(*a3 + 48);
    *(_OWORD *)(v9 + 112) = v27[4];
    *(_OWORD *)(v9 + 128) = v27[5];
    *(_OWORD *)(v9 + 144) = v27[6];
    *(_OWORD *)(v9 + 160) = v27[7];
    *(_OWORD *)(v9 + 176) = v27[8];
    if ( *(_BYTE *)(*a3 + 144) == 1 )
    {
      v28 = StateMachineEngine_Init(
              v22,
              (int)v9 + 288,
              v5,
              v9,
              19,
              (__int64)&UcxEndpointStateTable,
              (__int64)Etw_UcxEndpointStateMachineEvent,
              (__int64)Etw_UcxEndpointStateMachineTransition,
              *(_DWORD *)(v21 + 1224) == 2);
      v16 = v28;
      if ( v28 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v51) = v28;
          WPP_RECORDER_SF_qd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            2u,
            0x11u,
            (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
            v9,
            v51);
          v10 = a5;
          goto LABEL_65;
        }
        goto LABEL_64;
      }
      *(_BYTE *)(v9 + 677) |= 1u;
      *(_BYTE *)(v9 + 763) = 1;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v5,
        UcxEndpointCreate,
        982LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    }
    else
    {
      *(_BYTE *)(v9 + 763) = 0;
    }
    v31 = *a3;
    if ( *(_DWORD *)(*a3 + 4) == 2 )
    {
      *(_QWORD *)(v18 + 240) = v9;
      *(_QWORD *)(v18 + 248) = v9 + 16;
      v31 = *a3;
    }
    v32 = *(_DWORD *)(v31 + 16);
    *(_DWORD *)(v9 + 28) = v32;
    v33 = *a3;
    *(_DWORD *)(v9 + 756) = *(_DWORD *)(*a3 + 20);
    *(_WORD *)(v9 + 760) = *(_WORD *)(v33 + 24);
    *(_BYTE *)(v9 + 762) = *(_BYTE *)(v33 + 26);
    if ( v32 != 1 )
      *(_BYTE *)(v9 + 25) = *(char *)(v9 + 758) < 0;
    if ( v32 == 3 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 72) + 260LL) <= 1u )
      {
        *(_DWORD *)(v9 + 40) = 255;
        *(_DWORD *)(v9 + 44) = 8;
      }
      else
      {
        v34 = *(_BYTE *)(v9 + 762) - 1;
        *(_DWORD *)(v9 + 40) = 1024;
        *(_DWORD *)(v9 + 44) = 1 << v34;
      }
    }
    v35 = *(_BYTE *)(v21 + 1137);
    v36 = (_QWORD *)(v9 + 192);
    v37 = (__int64 *)(v9 + 272);
    if ( (unsigned int)(v32 - 3) <= 1 )
      v35 = 0;
    *(_BYTE *)(v9 + 765) = v35;
    v38 = v35;
    if ( *(_DWORD *)(v18 + 260) > 1u )
      v38 = 0;
    *(_BYTE *)(v9 + 765) = v38;
    v39 = (KSPIN_LOCK *)(v64 + 488);
    SpinLock = (KSPIN_LOCK *)(v64 + 488);
    *(_BYTE *)(v9 + 765) = *(_QWORD *)(v18 + 264) != 0LL ? v38 : 0;
    *(_QWORD *)(v9 + 216) = 0LL;
    *(_QWORD *)(v9 + 208) = 0LL;
    *(_QWORD *)(v9 + 232) = 0LL;
    *(_QWORD *)(v9 + 224) = 0LL;
    *(_QWORD *)(v9 + 200) = 0LL;
    *v36 = 0LL;
    *(_QWORD *)(v9 + 264) = 0LL;
    *(_QWORD *)(v9 + 256) = 0LL;
    *(_QWORD *)(v9 + 280) = 0LL;
    *v37 = 0LL;
    v40 = KeAcquireSpinLockRaiseToDpc(v39);
    if ( *(_BYTE *)(v18 + 396) )
    {
      v16 = -1073741667;
    }
    else
    {
      v41 = (_QWORD *)(v18 + 80);
      v42 = *(_QWORD *)(v18 + 80);
      if ( *(_QWORD *)(v42 + 8) != v18 + 80 )
        goto LABEL_61;
      v43 = v64;
      *v36 = v42;
      *(_QWORD *)(v9 + 200) = v41;
      *(_QWORD *)(v42 + 8) = v36;
      *v41 = v36;
      ++*(_DWORD *)(v43 + 500);
    }
    KeReleaseSpinLock(SpinLock, v40);
    if ( v16 < 0 )
      goto LABEL_67;
    if ( *(_BYTE *)(v18 + 401) )
    {
      v44 = (KSPIN_LOCK *)(v18 + 128);
      v45 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 128));
      if ( !*v37 && !*(_QWORD *)(v9 + 280) )
      {
        v46 = *(__int64 ***)(v18 + 120);
        v47 = v18 + 112;
        if ( *v46 != (__int64 *)v47 )
LABEL_61:
          __fastfail(3u);
        *v37 = v47;
        *(_QWORD *)(v9 + 280) = v46;
        *v46 = v37;
        *(_QWORD *)(v47 + 8) = v37;
      }
      KeReleaseSpinLock(v44, v45);
    }
LABEL_64:
    v10 = a5;
    goto LABEL_65;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0xFu,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      v16);
LABEL_65:
  if ( v16 >= 0 )
  {
    *v10 = v5;
    *(_QWORD *)(*a3 + 40) = v5;
    *a3 = 0LL;
    goto LABEL_71;
  }
LABEL_67:
  if ( v5 )
  {
    if ( *(_BYTE *)(v9 + 763) == 1 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v5,
        UcxEndpointCreate,
        1136LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v5);
  }
LABEL_71:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v50) = v16;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      2u,
      0x12u,
      (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
      v50);
  }
  return (unsigned int)v16;
}
