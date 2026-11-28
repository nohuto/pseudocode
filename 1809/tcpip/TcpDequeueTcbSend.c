/*
 * XREFs of TcpDequeueTcbSend @ 0x1C002CF30
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C00020B0 (OlmQueryBindingHandleByTcb.c)
 *     SeqEq @ 0x1C0027198 (SeqEq.c)
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C00305C0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0098408 (TcpUpdateBacklogTcbSend.c)
 *     TcpDequeueTcbSack @ 0x1C0099BF0 (TcpDequeueTcbSack.c)
 *     TcpComputeRtoTcb @ 0x1C009A9E0 (TcpComputeRtoTcb.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009AD9C (TcpTerminateSpuriousRtoDetection.c)
 *     TcpUpdateRtt @ 0x1C009D420 (TcpUpdateRtt.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00E1A2C (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqq @ 0x1C013401C (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqq @ 0x1C01340AC (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C01341FC (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pqqzq @ 0x1C01346BC (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C0134798 (McTemplateK0pzqq.c)
 *     SeqGte @ 0x1C01348F4 (SeqGte.c)
 *     TcpTcbChangeFastopenState @ 0x1C0135D74 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 */

__int64 __fastcall TcpDequeueTcbSend(
        int *Arg0,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // r13d
  __int16 v9; // dx
  unsigned __int64 v10; // r8
  int v11; // r14d
  BOOL v12; // eax
  unsigned int v13; // r14d
  unsigned __int64 v14; // rdx
  unsigned int LockArray_high; // ecx
  __int64 v16; // r15
  KSPIN_LOCK v17; // rbx
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK *v19; // rdi
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // r9
  __int64 v22; // r11
  LARGE_INTEGER v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // ax
  unsigned int *v27; // rcx
  unsigned int *v28; // rcx
  unsigned int *v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // rax
  int v32; // r15d
  int v33; // r12d
  char v34; // di
  __int64 v35; // r9
  __int64 v36; // rcx
  unsigned __int64 v37; // r9
  unsigned __int8 v38; // bl
  __int16 v39; // ax
  int v40; // r15d
  __int64 v41; // r9
  unsigned int v42; // eax
  char v43; // r12
  unsigned int v44; // ebx
  unsigned int v45; // ebx
  unsigned int v46; // r11d
  KSPIN_LOCK v47; // rbx
  KSPIN_LOCK v48; // rbx
  KSPIN_LOCK *v49; // rdi
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // r9
  __int64 v52; // r11
  LARGE_INTEGER v53; // rcx
  unsigned __int16 v54; // ax
  unsigned __int16 v55; // cx
  __int16 v56; // di
  __int16 v57; // ax
  __int64 v58; // r9
  int v59; // r11d
  unsigned int v60; // ecx
  int v61; // r11d
  int v62; // r11d
  KSPIN_LOCK v63; // rax
  KSPIN_LOCK v64; // rdi
  KSPIN_LOCK *v65; // r15
  __int16 v66; // cx
  unsigned int v67; // eax
  unsigned int v68; // ecx
  __int64 v69; // rcx
  __int16 v70; // ax
  __int64 v71; // rcx
  unsigned int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rax
  char v77; // al
  __int64 BindingHandleByTcb; // rax
  __int64 v79; // rdx
  __int64 v80; // rdx
  unsigned int v81; // r12d
  void (__fastcall *v82)(__int64, _DWORD *, __int64, _QWORD); // r15
  __int16 v83; // bx
  _QWORD *v84; // rax
  _DWORD *v85; // rdi
  _DWORD **v86; // rcx
  __int64 v87; // rax
  _DWORD *v88; // r14
  struct _KPROCESS *v89; // rcx
  unsigned int v90; // ebx
  __int64 v91; // rdx
  unsigned int v92; // ebx
  void (__fastcall *v93)(__int64, _DWORD *, __int64, _QWORD); // r12
  _QWORD *v94; // rax
  _DWORD *v95; // rdi
  _DWORD **v96; // rcx
  __int64 v97; // rax
  _DWORD *v98; // r15
  struct _KPROCESS *v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rcx
  _DWORD *v102; // rdx
  unsigned int v103; // ebx
  _QWORD *v104; // rdx
  unsigned int v105; // ecx
  __int64 v106; // rax
  unsigned int v107; // eax
  unsigned int v108; // eax
  unsigned int v109; // ebx
  unsigned int v110; // edi
  __int64 v111; // rcx
  unsigned __int16 v112; // cx
  __int16 v113; // cx
  __int64 v114; // r9
  int v115; // r10d
  int v116; // ecx
  int v117; // edx
  __int64 v118; // r10
  char *v119; // rcx
  char *v120; // rdx
  unsigned __int64 v121; // r8
  char *v122; // rcx
  bool v123; // zf
  unsigned __int64 MicrosecondCount; // rax
  __int64 v125; // r9
  int v126; // edx
  __int64 v127; // r8
  unsigned __int64 v128; // rcx
  char *v129; // rcx
  char *v130; // rdx
  __int64 v131; // r8
  char *v132; // rcx
  unsigned __int64 v133; // rax
  __int16 v134; // cx
  unsigned int v135; // eax
  __int64 result; // rax
  int v137; // eax
  char v138; // r15
  __int64 v139; // rdx
  int v140; // ecx
  int v141; // eax
  __int16 v142; // r12
  __int16 v143; // r14
  char *v144; // rdi
  PKSPIN_LOCK v145; // rbx
  int v146; // edx
  _DWORD *v147; // rcx
  __int16 v148; // bx
  int v149; // r14d
  int v150; // ecx
  __int64 v151; // rbx
  ULONG ActiveProcessorCount; // eax
  __int16 v153; // ax
  unsigned __int16 v154; // dx
  char Arg1; // [rsp+20h] [rbp-E0h]
  __int64 Arg2; // [rsp+28h] [rbp-D8h]
  unsigned int Arg2a; // [rsp+28h] [rbp-D8h]
  unsigned int Arg3; // [rsp+30h] [rbp-D0h]
  unsigned int v159; // [rsp+38h] [rbp-C8h]
  __int16 v160; // [rsp+60h] [rbp-A0h]
  __int16 v161; // [rsp+60h] [rbp-A0h]
  __int16 v162; // [rsp+68h] [rbp-98h]
  __int16 v163; // [rsp+68h] [rbp-98h]
  int v165; // [rsp+70h] [rbp-90h]
  unsigned int v166; // [rsp+70h] [rbp-90h]
  int v169; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER v171; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v172; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v174[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v175; // [rsp+D0h] [rbp-30h]
  __int16 v176; // [rsp+D2h] [rbp-2Eh]
  unsigned int v177; // [rsp+D4h] [rbp-2Ch]
  __int64 v178; // [rsp+D8h] [rbp-28h]
  int v179; // [rsp+E0h] [rbp-20h]
  _DWORD v180[4]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v181; // [rsp+F8h] [rbp-8h]
  __int16 v182; // [rsp+FAh] [rbp-6h]
  unsigned int v183; // [rsp+FCh] [rbp-4h]
  __int64 v184; // [rsp+100h] [rbp+0h]
  int v185; // [rsp+108h] [rbp+8h]
  _DWORD v186[10]; // [rsp+110h] [rbp+10h] BYREF
  __int16 v187; // [rsp+138h] [rbp+38h]
  __int16 v188; // [rsp+13Ah] [rbp+3Ah]
  unsigned int v189; // [rsp+13Ch] [rbp+3Ch]
  __int64 v190; // [rsp+140h] [rbp+40h]
  int v191; // [rsp+148h] [rbp+48h]
  _DWORD v192[10]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v193; // [rsp+178h] [rbp+78h]
  __int16 v194; // [rsp+17Ah] [rbp+7Ah]
  unsigned int v195; // [rsp+17Ch] [rbp+7Ch]
  __int64 v196; // [rsp+180h] [rbp+80h]
  int v197; // [rsp+188h] [rbp+88h]
  int *v198; // [rsp+190h] [rbp+90h]
  __int64 v199; // [rsp+198h] [rbp+98h]
  _QWORD v200[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID Activity; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v202[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v203[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v204[2]; // [rsp+1F0h] [rbp+F0h] BYREF

  v7 = a2;
  v172 = a5;
  v9 = *((_WORD *)Arg0 + 61);
  if ( (v9 & 0x4000) == 0 )
  {
    v9 |= 0x4000u;
    *((_WORD *)Arg0 + 61) = v9;
  }
  v10 = Arg0[27];
  v11 = v7 - ((TcpThFlags[v10] >> 1) & 1) - Arg0[31];
  if ( (unsigned __int16)((v9 & 0x1F) - 12) <= 1u && (int)v10 >= 4 )
    --v11;
  v12 = (Arg0[30] & 4) != 0 && v7 == Arg0[33];
  v13 = v11 - v12;
  v14 = v13;
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 2) + 128LL) + ((unsigned __int64)a6 << 7) + 64) -= v13;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0)
    && (byte_1C0206F32 & 4) != 0 )
  {
    v198 = Arg0;
    v199 = 0LL;
    McTemplateK0pzqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SEND_ADVANCE,
      (__int64)&qword_1C01CB278,
      v13,
      Arg0[31]);
  }
  if ( (Arg0[166] & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v16 = *(_QWORD *)(*((_QWORD *)Arg0 + 96) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v18 = MEMORY[0xFFFFF78000000008];
      v19 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v19[3] )
      {
        v20 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v21 = PerformanceFrequency;
        v22 = *((unsigned __int16 *)v19 + 16);
        v23 = v20;
        v24 = ((1000000 * HIDWORD(v20.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v20.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v20.LowPart)
            / PerformanceFrequency.QuadPart;
        v25 = v22 - 1;
        if ( !(_WORD)v22 )
          v25 = 2;
        if ( (__int64)(v19[v25 + 5] - v23.QuadPart) > 0 )
          v23.QuadPart = v19[v25 + 5];
        v19[v22 + 5] = v23.QuadPart;
        if ( (__int64)(v19[v25 + 11] - v24) <= 0 )
        {
          v19[v22 + 11] = v24;
        }
        else
        {
          v19[v22 + 11] = v19[v25 + 11];
          v24 = v19[v25 + 11];
        }
        v19[v22 + 8] = v21.QuadPart;
        v19[v22 + 14] = v18;
        v26 = *((_WORD *)v19 + 16) + 1;
        v19[2] = v24;
        v19[3] = v18;
        *((_WORD *)v19 + 16) = v26 % 3u;
      }
      v17 = v19[2];
    }
    else
    {
      LODWORD(v17) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, Arg0, v13);
    }
    TcpBwManageTrackedData(Arg0, v16, (unsigned int)v17);
    if ( (Arg0[166] & 0x40) != 0 )
      *(_DWORD *)(*(_QWORD *)(v16 + 32) + 4LL * *(unsigned __int8 *)(v16 + 17)) += v13;
  }
  if ( (Arg0[29] & 0x2000000) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)Arg0 + 98) + 44LL) -= v13;
    v27 = (unsigned int *)*((_QWORD *)Arg0 + 98);
    if ( (int)(v7 - *v27) > 0 )
    {
      *v27 = v7;
      v28 = (unsigned int *)*((_QWORD *)Arg0 + 98);
      v14 = *v28;
      if ( (int)(v28[1] - v14) < 0 )
        v28[1] = v14;
    }
  }
  else
  {
    v29 = (unsigned int *)*((_QWORD *)Arg0 + 98);
    if ( v29 && (int)(v7 - *v29) > 0 )
      *v29 = v7;
  }
  v30 = Arg0[175];
  if ( v30 <= v7 - 1 )
    v30 = v7 - 1;
  Arg0[175] = v30;
  if ( (*((_BYTE *)Arg0 + 681) & 1) != 0 )
  {
    v31 = *((_QWORD *)Arg0 + 98);
    if ( v31 )
    {
      if ( *(_QWORD *)(v31 + 24) )
        TcpDequeueTcbSack(Arg0, v7);
      else
        *(_DWORD *)(v31 + 52) = v7;
    }
  }
  v32 = Arg0[33];
  v33 = 0;
  v34 = 0;
  while ( *((_WORD *)Arg0 + 410) )
  {
    v35 = *((unsigned __int16 *)Arg0 + 397);
    v10 = (unsigned __int64)&Arg0[2 * v35 + 206];
    if ( !v10 || (int)(v7 - *(_DWORD *)v10) <= 0 )
      break;
    v33 = *(_DWORD *)(v10 + 4);
    v36 = ((_BYTE)v35 + 1) & 0xF;
    if ( (_DWORD)v36 != *((unsigned __int16 *)Arg0 + 396)
      && (unsigned __int8)SeqGte(v7, (unsigned int)Arg0[2 * v36 + 206])
      || SeqEq(v7, v32) )
    {
      v38 = _bittest64(*((const signed __int64 **)Arg0 + 101), v37);
      RtlClearBit((PRTL_BITMAP)Arg0 + 50, v37);
      v39 = ((unsigned __int8)*((_WORD *)Arg0 + 397) + 1) & 0xF;
      --*((_WORD *)Arg0 + 410);
      *((_WORD *)Arg0 + 397) = v39;
      v34 |= v38;
    }
    else
    {
      *(_DWORD *)v10 = v7;
      v34 |= _bittest64(*((const signed __int64 **)Arg0 + 101), *((unsigned __int16 *)Arg0 + 397));
    }
  }
  v40 = 0;
  v41 = 6144LL;
  if ( !v34 )
    v40 = v33;
  if ( (*((_BYTE *)Arg0 + 681) & 4) == 0 )
  {
    if ( v40 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v48 = MEMORY[0xFFFFF78000000008];
        v49 = &TimerTable[51 * a6];
        if ( MEMORY[0xFFFFF78000000008] != v49[3] )
        {
          v50 = KeQueryPerformanceCounter(&v171);
          v51 = v171;
          v52 = *((unsigned __int16 *)v49 + 16);
          v53 = v50;
          v10 = ((1000000 * HIDWORD(v50.QuadPart) / (unsigned __int64)v171.QuadPart) << 32)
              + (((1000000 * HIDWORD(v50.QuadPart) % (unsigned __int64)v171.QuadPart) << 32) + 1000000LL * v50.LowPart)
              / v171.QuadPart;
          v54 = v52 - 1;
          if ( !(_WORD)v52 )
            v54 = 2;
          if ( (__int64)(v49[v54 + 5] - v53.QuadPart) > 0 )
            v53.QuadPart = v49[v54 + 5];
          v49[v52 + 5] = v53.QuadPart;
          if ( (__int64)(v49[v54 + 11] - v10) <= 0 )
          {
            v49[v52 + 11] = v10;
          }
          else
          {
            v49[v52 + 11] = v49[v54 + 11];
            v10 = v49[v54 + 11];
          }
          v49[v52 + 8] = v51.QuadPart;
          v49[v52 + 14] = v48;
          v55 = *((_WORD *)v49 + 16) + 1;
          v49[2] = v10;
          v49[3] = v48;
          v14 = v55 / 3u;
          *((_WORD *)v49 + 16) = v55 % 3u;
          v41 = 6144LL;
        }
        v47 = v49[2];
      }
      else
      {
        LODWORD(v47) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v41 = 6144LL;
      }
      v45 = v47 - v40;
      v43 = 1;
      v56 = *((_WORD *)Arg0 + 60);
      if ( v45 > 0x1D4C000 )
        v45 = 30720000;
      if ( (Arg0[30] & 0x1800) == 0x1800 && (Arg0[29] & 1) != 0 )
      {
        v57 = *((_WORD *)Arg0 + 61) & 0x1F;
        if ( v57 )
        {
          if ( v57 != 19 )
          {
            if ( v45 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
            {
              TcpTcbChangeFastopenState(Arg0, 21LL, v10, v58);
              v56 = *((_WORD *)Arg0 + 60);
            }
            v41 = 6144LL;
          }
        }
      }
      v59 = Arg0[173];
      if ( (v59 & 1) != 0 )
      {
        v10 = (unsigned int)Arg0[151];
        v14 = v45 - ((unsigned int)Arg0[150] >> 3);
        v60 = ((unsigned int)Arg0[150] >> 3) - v45;
        Arg0[150] += v14;
        if ( (v14 & 0x80000000) == 0LL )
          v60 = v14;
        Arg0[151] = v10 + v60 - ((unsigned int)v10 >> 2);
      }
      else
      {
        v61 = v59 | 1;
        Arg0[150] = 8 * v45;
        Arg0[173] = v61;
        Arg0[151] = 2 * v45;
        if ( (v61 & 0x3800000u) < 0x3800000 && (v61 & 0x700000u) < 0x700000 )
          Arg0[173] = v61 ^ (v61 ^ (v61 + 0x100000)) & 0x700000;
      }
      if ( Arg0[152] > v45 )
        Arg0[152] = v45;
      if ( Arg0[153] < v45 )
        Arg0[153] = v45;
      if ( (v56 & 0x1800) == 0x1800 && v45 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
      {
        Arg0[173] = v62 & 0xFFFFFFFE;
        TcpUpdateRtt(Arg0, v45);
        v56 = *((_WORD *)Arg0 + 60);
      }
      Arg0[154] = 0;
      *((_WORD *)Arg0 + 60) = v56 & 0xC7FF;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0)
        && (byte_1C0206F32 & 8) != 0 )
      {
        v159 = (unsigned int)Arg0[150] >> 13;
        v200[1] = 0LL;
        v200[0] = Arg0;
        McTemplateK0pqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
          (unsigned int)v200,
          (_DWORD)Arg0,
          0,
          a7,
          v45 >> 10,
          v159);
      }
      goto LABEL_107;
    }
