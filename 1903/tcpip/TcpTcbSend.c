/*
 * XREFs of TcpTcbSend @ 0x1C005CD20
 * Callers:
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0052AA8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpDisconnectTcb @ 0x1C0065568 (TcpDisconnectTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpOutputTcbDelay @ 0x1C014BBB0 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C002B324 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbKeepAliveSend @ 0x1C002C268 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002C900 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C002DF84 (TcpQueryTimerTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0031600 (TcpComputeRtoTcbSendInternal.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0091560 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0pqpqqp @ 0x1C01367C8 (McTemplateK0pqpqqp.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqqq @ 0x1C0136AF8 (McTemplateK0pqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136F90 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pzqq @ 0x1C0137144 (McTemplateK0pzqq.c)
 *     TcpBeginProbeTcbSend @ 0x1C01372B4 (TcpBeginProbeTcbSend.c)
 *     TcpComputePace @ 0x1C01374CC (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C0137AB8 (TcpHeaderSizeForSynSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0138134 (TcpRecordLimitOnTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C0138920 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C014338C (McTemplateK0qqqqqxxiq.c)
 */

void __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r15
  unsigned int v5; // r10d
  unsigned int v6; // r11d
  unsigned int v7; // eax
  PKSPIN_LOCK v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // al
  unsigned __int64 v13; // rdx
  __int64 v14; // r9
  __int16 v15; // ax
  unsigned __int64 v16; // rdi
  unsigned int v17; // r14d
  unsigned int *v18; // r12
  unsigned int v19; // ecx
  unsigned int v20; // ebx
  unsigned int v21; // eax
  unsigned __int64 v22; // rax
  unsigned int v23; // edi
  unsigned int v24; // r13d
  bool v25; // al
  unsigned int v26; // ecx
  bool v27; // zf
  PVOID v28; // rbx
  _QWORD *v29; // r13
  char v30; // cl
  unsigned int v31; // ebx
  int v32; // eax
  KSPIN_LOCK v33; // rbx
  KSPIN_LOCK v34; // rcx
  __int16 v35; // r12
  KSPIN_LOCK v36; // r14
  KSPIN_LOCK v37; // rdi
  int v38; // r13d
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int16 v43; // cx
  KIRQL v44; // dl
  KSPIN_LOCK *v45; // rcx
  int v46; // eax
  char v47; // r10
  int v48; // ecx
  int v49; // eax
  KSPIN_LOCK *v50; // r9
  int v51; // eax
  int v52; // ecx
  int v53; // r9d
  int v54; // r10d
  unsigned int v55; // eax
  KSPIN_LOCK v56; // rax
  int v57; // edx
  unsigned int v58; // r8d
  bool v59; // cf
  __int16 v60; // r14
  __int16 v61; // r12
  char *v62; // rbx
  PKSPIN_LOCK v63; // rdi
  __int64 v64; // r12
  int v65; // ecx
  unsigned __int64 v66; // rbx
  unsigned __int64 v67; // rbx
  ULONG ActiveProcessorCount; // ecx
  unsigned int v69; // ebx
  KSPIN_LOCK *v70; // r14
  int v71; // ecx
  char v72; // r13
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v74; // rdi
  KSPIN_LOCK v75; // rbx
  unsigned __int64 v76; // rbx
  unsigned __int64 v77; // rbx
  __int16 v78; // ax
  int v79; // eax
  __int16 v80; // cx
  LARGE_INTEGER v81; // rdi
  KSPIN_LOCK v82; // r12
  int v83; // eax
  __int64 v84; // rdi
  __int64 v85; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v87; // r8d
  PDEVICE_OBJECT v88; // r10
  _QWORD *v89; // rax
  unsigned int v90; // ecx
  bool v91; // cc
  int v92; // ecx
  int v93; // edi
  int v94; // eax
  int v95; // ecx
  LARGE_INTEGER v96; // rax
  LARGE_INTEGER v97; // r9
  LARGE_INTEGER v98; // r8
  unsigned __int16 v99; // dx
  unsigned __int64 v100; // rcx
  unsigned __int16 v101; // ax
  unsigned __int16 v102; // ax
  KSPIN_LOCK v103; // rcx
  int v104; // r10d
  KSPIN_LOCK v105; // rdi
  KSPIN_LOCK v106; // rax
  unsigned __int8 (__fastcall *v107)(KSPIN_LOCK, _QWORD, int *, __int64); // rax
  __int64 v108; // rdx
  KSPIN_LOCK v109; // rbx
  int v110; // r9d
  char v111; // al
  KSPIN_LOCK v112; // rcx
  __int64 v113; // rbx
  KSPIN_LOCK *v114; // r9
  int v115; // eax
  __int16 v116; // r14
  PKSPIN_LOCK v117; // rdi
  __int64 v118; // r8
  __int64 v119; // rdx
  int v120; // eax
  int TimerTcb; // eax
  int v122; // [rsp+20h] [rbp-E0h]
  char v123[8]; // [rsp+28h] [rbp-D8h]
  unsigned int v124; // [rsp+28h] [rbp-D8h]
  char v125[4]; // [rsp+30h] [rbp-D0h]
  char v126[4]; // [rsp+30h] [rbp-D0h]
  int v127; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v128; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v132; // [rsp+70h] [rbp-90h]
  char v133; // [rsp+72h] [rbp-8Eh]
  unsigned __int16 v134; // [rsp+72h] [rbp-8Eh]
  char v135[4]; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned __int64 v136; // [rsp+78h] [rbp-88h]
  __int16 v137[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v138; // [rsp+84h] [rbp-7Ch]
  int v139; // [rsp+88h] [rbp-78h]
  int v140; // [rsp+8Ch] [rbp-74h] BYREF
  KSPIN_LOCK v141; // [rsp+90h] [rbp-70h]
  unsigned int v142; // [rsp+98h] [rbp-68h] BYREF
  int v143; // [rsp+9Ch] [rbp-64h] BYREF
  int v144; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp-50h] BYREF
  KSPIN_LOCK v147; // [rsp+B8h] [rbp-48h]
  KSPIN_LOCK v148; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  KSPIN_LOCK *v150; // [rsp+E0h] [rbp-20h]
  KSPIN_LOCK v151; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE v152; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v153[6]; // [rsp+110h] [rbp+10h] BYREF
  __int16 v154; // [rsp+140h] [rbp+40h]
  __int16 v155; // [rsp+142h] [rbp+42h]
  int v156; // [rsp+144h] [rbp+44h]
  __int16 v157; // [rsp+148h] [rbp+48h]
  __int16 v158; // [rsp+14Ah] [rbp+4Ah]
  unsigned int v159; // [rsp+14Ch] [rbp+4Ch]
  int v160; // [rsp+150h] [rbp+50h]
  int v161; // [rsp+154h] [rbp+54h]
  _BYTE v162[144]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v163[28]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v164[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v165; // [rsp+2E0h] [rbp+1E0h]
  PKSPIN_LOCK v166; // [rsp+2E8h] [rbp+1E8h] BYREF
  __int64 v167; // [rsp+2F0h] [rbp+1F0h]
  PKSPIN_LOCK v168; // [rsp+2F8h] [rbp+1F8h] BYREF
  __int64 v169; // [rsp+300h] [rbp+200h]
  PKSPIN_LOCK v170; // [rsp+308h] [rbp+208h] BYREF
  __int64 v171; // [rsp+310h] [rbp+210h]
  PKSPIN_LOCK v172; // [rsp+318h] [rbp+218h]
  __int64 v173; // [rsp+320h] [rbp+220h]
  _QWORD v174[2]; // [rsp+328h] [rbp+228h] BYREF
  _QWORD v175[2]; // [rsp+338h] [rbp+238h] BYREF

  LODWORD(v4) = 0;
  v164[0] = 0LL;
  v164[1] = 0LL;
  v5 = a4;
  v165 = 0;
  v6 = a3;
  v7 = *((_DWORD *)SpinLock + 29);
  v8 = SpinLock;
  v150 = SpinLock;
  v135[0] = 0;
  P = 0LL;
  if ( (v7 & 0x100000) != 0 || (*((_WORD *)SpinLock + 321) & 0x1000) != 0 )
  {
    *((_DWORD *)SpinLock + 29) = v7 | 0x4000;
    KeReleaseSpinLock(SpinLock, a2);
    return;
  }
  v9 = 1;
  while ( 1 )
  {
    v10 = *((int *)v8 + 27);
    *((_DWORD *)v8 + 29) = v7 & 0xFFFFBFFF;
    v11 = TcpThFlags[v10];
    v132 = v11;
    if ( (_DWORD)v10 == 3 )
    {
      if ( *((_DWORD *)v8 + 32) - *((_DWORD *)v8 + 31) <= 0 )
        goto LABEL_6;
      v11 &= ~2u;
LABEL_208:
      v132 = v11;
      goto LABEL_6;
    }
    if ( (*((_BYTE *)v8 + 122) & 0x1F) == 0xC )
    {
      v11 = 18;
      goto LABEL_208;
    }
LABEL_6:
    v12 = v11;
    v14 = v11;
    v13 = v8[3];
    v133 = v12 & 1;
    LOBYTE(v14) = (v12 & 1) + ((v14 & 2) != 0);
    LODWORD(v141) = *((_DWORD *)v8 + 32);
    v128 = v14;
    if ( *(_DWORD *)(v13 + 28) != *((_DWORD *)v8 + 43)
      || *(_DWORD *)(v13 + 24) != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v13 + 8LL) + 20LL)
      || (*((_BYTE *)v8 + 638) & 1) != 0 && (*((_BYTE *)v8 + 122) & 0x1F) == 0 )
    {
      TcpUpdatePathInfoTcb((__int64)v8, (__int64)v164);
      v10 = *((unsigned int *)v8 + 27);
      v14 = v128;
      v5 = a4;
      v6 = a3;
    }
    if ( (_DWORD)v10 == 2 )
    {
      v27 = (*((_BYTE *)v8 + 638) & 1) == 0;
      v105 = 0LL;
      v140 = 0;
      if ( v27 )
      {
LABEL_200:
        v16 = (unsigned __int8)v14 + v105;
        goto LABEL_14;
      }
      v106 = v8[2];
      if ( *(_BYTE *)(v106 + 220) )
      {
        v107 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *, __int64))(*(_QWORD *)(v106 + 48) + 304LL);
        if ( !v107 )
          goto LABEL_216;
        if ( !v107(v8[3], 0LL, &v140, v14) )
        {
          if ( v140 == 1 )
          {
            v108 = 23LL;
            goto LABEL_222;
          }
LABEL_216:
          v108 = 19LL;
          goto LABEL_222;
        }
      }
      P = v164;
      if ( LOBYTE(v164[0]) )
      {
        v109 = v8[36];
        v105 = *((_DWORD *)v8 + 41)
             - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                                *((_BYTE *)v8 + 635) & 1,
                                                (*((_BYTE *)v8 + 633) & 8) != 0,
                                                *((_BYTE *)v8 + 633) & 1,
                                                0,
                                                (__int64)v164)
             + 20;
        TcpTcbChangeFastopenState(v8, (unsigned int)(v110 + 5));
        if ( v109 <= v105 )
          v105 = v109;
        v9 = 1;
        goto LABEL_223;
      }
      v108 = 4LL;
