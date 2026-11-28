/*
 * XREFs of IpNlpConfirmForwardReachability @ 0x1C008CA40
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C00A355C (IppNotifyNeighborChange.c)
 *     IppNotifyRouteChange @ 0x1C00B2838 (IppNotifyRouteChange.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppGetAddressesFromRoute @ 0x1C017AF54 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq @ 0x1C017D874 (McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq.c)
 *     IppNotifyNeighborResolution @ 0x1C018380C (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0183D28 (IppTraceNeighborState.c)
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r12d
  __int64 v5; // r14
  __int64 v6; // r13
  __int64 v7; // rdx
  int v8; // eax
  unsigned __int64 v9; // rbx
  int v10; // edx
  _DWORD *v11; // rax
  __int64 v12; // rbx
  unsigned __int64 v13; // kr00_8
  __int64 v14; // rdx
  char v15; // al
  unsigned __int64 v16; // rcx
  bool v17; // r15
  __int64 v18; // rax
  unsigned int v19; // r14d
  KSPIN_LOCK *v20; // rdi
  volatile signed __int32 *v21; // rsi
  int v22; // edi
  int v23; // r8d
  int v24; // esi
  int v25; // r12d
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  __int64 *v30; // r15
  char v31; // al
  _BYTE *v32; // rdx
  bool v33; // zf
  char v34; // al
  __int64 *v35; // rax
  __int64 **v36; // rcx
  bool v37; // cf
  int v38; // r8d
  int v39; // r10d
  const GUID *v40; // r9
  __int64 v41; // rdx
  int v42; // ecx
  __int64 v43; // r8
  _BYTE v44[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v45; // [rsp+C4h] [rbp-7Ch] BYREF
  int v46; // [rsp+C8h] [rbp-78h] BYREF
  int v47; // [rsp+CCh] [rbp-74h] BYREF
  int v48; // [rsp+D0h] [rbp-70h]
  int v49; // [rsp+D4h] [rbp-6Ch] BYREF
  int v50; // [rsp+D8h] [rbp-68h] BYREF
  int v51; // [rsp+DCh] [rbp-64h] BYREF
  int v52; // [rsp+E0h] [rbp-60h] BYREF
  int v53; // [rsp+E4h] [rbp-5Ch] BYREF
  int v54; // [rsp+E8h] [rbp-58h] BYREF
  int v55; // [rsp+ECh] [rbp-54h] BYREF
  int v56; // [rsp+F0h] [rbp-50h] BYREF
  int v57; // [rsp+F4h] [rbp-4Ch] BYREF
  int v58; // [rsp+F8h] [rbp-48h] BYREF
  int v59; // [rsp+FCh] [rbp-44h] BYREF
  int v60; // [rsp+100h] [rbp-40h] BYREF
  int v61; // [rsp+104h] [rbp-3Ch] BYREF
  int v62; // [rsp+108h] [rbp-38h] BYREF
  int v63; // [rsp+10Ch] [rbp-34h]
  int v64; // [rsp+110h] [rbp-30h] BYREF
  __int64 v65; // [rsp+118h] [rbp-28h]
  int v66; // [rsp+120h] [rbp-20h]
  int v67; // [rsp+124h] [rbp-1Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+140h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+158h] [rbp+18h] BYREF
  _BYTE v71[128]; // [rsp+170h] [rbp+30h] BYREF
  _BYTE v72[128]; // [rsp+1F0h] [rbp+B0h] BYREF
  _BYTE pData[32]; // [rsp+270h] [rbp+130h] BYREF
  _DWORD *v74; // [rsp+290h] [rbp+150h]
  __int64 v75; // [rsp+298h] [rbp+158h]
  _BYTE *v76; // [rsp+2A0h] [rbp+160h]
  _DWORD v77[2]; // [rsp+2A8h] [rbp+168h] BYREF
  int *v78; // [rsp+2B0h] [rbp+170h]
  __int64 v79; // [rsp+2B8h] [rbp+178h]
  _DWORD *v80; // [rsp+2C0h] [rbp+180h]
  __int64 v81; // [rsp+2C8h] [rbp+188h]
  _BYTE *v82; // [rsp+2D0h] [rbp+190h]
  _DWORD v83[2]; // [rsp+2D8h] [rbp+198h] BYREF
  int *v84; // [rsp+2E0h] [rbp+1A0h]
  __int64 v85; // [rsp+2E8h] [rbp+1A8h]
  __int64 v86; // [rsp+2F0h] [rbp+1B0h]
  __int64 v87; // [rsp+2F8h] [rbp+1B8h]
  int *v88; // [rsp+300h] [rbp+1C0h]
  __int64 v89; // [rsp+308h] [rbp+1C8h]
  int *v90; // [rsp+310h] [rbp+1D0h]
  __int64 v91; // [rsp+318h] [rbp+1D8h]
  int *v92; // [rsp+320h] [rbp+1E0h]
  __int64 v93; // [rsp+328h] [rbp+1E8h]
  int *v94; // [rsp+330h] [rbp+1F0h]
  __int64 v95; // [rsp+338h] [rbp+1F8h]
  int *v96; // [rsp+340h] [rbp+200h]
  __int64 v97; // [rsp+348h] [rbp+208h]
  int *v98; // [rsp+350h] [rbp+210h]
  __int64 v99; // [rsp+358h] [rbp+218h]
  int *v100; // [rsp+360h] [rbp+220h]
  __int64 v101; // [rsp+368h] [rbp+228h]
  int *v102; // [rsp+370h] [rbp+230h]
  __int64 v103; // [rsp+378h] [rbp+238h]
  int *v104; // [rsp+380h] [rbp+240h]
  __int64 v105; // [rsp+388h] [rbp+248h]
  int *v106; // [rsp+390h] [rbp+250h]
  __int64 v107; // [rsp+398h] [rbp+258h]
  int *v108; // [rsp+3A0h] [rbp+260h]
  __int64 v109; // [rsp+3A8h] [rbp+268h]
  int *v110; // [rsp+3B0h] [rbp+270h]
  __int64 v111; // [rsp+3B8h] [rbp+278h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 288), &LockHandle);
  while ( *(_DWORD *)(v5 + 296) )
    ;
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = *(_DWORD *)(a2 + 64);
  v9 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  switch ( v8 )
  {
    case 5:
LABEL_4:
      *(_DWORD *)(a2 + 32) = v9;
      *(_DWORD *)(a2 + 24) = v9;
      break;
    case 2:
      v29 = *(_QWORD *)(v5 + 328);
      v30 = (__int64 *)(a2 + 72);
      *(_DWORD *)(a2 + 92) = 0;
      if ( *(_DWORD *)(a2 + 88) )
      {
        RtlCleanupTimerWheelEntry(v29, a2 + 72, v44);
      }
      else
      {
        v35 = (__int64 *)*v30;
        if ( *(__int64 **)(*v30 + 8) != v30 || (v36 = *(__int64 ***)(a2 + 80), *v36 != v30) )
          __fastfail(3u);
        *v36 = v35;
        v35[1] = (__int64)v36;
      }
      *v30 = 0LL;
      *(_QWORD *)(a2 + 80) = 0LL;
      *(_QWORD *)(a2 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 72, 0LL, 0LL);
      v31 = *(_BYTE *)(a2 + 69);
      *(_BYTE *)(a2 + 71) = 0;
      if ( (v31 & 0x10) != 0 )
        IppNotifyNeighborResolution(a2);
      goto LABEL_29;
    case 4:
LABEL_29:
      if ( (byte_1C0206F37 & 0x40) != 0 )
        IppTraceNeighborState(a2, 5LL, 3LL);
      *(_BYTE *)(a2 + 69) |= 4u;
      v32 = (_BYTE *)(a2 + 68);
      v33 = *(_BYTE *)(a2 + 68) == 1;
      v34 = *(_BYTE *)(a2 + 69);
      *(_DWORD *)(a2 + 64) = 5;
      if ( v33 )
      {
        *v32 = 0;
        *(_BYTE *)(a2 + 69) = v34 | 0x80;
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(a2 + 8) + 20LL));
        *(_BYTE *)(a2 + 69) &= ~0x40u;
        v34 = *(_BYTE *)(a2 + 69);
      }
      if ( v34 < 0 )
      {
        v37 = *v32 != 0;
        v65 = a2 + 68;
        v64 = 1;
        v66 = 1;
        v67 = 9;
        IppNotifyNeighborChange(a2, 0LL, &v64, 3 - (unsigned int)v37);
        *(_BYTE *)(a2 + 69) &= ~0x80u;
      }
      goto LABEL_4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &v70);
  v10 = 0;
  if ( *(int *)(v6 + 776) >= 0 )
  {
    v11 = (_DWORD *)(v6 + 832);
    do
    {
      while ( *v11 )
        ;
      ++v10;
      v11 += 16;
    }
    while ( v10 <= *(_DWORD *)(v6 + 776) );
  }
  if ( a2 == *(_QWORD *)(a1 + 168) )
  {
    v12 = *(_QWORD *)(a1 + 160);
    if ( !*(_DWORD *)(a1 + 152) && v12 )
      ++*(_DWORD *)(v12 + 124);
    v13 = MEMORY[0xFFFFF78000000008];
    *(_WORD *)(a1 + 72) = 1;
    v14 = (v13 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v15 = *(_BYTE *)(a1 + 40);
    v16 = (v14 + ((v13 / 0x2710 - v14) >> 1)) >> 8;
    *(_DWORD *)(a1 + 152) = v16;
    *(_DWORD *)(a1 + 32) = v16;
    if ( v15 < 0 )
      *(_BYTE *)(a1 + 40) = v15 & 0x7F;
    if ( v12 )
    {
      v17 = *(_DWORD *)(v12 + 116) != 0;
      v18 = *(_QWORD *)(v12 + 48);
      v19 = LockArray_high;
      v20 = (KSPIN_LOCK *)(*(_QWORD *)v18 + 192LL);
      v21 = (volatile signed __int32 *)&v20[8 * (LockArray_high & *(_DWORD *)(*(_QWORD *)v18 + 200LL)) + 8];
      _InterlockedIncrement(v21);
      if ( !KeTestSpinLock(v20) )
      {
        _InterlockedDecrement(v21);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v20, &v69);
        _InterlockedIncrement(v21);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
      }
      v22 = *(_DWORD *)(v12 + 116);
      v23 = *(_DWORD *)(v12 + 136);
      v24 = *(_DWORD *)(v12 + 128);
      v25 = *(_DWORD *)(v12 + 132);
      v63 = *(_DWORD *)(v12 + 120);
      *(_DWORD *)(v12 + 116) = 0;
      v48 = v23;
      v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v27 = *(_DWORD *)(v12 + 116);
      *(_DWORD *)(v12 + 120) = (v26 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v26) >> 1)) >> 8;
      if ( v27 )
      {
        if ( v27 == 2 )
        {
          _InterlockedExchange((volatile __int32 *)(v12 + 136), 0);
          v27 = *(_DWORD *)(v12 + 116);
        }
      }
      else
      {
        *(_QWORD *)(v12 + 128) = 0LL;
        *(_BYTE *)(v12 + 140) = 0;
      }
      v46 = 0;
      v45 = 0;
      v47 = 0;
      if ( v22 != v27
        || (byte_1C0206F35 & 2) != 0
        && (v23 != *(_DWORD *)(v12 + 136) || v25 != *(_DWORD *)(v12 + 132) || v24 != *(_DWORD *)(v12 + 128)) )
      {
        IppGetAddressesFromRoute(
          v12,
          (unsigned int)&v45,
          (unsigned int)v72,
          (unsigned int)&v47,
          (__int64)v71,
          (__int64)&v46);
        v39 = v45;
        if ( v22 != *(_DWORD *)(v12 + 116)
          && hProvider > 5u
          && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
        {
          v41 = *(_QWORD *)(v12 + 48);
          v49 = v46;
          v50 = *(_DWORD *)(v41 + 8);
          v51 = *(_DWORD *)(*(_QWORD *)(v41 + 40) + 20LL);
          v42 = **(_DWORD **)(v41 + 40);
          v55 = v48;
          v56 = *(_DWORD *)(v12 + 136);
          v58 = *(_DWORD *)(v12 + 132);
          v60 = *(_DWORD *)(v12 + 128);
          v61 = *(_DWORD *)(v12 + 124);
          v74 = v77;
          v76 = v72;
          v77[0] = (unsigned __int16)v39;
          v78 = &v49;
          v80 = v83;
          v82 = v71;
          v83[0] = (unsigned __int16)v47;
          v84 = &v50;
          v86 = v41 + 52;
          v88 = &v51;
          v90 = &v52;
          v92 = &v53;
          v94 = &v54;
          v96 = &v55;
          v98 = &v56;
          v100 = &v57;
          v102 = &v58;
          v104 = &v59;
          v106 = &v60;
          v52 = v42;
          v53 = v22;
          v54 = (int)v40;
          v57 = v25;
          v59 = v24;
          v62 = 3;
          v75 = 2LL;
          v77[1] = 0;
          v79 = 4LL;
          v81 = 2LL;
          v83[1] = 0;
          v85 = 4LL;
          v87 = 16LL;
          v89 = 4LL;
          v91 = 4LL;
          v93 = 4LL;
          v95 = 4LL;
          v97 = 4LL;
          v99 = 4LL;
          v101 = 4LL;
          v103 = 4LL;
          v105 = 4LL;
          v107 = 4LL;
          v108 = &v61;
          v110 = &v62;
          v109 = 4LL;
          v111 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D068E, 0LL, v40, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
          v39 = v45;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F35 & 2) != 0 )
          McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            **(_QWORD **)(v12 + 48),
            v38,
            v39,
            (__int64)v72,
            v47,
            (__int64)v71,
            v46,
            ***(_DWORD ***)(v12 + 48),
            *(_DWORD *)(*(_QWORD *)(v12 + 48) + 8LL),
            v22,
            *(_DWORD *)(v12 + 116),
            v48,
            *(_DWORD *)(v12 + 136),
            v25,
            *(_DWORD *)(v12 + 132),
            v24,
            *(_DWORD *)(v12 + 128),
            *(_DWORD *)(v12 + 124),
            v63,
            *(_DWORD *)(v12 + 120),
            *(_BYTE *)(v12 + 140),
            3);
      }
      v28 = *(_DWORD *)(v12 + 116);
      if ( v22 != v28 && (!v28 || v28 == 1 && !v22) )
      {
        v43 = 2048LL;
        if ( v28 )
          v43 = 1024LL;
        IppNotifyRouteChange(v12, 0LL, v43);
      }
      _InterlockedDecrement((volatile signed __int32 *)((((v19 & *(_DWORD *)(**(_QWORD **)(v12 + 48) + 200LL)) + 1LL) << 6)
                                                      + **(_QWORD **)(v12 + 48)
                                                      + 192));
      if ( v17 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 20));
    }
  }
  KeReleaseInStackQueuedSpinLock(&v70);
}