LABEL_106:
    v45 = 0;
    v43 = 0;
LABEL_107:
    v46 = a7;
    goto LABEL_108;
  }
  if ( !a3 )
    goto LABEL_106;
  v42 = *(_DWORD *)(a3 + 6);
  if ( !v42 )
    goto LABEL_106;
  v43 = 1;
  v44 = a7 - _byteswap_ulong(v42);
  if ( v44 > 0x7530 )
    v44 = 30000;
  v45 = v44 << 10;
  TcpUpdateRtt(Arg0, v45);
LABEL_108:
  if ( Arg0[27] < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(Arg0, v46 << 10);
  if ( v43 )
  {
    TcpCcmNotifyEvent((__int64)Arg0, 2u, v45, 0, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0)
      && (byte_1C0206F32 & 4) != 0 )
    {
      Arg3 = (unsigned int)Arg0[150] >> 3;
      *(_QWORD *)Activity.Data4 = 0LL;
      Arg2a = (unsigned int)Arg0[151] >> 2;
      *(_QWORD *)&Activity.Data1 = Arg0;
      McTemplateK0pqqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_RTT_SAMPLE,
        &Activity,
        Arg0,
        v45,
        Arg2a,
        Arg3);
    }
  }
  if ( *((_BYTE *)Arg0 + 160) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v64 = MEMORY[0xFFFFF78000000008];
      v65 = &TimerTable[51 * a6];
      if ( MEMORY[0xFFFFF78000000008] != v65[3] )
      {
        v65[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
        v65[3] = v64;
      }
      v63 = v65[2];
    }
    else
    {
      LODWORD(v63) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v14 = *((_QWORD *)Arg0 + 98);
    if ( v14 && *(_DWORD *)(v14 + 36) && (v10 = *(unsigned int *)(v14 + 20), (int)v10 + Arg0[152] - (int)v63 > 0) )
    {
      v66 = *((_WORD *)Arg0 + 332);
      v67 = v63 - v10;
      if ( v66 && (v66 & 2) != 0 )
      {
        v10 = *((_QWORD *)Arg0 + 96);
        v68 = *(_DWORD *)(v14 + 8) - v7;
        v41 = *(_QWORD *)(v10 + 16);
        if ( *(_DWORD *)(v41 + 144) < v68 )
        {
          *(_DWORD *)(v41 + 144) = v68;
          v10 = *((_QWORD *)Arg0 + 96);
        }
        v69 = *(_QWORD *)(v10 + 16);
        if ( *(_DWORD *)(v69 + 148) < v67 )
          *(_DWORD *)(v69 + 148) = v67;
      }
    }
    else if ( *((_BYTE *)Arg0 + 160) < 3u )
    {
      Arg0[249] += v13;
    }
  }
  v70 = *((_WORD *)Arg0 + 332);
  if ( v70 )
  {
    if ( (v70 & 1) != 0 )
    {
      *(_QWORD *)(**((_QWORD **)Arg0 + 96) + 40LL) += v13;
      v70 = *((_WORD *)Arg0 + 332);
    }
    if ( (v70 & 2) != 0 && v43 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 96) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 96) + 16LL) + 88LL) = v45 >> 10;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 96) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 96)
                                                                                              + 16LL)
                                                                                  + 88LL);
      v71 = *(_QWORD *)(*((_QWORD *)Arg0 + 96) + 16LL);
      if ( *(_BYTE *)(v71 + 44) )
      {
        *(_BYTE *)(v71 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 96) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 96) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 96)
                                                                                                + 16LL)
                                                                                    + 88LL);
      }
      LOBYTE(v14) = 1;
      v72 = TcpComputeRtoTcbSendInternal(Arg0, v14);
      v73 = *((_QWORD *)Arg0 + 96);
      v74 = *(_QWORD *)(v73 + 16);
      if ( *(_DWORD *)(v74 + 108) < v72 )
      {
        *(_DWORD *)(v74 + 108) = v72;
        v73 = *((_QWORD *)Arg0 + 96);
      }
      v75 = *(_QWORD *)(v73 + 16);
      if ( *(_DWORD *)(v75 + 112) > v72 )
        *(_DWORD *)(v75 + 112) = v72;
    }
  }
  *a4 = *((_QWORD *)Arg0 + 43);
  v76 = *((_QWORD *)Arg0 + 42);
  if ( v13 == v76 )
  {
    v77 = *((_BYTE *)Arg0 + 690);
    *((_QWORD *)Arg0 + 42) = 0LL;
    if ( v77 < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)Arg0);
      LOBYTE(v79) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v79, BindingHandleByTcb);
      *((_WORD *)Arg0 + 345) &= ~0x80u;
    }
    v80 = *((_QWORD *)Arg0 + 43);
    if ( v80 )
    {
      v10 = 1562LL;
      do
      {
        *((_QWORD *)Arg0 + 43) = *(_QWORD *)v80;
        v81 = *(_DWORD *)(v80 + 88);
        *(_DWORD *)(v80 + 56) = 0;
        *(_QWORD *)(v80 + 24) = 0LL;
        v82 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C0206D20;
        v83 = *((_WORD *)Arg0 + 57);
        v160 = *((_WORD *)Arg0 + 56);
        v84 = (_QWORD *)*((_QWORD *)Arg0 + 3);
        v162 = v83;
        v85 = (_DWORD *)v84[2];
        v86 = *(_DWORD ***)(*v84 + 16LL);
        v87 = *(_QWORD *)(v80 + 64);
        v165 = v87;
        v88 = *v86;
        v89 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 89);
        if ( qword_1C0206D20 )
        {
          if ( *((_WORD *)Arg0 + 349) == 2 )
          {
            if ( v89 )
            {
              v174[0] = (unsigned int)PsGetProcessId(v89);
              LODWORD(v87) = v165;
            }
            else
            {
              v174[0] = 0;
            }
            v174[1] = v87;
            v174[3] = *v88;
            v174[2] = *v85;
            v176 = v160;
            v175 = v83;
            v179 = 0;
            v177 = v81 / 0xA;
            v178 = a7 / 0xA;
            v82(1546LL, v174, 36LL, 0LL);
            v10 = 1562LL;
          }
          else
          {
            v90 = 2074;
            if ( dword_1C02069D0 == 6 )
              v90 = 1562;
            if ( v89 )
            {
              v186[0] = (unsigned int)PsGetProcessId(v89);
              LODWORD(v87) = v165;
            }
            else
            {
              v186[0] = 0;
            }
            v186[1] = v87;
            v186[6] = *v88;
            v186[2] = *v85;
            v186[7] = v88[1];
            v186[3] = v85[1];
            v186[8] = v88[2];
            v186[4] = v85[2];
            v186[9] = v88[3];
            v186[5] = v85[3];
            v188 = v160;
            v187 = v162;
            v191 = 0;
            v189 = v81 / 0xA;
            v190 = a7 / 0xA;
            v82(v90, v186, 60LL, 0LL);
            v10 = 1562LL;
          }
        }
        v80 = *((_QWORD *)Arg0 + 43);
      }
      while ( v80 );
      v7 = a2;
    }
    *((_QWORD *)Arg0 + 44) = 0LL;
  }
  else
  {
    v91 = *((_QWORD *)Arg0 + 43);
    *((_QWORD *)Arg0 + 42) = v76 - v13;
    if ( (unsigned __int64)v13 >= *(_QWORD *)(v91 + 24) )
    {
      v10 = 1562LL;
      v41 = 0LL;
      do
      {
        *((_QWORD *)Arg0 + 43) = *(_QWORD *)v91;
        v13 -= *(_DWORD *)(v91 + 24);
        v92 = *(_DWORD *)(v91 + 88);
        *(_QWORD *)(v91 + 24) = 0LL;
        *(_DWORD *)(v91 + 56) = 0;
        v93 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C0206D20;
        v163 = *((_WORD *)Arg0 + 57);
        v161 = *((_WORD *)Arg0 + 56);
        v94 = (_QWORD *)*((_QWORD *)Arg0 + 3);
        v166 = v92;
        v95 = (_DWORD *)v94[2];
        v96 = *(_DWORD ***)(*v94 + 16LL);
        v97 = *(_QWORD *)(v91 + 64);
        v169 = v97;
        v98 = *v96;
        v99 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 89);
        if ( qword_1C0206D20 )
        {
          if ( *((_WORD *)Arg0 + 349) == 2 )
          {
            if ( v99 )
            {
              v180[0] = (unsigned int)PsGetProcessId(v99);
              LODWORD(v97) = v169;
            }
            else
            {
              v180[0] = 0;
            }
            v180[1] = v97;
            v100 = 36LL;
            v101 = 1546LL;
            v180[3] = *v98;
            v180[2] = *v95;
            v182 = v161;
            v181 = v163;
            v185 = 0;
            v183 = v92 / 0xA;
            v184 = a7 / 0xA;
            v102 = v180;
          }
          else
          {
            v103 = 2074;
            if ( dword_1C02069D0 == 6 )
              v103 = 1562;
            if ( v99 )
            {
              v192[0] = (unsigned int)PsGetProcessId(v99);
              LODWORD(v97) = v169;
            }
            else
            {
              v192[0] = 0;
            }
            v192[1] = v97;
            v100 = 60LL;
            v101 = v103;
            v192[6] = *v98;
            v192[2] = *v95;
            v192[7] = v98[1];
            v192[3] = v95[1];
            v192[8] = v98[2];
            v192[4] = v95[2];
            v192[9] = v98[3];
            v192[5] = v95[3];
            v194 = v161;
            v193 = v163;
            v197 = 0;
            v195 = v166 / 0xA;
            v196 = a7 / 0xA;
            v102 = v192;
          }
          v93(v101, v102, v100, 0LL);
          v41 = 0LL;
          v10 = 1562LL;
        }
        v91 = *((_QWORD *)Arg0 + 43);
      }
      while ( (unsigned __int64)v13 >= *(_QWORD *)(v91 + 24) );
      v7 = a2;
    }
    if ( v13 )
    {
      *(_QWORD *)(v91 + 24) -= v13;
      v41 = *((_QWORD *)Arg0 + 43);
      v10 = *(_QWORD *)(v41 + 8);
      v104 = (_QWORD *)(v41 + 8);
      v105 = *(_DWORD *)(v10 + 40) - *(_DWORD *)(v41 + 16);
      if ( v13 >= v105 )
      {
        do
        {
          v13 -= v105;
          *v104 = *(_QWORD *)v10;
          v106 = *((_QWORD *)Arg0 + 43);
          v10 = *(_QWORD *)(v106 + 8);
          v104 = (_QWORD *)(v106 + 8);
          v105 = *(_DWORD *)(v10 + 40);
        }
        while ( v13 >= v105 );
        *(_DWORD *)(v106 + 16) = 0;
        v41 = *((_QWORD *)Arg0 + 43);
      }
      *(_DWORD *)(v41 + 16) += v13;
    }
  }
  *v172 = *((_QWORD *)Arg0 + 43);
  v107 = Arg0[32] - v7;
  Arg0[31] = v7;
  v108 = v107 >> 31;
  if ( *((_QWORD *)Arg0 + 42) )
  {
    if ( (_BYTE)v108 )
    {
      v111 = *((_QWORD *)Arg0 + 43);
      Arg0[32] = v7;
      *((_QWORD *)Arg0 + 45) = v111;
      if ( v111 )
      {
        *((_QWORD *)Arg0 + 46) = *(_QWORD *)(v111 + 24);
        *((_QWORD *)Arg0 + 47) = *(_QWORD *)(v111 + 8);
        Arg0[96] = *(_DWORD *)(v111 + 16);
      }
    }
    v109 = a7;
    v110 = a6;
    if ( (int)(Arg0[34] - v7) <= 0 )
      Arg0[29] &= ~0x1000u;
  }
  else
  {
    if ( (_BYTE)v108 )
      Arg0[32] = v7;
    Arg0[29] &= ~0x1000u;
    v109 = a7;
    Arg0[88] = a7;
    *((_QWORD *)Arg0 + 45) = 0LL;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0) )
    {
      v110 = a6;
      if ( (byte_1C0206F32 & 8) != 0 )
      {
        v202[1] = 0LL;
        Arg1 = Arg0[48];
        v202[0] = Arg0;
        McTemplateK0pqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_IDLE_BEGIN,
          (unsigned int)v202,
          (_DWORD)Arg0,
          Arg1,
          0,
          a6,
          a7,
          a7,
          0);
      }
    }
    else
    {
      v110 = a6;
    }
  }
  if ( (unsigned __int16)((*((_WORD *)Arg0 + 61) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(Arg0, 11LL, v10, v41);
  if ( (Arg0[173] & 0x40) == 0 )
  {
    v112 = *((_WORD *)Arg0 + 60);
    if ( (v112 & 0x400) != 0 && *((_BYTE *)Arg0 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_a5d6c82c4c503fbc70f13aac881aff6a_Traceguids, Arg0);
        v112 = *((_WORD *)Arg0 + 60);
      }
      *((_BYTE *)Arg0 + 169) = 0;
      if ( (v112 & 0x300) != 0 )
      {
        TcpTerminateSpuriousRtoDetection(Arg0, HIBYTE(v112) & 3);
        v112 = *((_WORD *)Arg0 + 60);
      }
    }
    v113 = v112 & 0x400;
    if ( v113 && *((_BYTE *)Arg0 + 169) != 1
      || (v114 = (unsigned int)Arg0[173], (v114 & 0x80000) != 0)
      || (Arg0[29] & 0x20000000) == 0
      || (v115 = Arg0[44], Arg0[31] - v115 <= 0) )
    {
      if ( v113 && *((_BYTE *)Arg0 + 169) == 1 )
        TcpExitBHModeDuetoAckRcved(Arg0);
    }
    else
    {
      v116 = Arg0[173];
      v117 = Arg0[29];
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0) )
      {
        v116 = Arg0[173];
        v117 = Arg0[29];
        if ( (byte_1C0206F32 & 8) != 0 )
        {
          v202[3] = 0LL;
          v202[2] = Arg0;
          McTemplateK0pqqzq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BH_DETECT_FULL_SIZE_ACK,
            v115,
            0,
            0LL,
            0);
          v116 = Arg0[173];
          v117 = Arg0[29];
        }
      }
      v118 = v110;
      Arg0[173] = v116 | 0x80000;
      if ( (v117 & 0x800000) != 0 )
        goto LABEL_231;
      _InterlockedIncrement(Arg0 + 26);
      v119 = (char *)qword_1C0207420;
      v120 = (char *)(Arg0 + 148);
      Arg0[29] |= 0x800000u;
      v121 = (unsigned __int64)v110 << 6;
      v122 = &v119[v121];
      *((_QWORD *)Arg0 + 74) = 0LL;
      if ( *((_QWORD *)v122 + 1) )
      {
        **((_QWORD **)v122 + 2) = v120;
        v122 = (char *)qword_1C0207420 + v121;
      }
      else
      {
        *((_QWORD *)v122 + 1) = v120;
      }
      v123 = *(_DWORD *)v122 == 0;
      *((_QWORD *)v122 + 2) = v120;
      if ( !v123 )
        goto LABEL_231;
      MicrosecondCount = TcpQueryMicrosecondCount(v110, 0LL, v121, v114);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v110);
    }
    v118 = v110;