LABEL_222:
      TcpTcbChangeFastopenState(v8, v108);
LABEL_223:
      v6 = a3;
      v5 = a4;
      v14 = v128;
      goto LABEL_200;
    }
    v15 = *((_WORD *)v8 + 61) & 0x1F;
    if ( v15 == 2 )
    {
      P = (PVOID)v8[65];
      v8[65] = 0LL;
    }
    v16 = (unsigned __int8)v14;
    v136 = (unsigned __int8)v14;
    if ( v15 != 12 )
    {
      v16 = v8[36] + (unsigned __int8)v14;
LABEL_14:
      v136 = v16;
    }
    v17 = *((_DWORD *)v8 + 32) - *((_DWORD *)v8 + 31);
    if ( *((int *)v8 + 27) < 4 && (int)v17 > 0 )
      --v17;
    v18 = (unsigned int *)v8 + 37;
    if ( (*((_DWORD *)v8 + 29) & 0x80000) == 0 || *v18 )
    {
      v19 = *v18;
      v20 = *v18;
      v21 = *((_DWORD *)v8 + 48);
      v137[0] = 0;
      if ( v19 >= v21 )
        v20 = v21;
      if ( v17 > v20 || (v9 = v20 - v17) == 0 )
      {
        v136 = 0LL;
        v29 = 0LL;
        if ( v19 || (v8[15] & 0x20) != 0 )
          goto LABEL_104;
        TcpBeginProbeTcbSend(v8);
        goto LABEL_286;
      }
    }
    else
    {
      v137[0] = 0;
    }
    if ( v17 > v16 )
    {
      v23 = 0;
    }
    else
    {
      v22 = v16;
      v23 = v16 - v17;
      if ( v22 - v17 > 0xFFFFFFFF )
        v23 = -1;
    }
    v24 = v9;
    if ( v23 <= v9 )
      v24 = v23;
    v138 = v24;
    if ( *((_DWORD *)v8 + 250) )
    {
      TcpStopTimerTcbAndTraceInternal((__int64)v8, 5, 5);
      v14 = v128;
      v5 = a4;
      v6 = a3;
    }
    if ( ((*((unsigned __int8 *)v8 + 638) >> 1) & 3) == 0 )
      goto LABEL_29;
    if ( ((*((unsigned __int8 *)v8 + 638) >> 1) & 3) != 1 )
    {
      if ( ((*((unsigned __int8 *)v8 + 638) >> 1) & 3) == 2 )
      {
        v25 = *((_DWORD *)v8 + 48) < *((_DWORD *)v8 + 49);
      }
      else
      {
        if ( ((*((unsigned __int8 *)v8 + 638) >> 1) & 3) == 3 )
          goto LABEL_232;
LABEL_29:
        v25 = 0;
      }
      if ( !v25 )
        goto LABEL_31;
      goto LABEL_232;
    }
    if ( *((_DWORD *)v8 + 49) != -1
      || *((_DWORD *)v8 + 48) > 2 * *((_DWORD *)v8 + 41) * (unsigned int)*((unsigned __int16 *)v8 + 311) )
    {
      goto LABEL_31;
    }
LABEL_232:
    if ( v24 < 4 * *((_DWORD *)v8 + 41) )
      goto LABEL_31;
    if ( !(unsigned __int8)TcpComputePace(v8, &v143, &v142, v14) )
      goto LABEL_242;
    v24 = v142;
    if ( v138 <= v142 )
    {
      v24 = v138;
LABEL_242:
      v6 = a3;
      v5 = a4;
      v14 = v128;
LABEL_31:
      if ( v23 <= v9 )
        goto LABEL_32;
      goto LABEL_159;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v8 + 321) & 0x200) != 0) )
    {
      v166 = 0LL;
      v167 = 0LL;
      if ( (byte_1C020AC92 & 4) != 0 )
      {
        v124 = *v18;
        v122 = *((_DWORD *)v8 + 48);
        v167 = 0LL;
        v166 = v8;
        McTemplateK0pqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_PACING_SEND,
          (unsigned int)&v166,
          (_DWORD)v8,
          v122,
          v124,
          v136,
          v17,
          v142);
      }
    }
    TcpStartTimerTcbAndTraceInternal((__int64)v8, 5LL, v143, a4, a3, 5);
    v14 = v128;
    v6 = a3;
    v5 = a4;
LABEL_159:
    LOBYTE(v14) = v14 - (v133 != 0);
    v128 = v14;