LABEL_231:
    if ( Arg0[31] - Arg0[36] > 0 )
    {
      v125 = *((_QWORD *)Arg0 + 3);
      v126 = Arg0[31] + Arg0[37];
      if ( v126 - Arg0[33] < 0 )
        v126 = Arg0[33];
      Arg0[36] = v126;
      if ( !v125
        || (v127 = *((_QWORD *)Arg0 + 95)) == 0
        || (v128 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v125 + 32) != (_DWORD)v128)
        || *(_DWORD *)(v127 + 24) != (_DWORD)v128 )
      {
        Arg0[29] |= 0x20000u;
        if ( (Arg0[29] & 0x800000) == 0 )
        {
          _InterlockedIncrement(Arg0 + 26);
          v129 = (char *)qword_1C0207420;
          v130 = (char *)(Arg0 + 148);
          Arg0[29] |= 0x800000u;
          v131 = v118 << 6;
          v132 = &v129[64 * v118];
          *((_QWORD *)Arg0 + 74) = 0LL;
          if ( *((_QWORD *)v132 + 1) )
          {
            **((_QWORD **)v132 + 2) = v130;
            v132 = (char *)qword_1C0207420 + v131;
          }
          else
          {
            *((_QWORD *)v132 + 1) = v130;
          }
          v123 = *(_DWORD *)v132 == 0;
          *((_QWORD *)v132 + 2) = v130;
          if ( v123 )
          {
            v133 = TcpQueryMicrosecondCount(v110, 0LL, v131, v125);
            TcpDeferExecution(v133 / 0x3E8, v110);
          }
        }
      }
      if ( (Arg0[173] & 0x1000) != 0 )
        TcpUpdateBacklogTcbSend(Arg0, v110);
    }
  }
  v134 = *((_WORD *)Arg0 + 60);
  if ( (v134 & 0x1800) == 0x800 )
  {
    v135 = Arg0[159];
    *((_WORD *)Arg0 + 60) = v134 & 0xE7FF | 0x1000;
    if ( v135 > 0xEA60 )
      v135 = 60000;
    Arg0[154] = v135;
  }
  result = (unsigned int)Arg0[33];
  *((_BYTE *)Arg0 + 640) = 0;
  Arg0[159] = 0;
  if ( Arg0[31] == (_DWORD)result )
  {
    Arg0[255] = 0;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0) )
    {
      result = (unsigned __int8)byte_1C0206F31;
      if ( byte_1C0206F31 < 0 )
      {
        LODWORD(Arg2) = 0;
        v203[1] = 0LL;
        v203[0] = Arg0;
        return McTemplateK0pqq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TCB_STOP_TIMER,
                 (unsigned int)v203,
                 (_DWORD)Arg0,
                 0,
                 Arg2);
      }
    }
  }
  else
  {
    v137 = TcpComputeRtoTcbSendInternal(Arg0, 0LL);
    Arg0[159] = v137;
    v138 = v137;
    v139 = *((_QWORD *)Arg0 + 7);
    v140 = v137 + v109;
    if ( v137 + v109 != Arg0[255] )
    {
      if ( !v140 )
        v140 = 1;
      Arg0[255] = v140;
      v141 = Arg0[254];
      if ( !v141 || v140 - v141 < 0 )
      {
        v142 = PartitionMask;
        v143 = v139;
        v144 = (char *)PartitionTable + 152 * (unsigned __int16)(v139 & PartitionMask);
        v145 = *(PKSPIN_LOCK *)v144;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v144, &LockHandle);
        v146 = 0;
        if ( *((int *)v145 + 2) >= 0 )
        {
          v147 = v145 + 8;
          do
          {
            while ( *v147 )
              ;
            ++v146;
            v147 += 16;
          }
          while ( v146 <= *((_DWORD *)v145 + 2) );
        }
        if ( v142 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v148 = PartitionMask;
            v144 = (char *)PartitionTable + 152 * (unsigned __int16)(v143 & PartitionMask);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v144, &LockHandle);
          }
          while ( v148 != PartitionMask );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v144 + 3)) )
          RtlResumeTimerWheel(*((_QWORD *)v144 + 3), a7);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v144 + 3), Arg0 + 250) )
        {
          v149 = Arg0[254];
          if ( v149 )
          {
            v150 = *((_DWORD *)v144 + 34);
            if ( !v150 || v149 - v150 < 0 )
            {
              *((_DWORD *)v144 + 34) = v149;
              v151 = (v144 - (_BYTE *)PartitionTable) / 152;
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v151 % ActiveProcessorCount)]);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    result = (unsigned __int8)byte_1C0206F31;
    if ( byte_1C0206F31 < 0 )
    {
      v153 = TimerTable[51 * a6 + 4];
      v123 = v153 == 0;
      v154 = v153 - 1;
      result = 2LL;
      if ( v123 )
        v154 = 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0) )
      {
        v204[1] = 0LL;
        v204[0] = Arg0;
        return McTemplateK0pqqqxxii(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 51 * a6 + v154,
                 (unsigned int)v204,
                 (_DWORD)Arg0,
                 0,
                 v138,
                 a6,
                 TimerTable[51 * a6 + 3],
                 TimerTable[51 * a6 + 2],
                 TimerTable[51 * a6 + 5 + v154],
                 TimerTable[51 * a6 + 8 + v154]);
      }
    }
  }
  return result;
}