LABEL_32:
    if ( !v24 )
    {
      v29 = 0LL;
      v136 = 0LL;
LABEL_104:
      v31 = a3;
      goto LABEL_50;
    }
    if ( v24 < *((_DWORD *)v8 + 41) )
    {
      if ( v8[39] )
      {
        v13 = v24;
        if ( v24 < v8[40] )
        {
          v90 = *((_DWORD *)v8 + 38);
          if ( v24 < v90 >> 1 && (*((_DWORD *)v8 + 29) & 0x80000) == 0 )
          {
            v91 = *((_DWORD *)v8 + 27) < 4;
            v29 = 0LL;
            v136 = 0LL;
            if ( v91 && (*((_BYTE *)v8 + 122) & 0x1F) != 0xD )
              goto LABEL_104;
            *((_DWORD *)v8 + 161) |= 0x80u;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v10 = 512LL, (*((_WORD *)v8 + 321) & 0x200) != 0) )
              {
                v168 = 0LL;
                v169 = 0LL;
                if ( (byte_1C020AC92 & 0x20) != 0 )
                {
                  v111 = v90;
                  v169 = 0LL;
                  v112 = v8[2];
                  v127 = *((_DWORD *)v8 + 48);
                  *(_DWORD *)v125 = *((_DWORD *)v8 + 72);
                  v168 = v8;
                  McTemplateK0pqpqqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                    (unsigned int)&v168,
                    (_DWORD)v8,
                    *(_DWORD *)(v112 + 176),
                    v13,
                    v125[0],
                    v127,
                    v111);
                  v14 = v128;
                  v5 = a4;
                  v6 = a3;
                }
              }
            }
            v13 = *((unsigned int *)v8 + 246);
            if ( (_DWORD)v13 )
            {
              v92 = v13 - v5;
              if ( (int)(v13 - v5) < 0 )
                v92 = 0;
              if ( v92 <= *(_DWORD *)(v8[2] + 176) )
                goto LABEL_104;
            }
            v10 = v8[7];
            v93 = *(_DWORD *)(v8[2] + 176);
            memset(&v152, 0, sizeof(v152));
            v94 = v5 + v93;
            if ( v5 + v93 != (_DWORD)v13 )
            {
              if ( !v94 )
                v94 = 1;
              *((_DWORD *)v8 + 246) = v94;
              v95 = *((_DWORD *)v8 + 244);
              if ( !v95 || v94 - v95 < 0 )
              {
                v113 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &v152);
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v113 + 64)) )
                  RtlResumeTimerWheel(*(_QWORD *)(v113 + 64), a4);
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v113 + 64), v8 + 120) )
                  TcpPartitionUpdateNextExpirationTick(v113, *((_DWORD *)v8 + 244));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v152);
                v14 = v128;
                v6 = a3;
              }
            }
            if ( byte_1C020AC91 >= 0 )
              goto LABEL_104;
            v10 = (__int64)TimerTable;
            v114 = &TimerTable[51 * v6];
            v115 = *((unsigned __int16 *)v114 + 16);
            v13 = (unsigned int)(v115 - 1);
            if ( !(_WORD)v115 )
              LOWORD(v13) = 2;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v8 + 321) & 0x200) != 0) )
            {
              v174[1] = 0LL;
              v174[0] = v8;
              McTemplateK0pqqqxxii(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                51 * v6 + (unsigned __int16)v13,
                (unsigned int)v174,
                (_DWORD)v8,
                7,
                v93,
                v6,
                v114[3],
                v114[2],
                TimerTable[51 * v6 + 5 + (unsigned __int16)v13],
                TimerTable[51 * v6 + 8 + (unsigned __int16)v13]);
            }
LABEL_286:
            v14 = v128;
            goto LABEL_104;
          }
        }
      }
    }
    if ( *((int *)v8 + 27) >= 4 || (*((_BYTE *)v8 + 122) & 0x1F) == 0xD )
    {
      v26 = *((_DWORD *)v8 + 161) & 0xFFFFFF7F;
      v27 = (v8[15] & 0x10) == 0;
      *((_DWORD *)v8 + 161) = v26;
      if ( (v27 || !*(_BYTE *)(v8[92] + 34)) && (v26 & 0x500) == 0 )
      {
        *((_DWORD *)v8 + 246) = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_45;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v8 + 321) & 0x200) == 0
          || (v170 = 0LL, v171 = 0LL, byte_1C020AC91 >= 0) )
        {
LABEL_42:
          if ( !TcpipTraceFiltersExist || (*((_WORD *)v8 + 321) & 0x200) != 0 )
          {
            v172 = 0LL;
            v173 = 0LL;
            if ( (byte_1C020AC92 & 4) != 0 )
            {
              *(_DWORD *)v126 = *((_DWORD *)v8 + 32);
              v173 = 0LL;
              v172 = v8;
              McTemplateK0pzqq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRANSMITTED,
                (__int64)&unk_1C01D4DE4,
                v24,
                v126[0]);
              LOBYTE(v14) = v128;
              v5 = a4;
              v6 = a3;
            }
          }
          goto LABEL_45;
        }
        *(_DWORD *)v123 = 0;
        v171 = 0LL;
        v170 = v8;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)&v170,
          (_DWORD)v8,
          7,
          *(_QWORD *)v123);
        LOBYTE(v14) = v128;
        v5 = a4;
        v6 = a3;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_45;
      goto LABEL_42;
    }
LABEL_45:
    v28 = P;
    v29 = (_QWORD *)TcpBeginTcbSend(
                      (_DWORD)v8,
                      0,
                      v24 - (unsigned __int8)v14,
                      v132,
                      (__int64)v137,
                      (__int64)v135,
                      v6,
                      v5,
                      (__int64)P);
    v30 = *((_BYTE *)v8 + 122) & 0x1F;
    v136 = (unsigned __int64)v29;
    if ( v30 == 2 )
    {
      ExFreePoolWithTag(v28, 0x43466354u);
      TcpTcbChangeFastopenState(v8, 3LL);
    }
    if ( *((_DWORD *)v8 + 245) )
    {
LABEL_48:
      v31 = a3;
LABEL_49:
      v14 = v128;
      goto LABEL_50;
    }
    v46 = TcpComputeRtoTcbSendInternal((__int64)v8, 0);
    *((_DWORD *)v8 + 147) += v46;
    v47 = v46;
    v13 = v8[7];
    v48 = v46 + a4;
    v139 = v46;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v46 + a4 == *((_DWORD *)v8 + 245) )
      goto LABEL_85;
    if ( !v48 )
      v48 = 1;
    *((_DWORD *)v8 + 245) = v48;
    v49 = *((_DWORD *)v8 + 244);
    if ( v49 )
    {
      if ( v48 - v49 >= 0 )
        goto LABEL_85;
    }
    v60 = PartitionMask;
    v61 = v13;
    v62 = (char *)PartitionTable + 192 * (v13 & (unsigned __int16)PartitionMask);
    v63 = *(PKSPIN_LOCK *)v62;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v62, &LockHandle);
    while ( *((_DWORD *)v63 + 2) )
      ;
    if ( v60 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v116 = PartitionMask;
        v62 = (char *)PartitionTable + 192 * (unsigned __int16)(v61 & PartitionMask);
        v117 = *(PKSPIN_LOCK *)v62;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v62, &LockHandle);
        while ( *((_DWORD *)v117 + 2) )
          ;
      }
      while ( v116 != PartitionMask );
    }
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v62 + 8)) )
      RtlResumeTimerWheel(*((_QWORD *)v62 + 8), a4);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v62 + 8), v8 + 120) )
    {
      v64 = *((int *)v8 + 244);
      if ( (_DWORD)v64 )
      {
        v65 = *((_DWORD *)v62 + 40);
        if ( !v65 || (int)v64 - v65 < 0 )
        {
          *((_DWORD *)v62 + 40) = v64;
          v66 = (__int64)((unsigned __int128)((v62 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
          v67 = (v66 >> 63) + v66;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          if ( ActiveProcessorCount == 24 )
            v69 = (unsigned int)v67 % 0x18;
          else
            v69 = (unsigned int)v67 % ActiveProcessorCount;
          v70 = &TimerTable[51 * v69];
          KeAcquireSpinLockAtDpcLevel(v70);
          if ( (v70[1] & 8) != 0 )
          {
            v71 = *((_DWORD *)v70 + 87);
            v72 = 0;
            if ( !v71 || (int)v64 - v71 < 0 )
            {
              *((_DWORD *)v70 + 87) = v64;
              v72 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v74 = &TimerTable[51 * LockArray_high];
              v75 = MEMORY[0xFFFFF78000000008];
              if ( MEMORY[0xFFFFF78000000008] != v74[3] )
              {
                PerformanceFrequency.QuadPart = 0LL;
                v96 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v97 = PerformanceFrequency;
                v98 = v96;
                v99 = *((_WORD *)v74 + 16);
                v100 = ((1000000 * HIDWORD(v96.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                     + (((1000000 * HIDWORD(v96.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                      + 1000000LL * v96.LowPart)
                     / PerformanceFrequency.QuadPart;
                v101 = v99 - 1;
                if ( !v99 )
                  v101 = 2;
                if ( (__int64)(v74[v101 + 5] - v98.QuadPart) > 0 )
                  v74[v99 + 5] = v74[v101 + 5];
                else
                  v74[v99 + 5] = v98.QuadPart;
                if ( (__int64)(v74[v101 + 11] - v100) > 0 )
                {
                  v74[v99 + 11] = v74[v101 + 11];
                  v100 = v74[v101 + 11];
                }
                else
                {
                  v74[v99 + 11] = v100;
                }
                v74[v99 + 8] = v97.QuadPart;
                v74[v99 + 14] = v75;
                v102 = *((_WORD *)v74 + 16) + 1;
                v74[2] = v100;
                v74[3] = v75;
                *((_WORD *)v74 + 16) = v102 % 3u;
              }
              v76 = v74[2];
            }
            else
            {
              v76 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v77 = v76 / 0x3E8;
            if ( v72 )
            {
LABEL_122:
              v78 = *((_WORD *)v70 + 4);
              if ( (v78 & 2) == 0 )
              {
                if ( (v78 & 4) != 0 )
                {
                  v88 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    v118 = (char *)v70
                         - (char *)TimerTable
                         + ((unsigned __int128)(((char *)v70 - (char *)TimerTable)
                                              * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                    v119 = 11LL;
LABEL_280:
                    WPP_SF_Dd(
                      *((_QWORD *)v88 + 3),
                      v119,
                      &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
                      (v118 >> 8) + ((unsigned __int64)v118 >> 63),
                      v77);
                  }
                }
                else
                {
                  *((_WORD *)v70 + 4) = v78 | 4;
                  v79 = v77 + 10;
                  *((_DWORD *)v70 + 87) = v77 + 10;
                  if ( (_DWORD)v77 == -10 )
                  {
                    *((_DWORD *)v70 + 87) = 1;
                    v79 = 1;
                  }
                  v80 = *((_WORD *)v70 + 4);
                  LOBYTE(v81.LowPart) = 0;
                  v82 = v70[18];
                  if ( v79 )
                  {
                    if ( (v80 & 1) != 0 )
                      *((_WORD *)v70 + 4) = v80 & 0xFFFE;
                    v83 = v79 - v77;
                    if ( v83 <= 0 )
                      v84 = 1LL;
                    else
                      v84 = 10000LL * v83;
                    v85 = v84 + MEMORY[0xFFFFF78000000008];
                    v81.QuadPart = -v84;
                    v70[20] = v81.QuadPart;
                    v70[18] = v85;
                    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                    v27 = (v70[1] & 8) == 0;
                    v70[19] = UnbiasedInterruptTime;
                    if ( v27 )
                      v87 = 100;
                    else
                      v87 = 1;
                    KeSetTimerEx((PKTIMER)(v70 + 31), v81, v87, (PKDPC)(v70 + 23));
                  }
                  else if ( (v80 & 1) == 0 )
                  {
                    *((_WORD *)v70 + 4) = v80 | 1;
                    KeCancelTimer((PKTIMER)(v70 + 31));
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
                    McTemplateK0qqqqqxxiq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      ((char *)v70 - (char *)TimerTable) / 408,
                      (*((unsigned __int16 *)v70 + 4) >> 3) & 1,
                      1,
                      HIDWORD(KeGetPcr()[1].LockArray),
                      ((char *)v70 - (char *)TimerTable) / 408,
                      v77,
                      *((_DWORD *)v70 + 87),
                      v82,
                      v70[18],
                      v81.QuadPart,
                      (v70[1] & 8) != 0);
                  v88 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    v118 = (char *)v70
                         - (char *)TimerTable
                         + ((unsigned __int128)(((char *)v70 - (char *)TimerTable)
                                              * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                    v119 = 10LL;
                    goto LABEL_280;
                  }
                }
              }
            }
            else if ( 10000 * (v64 - (unsigned int)v77) < (__int64)(v70[19] - v70[20] - KeQueryUnbiasedInterruptTime()) )
            {
              ++*((_DWORD *)v70 + 42);
              goto LABEL_122;
            }
            v29 = (_QWORD *)v136;
          }
          KeReleaseSpinLockFromDpcLevel(v70);
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v47 = v139;
LABEL_85:
    if ( byte_1C020AC91 >= 0 )
      goto LABEL_48;
    v31 = a3;
    v10 = (__int64)TimerTable;
    v50 = &TimerTable[51 * a3];
    v51 = *((unsigned __int16 *)v50 + 16);
    v13 = (unsigned int)(v51 - 1);
    if ( !(_WORD)v51 )
      LOWORD(v13) = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*((_WORD *)v8 + 321) & 0x200) == 0 )
    {
      goto LABEL_49;
    }
    v175[1] = 0LL;
    v175[0] = v8;
    McTemplateK0pqqqxxii(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      51 * a3 + (unsigned __int16)v13,
      (unsigned int)v175,
      (_DWORD)v8,
      0,
      v47,
      a3,
      v50[3],
      v50[2],
      TimerTable[51 * a3 + 5 + (unsigned __int16)v13],
      TimerTable[51 * a3 + 8 + (unsigned __int16)v13]);
    v14 = v128;
LABEL_50:
    if ( (*((_BYTE *)v8 + 122) & 0x1F) == 1 )
    {
      TcpTcbChangeFastopenState(v8, 13LL);
      v14 = v128;
    }
    v32 = *((_DWORD *)v8 + 29);
    if ( (v32 & 0x80000) != 0 )
    {
      v27 = (v8[15] & 0x20) == 0;
      *((_DWORD *)v8 + 29) = v32 & 0xFFF7FFFF;
      if ( !v27 )
        ++*((_BYTE *)v8 + 592);
    }
    if ( v133 )
    {
      v103 = v8[65];
      v104 = *(_DWORD *)(v103 + 32);
      if ( v104 )
      {
        v120 = *((_DWORD *)v8 + 161);
        if ( (v120 & 0x400) == 0 )
        {
          LODWORD(v10) = a4;
          *((_DWORD *)v8 + 161) = v120 | 0x400;
          *(_DWORD *)(v103 + 36) = a4 + v104;
          if ( !*((_DWORD *)v8 + 246) || (TimerTcb = TcpQueryTimerTcb((__int64)v8, 129, a4), TimerTcb > v104) )
          {
            TcpStartTimerTcbAndTraceInternal((__int64)v8, 129LL, v104, (unsigned int)v10, v31, 6);
            v14 = v128;
          }
        }
      }
    }
    if ( (v8[77] & 4) != 0 )
      TcpRecordLimitOnTcbSend(v8, *((_DWORD *)v8 + 32) + (unsigned __int8)v14 - (unsigned int)v141);
    if ( !v29 )
      break;
    v33 = v8[90];
    v151 = v33;
    if ( v33 )
      (*(void (__fastcall **)(KSPIN_LOCK, unsigned __int64, __int64, __int64))(*(_QWORD *)(v8[2] + 48) + 128LL))(
        v33,
        v13,
        v10,
        v14);
    *((_DWORD *)v8 + 29) |= 0x100000u;
    KeReleaseSpinLockFromDpcLevel(v8);
    v34 = v8[89];
    v35 = v137[0] & 2;
    v36 = v8[2];
    v37 = v8[88];
    v139 = *((_DWORD *)v8 + 70);
    v134 = *((_WORD *)v8 + 85);
    v138 = (unsigned __int8)v135[0];
    v148 = v8[3];
    v147 = v34;
    v141 = v36;
    if ( v148 && v33 && ((v137[0] & 2) == 0 || (*((_DWORD *)v8 + 161) & 0x40) != 0) && !v29[21] )
    {
      v38 = EQoSPolicyEpoch;
      if ( (*(_DWORD *)(v37 + 32) & 0x40000000) == 0
        && (*(_DWORD *)(v37 + 248) & 1) == 0
        && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v37 + 400), &v144)
        && *(_DWORD *)(v37 + 376) == v144
        && (v37 == -640LL || *(_DWORD *)(v37 + 660) == v38) )
      {
        v155 = 0;
        v158 = 0;
        v160 = 0;
        memset(v162, 0, sizeof(v162));
        LOBYTE(v40) = 1;
        v153[0] = v136;
        v153[3] = v147;
        v153[4] = v148;
        v157 = 6;
        v153[2] = v8 + 14;
        v156 = v134;
        v159 = v138;
        v154 = 16;
        v161 = v139;
        v41 = *(_QWORD *)(v141 + 48);
        v42 = *(_QWORD *)(v141 + 40);
        v153[1] = v37;
        v153[5] = v33;
        (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v41 + 24))(v42, v40, v153);
        goto LABEL_72;
      }
      v36 = v141;
      v29 = (_QWORD *)v136;
    }
    memset(v163, 0, 0xD8uLL);
    v163[3] = v147;
    LOWORD(v163[7]) = 6;
    v163[2] = v8 + 14;
    HIDWORD(v163[7]) = v138;
    v163[4] = v148;
    HIDWORD(v163[6]) = v134;
    v163[5] = v33;
    HIDWORD(v163[8]) = v139;
    v163[1] = v37;
    do
    {
      v89 = v29;
      v163[0] = v29;
      if ( v29[20] || v29[40] )
      {
        LOWORD(v163[6]) = -1;
      }
      else
      {
        LOWORD(v163[6]) = 16;
        LOWORD(v163[8]) = v35;
      }
      v29 = (_QWORD *)*v29;
      *v89 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v36 + 48) + 16LL))(*(_QWORD *)(v36 + 40), v163);
    }
    while ( v29 );
    v8 = v150;
    v33 = v151;
LABEL_72:
    if ( v33 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v8[2] + 48) + 136LL))(v33);
    KeAcquireSpinLockAtDpcLevel(v8);
    v9 = 1;
    v43 = *((_WORD *)v8 + 60);
    v7 = *((_DWORD *)v8 + 29) & 0xFFEFFFFF;
    *((_DWORD *)v8 + 29) = v7;
    if ( (v43 & 2) != 0 || (v7 & 0x4000) == 0 )
    {
      v44 = a2;
      v45 = v8;
LABEL_78:
      KeReleaseSpinLock(v45, v44);
      return;
    }
    if ( (*((_BYTE *)v8 + 642) & 2) != 0 )
    {
      TcpLoopbackTcbSend(v8);
      return;
    }
    v5 = a4;
    v6 = a3;
  }
  v52 = *((_DWORD *)v8 + 29);
  if ( (v52 & 0x2000) != 0 )
  {
LABEL_143:
    TcpTcbHeaderSend(v8, 16, a2);
    return;
  }
  if ( (*((_DWORD *)v8 + 29) & 0x6800) == 0x800 )
  {
    v53 = *((_DWORD *)v8 + 94);
    v54 = v53;
    v55 = *((_DWORD *)v8 + 29);
    if ( (v52 & 0x800) != 0 )
    {
      v56 = v8[62];
      if ( v56 )
        v4 = *(_QWORD *)(v56 + 24);
      v57 = *((_DWORD *)v8 + 150) - *((_DWORD *)v8 + 104) - v4;
      v58 = *((_DWORD *)v8 + 150) >> 1;
      if ( v58 >= *((_DWORD *)v8 + 41) )
        v58 = *((_DWORD *)v8 + 41);
      if ( v57 - v53 >= (int)v58 )
      {
        *((_DWORD *)v8 + 94) = v57;
        v54 = v57;
      }
      v55 = v52 & 0xFFFFF7FF;
      *((_DWORD *)v8 + 29) = v52 & 0xFFFFF7FF;
      LOWORD(v52) = v52 & 0xF7FF;
    }
    if ( v53 != v54 )
    {
      *((_DWORD *)v8 + 29) = v55 | 0x2000;
      goto LABEL_143;
    }
  }
  v59 = (v52 & 0x8000) != 0;
  v45 = v8;
  if ( !v59 )
  {
    v44 = a2;
    goto LABEL_78;
  }
  TcpTcbKeepAliveSend((unsigned int *)v8, 0LL);
  KeLowerIrql(a2);
}
