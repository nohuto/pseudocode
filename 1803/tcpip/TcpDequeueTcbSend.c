/*
 * XREFs of TcpDequeueTcbSend @ 0x1C001C690
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpDequeueTcbSack @ 0x1C00015F0 (TcpDequeueTcbSack.c)
 *     TcpUpdateRtt @ 0x1C00018E0 (TcpUpdateRtt.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00025A4 (OlmQueryBindingHandleByTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C006A2AC (TcpUpdateBacklogTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcb @ 0x1C006E2B4 (TcpComputeRtoTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C00713B0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0079C18 (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqq @ 0x1C00EE840 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqq @ 0x1C00EE8D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C00EE970 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C00EEB04 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C00EEE28 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pqqzq @ 0x1C00EEF00 (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C00EEFDC (McTemplateK0pzqq.c)
 *     TcpTcbChangeFastopenState @ 0x1C00F0BD0 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C00FD4D4 (McTemplateK0qqqqqxxiq.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0103778 (OlmSetConnectionOffloadCandidate.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C011240C (TcpExitBHModeDuetoAckRcved.c)
 */

void __fastcall TcpDequeueTcbSend(
        int *Arg0,
        int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7)
{
  int v7; // ebx
  unsigned __int16 v9; // dx
  __int64 v11; // r8
  int v12; // r14d
  BOOL v13; // eax
  unsigned int v14; // r14d
  __int64 v15; // rdi
  unsigned __int64 v16; // rdx
  unsigned int LockArray_high; // ecx
  __int64 v18; // r15
  KSPIN_LOCK v19; // rbx
  KSPIN_LOCK v20; // rbx
  KSPIN_LOCK *v21; // rdi
  LARGE_INTEGER v22; // rax
  LARGE_INTEGER v23; // r9
  __int64 v24; // r11
  LARGE_INTEGER v25; // rcx
  unsigned __int64 v26; // r8
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // ax
  int *v29; // rcx
  unsigned int *v30; // rcx
  int *v31; // rcx
  unsigned int v32; // ecx
  char v33; // al
  __int64 v34; // rax
  unsigned int v35; // ecx
  char v36; // r12
  unsigned __int64 v37; // rdi
  unsigned int v38; // r11d
  __int64 v39; // rdi
  KSPIN_LOCK v40; // rbx
  KSPIN_LOCK *v41; // rdi
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER v43; // r9
  __int64 v44; // r11
  LARGE_INTEGER v45; // rcx
  unsigned __int64 v46; // r8
  unsigned __int16 v47; // ax
  unsigned __int16 v48; // cx
  __int16 v49; // r15
  __int16 v50; // ax
  int v51; // ebx
  unsigned int v52; // r8d
  int v53; // ecx
  _DWORD *v54; // r8
  int v55; // ecx
  int v56; // eax
  unsigned int v57; // eax
  _DWORD *v58; // rcx
  KSPIN_LOCK v59; // rax
  KSPIN_LOCK v60; // rbx
  KSPIN_LOCK *v61; // r15
  int v62; // r8d
  __int16 v63; // cx
  unsigned int v64; // eax
  __int64 v65; // r8
  unsigned int v66; // ecx
  __int64 v67; // r9
  __int64 v68; // rcx
  __int16 v69; // ax
  __int64 v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rax
  char v76; // al
  __int64 BindingHandleByTcb; // rax
  int v78; // r11d
  __int64 v79; // rdx
  __int64 v80; // rdx
  unsigned int v81; // r14d
  unsigned int v82; // r13d
  __int64 v83; // r15
  _QWORD *v84; // rax
  void (__fastcall *v85)(__int64, _DWORD *, __int64); // r12
  __int16 v86; // r8
  __int16 v87; // r9
  char *v88; // rbx
  char *v89; // rdi
  struct _KPROCESS *v90; // rcx
  unsigned int ProcessId; // eax
  unsigned int v92; // r14d
  unsigned int v93; // eax
  signed __int64 v94; // rdi
  _DWORD *v95; // rcx
  __int64 v96; // rdx
  signed __int64 v97; // rbx
  __int64 v98; // rdx
  unsigned int v99; // r8d
  __int64 v100; // r12
  _QWORD *v101; // rax
  void (__fastcall *v102)(__int64, _DWORD *, __int64); // r13
  __int16 v103; // r9
  __int16 v104; // r10
  char *v105; // rbx
  char *v106; // rdi
  struct _KPROCESS *v107; // rcx
  unsigned int v108; // eax
  unsigned int v109; // r15d
  unsigned int v110; // eax
  signed __int64 v111; // rdi
  _DWORD *v112; // rcx
  __int64 v113; // rdx
  signed __int64 v114; // rbx
  __int64 v115; // r9
  __int64 v116; // r8
  _QWORD *v117; // rdx
  unsigned int v118; // ecx
  __int64 v119; // rax
  unsigned int v120; // eax
  unsigned int v121; // eax
  unsigned int v122; // ebx
  unsigned int v123; // edi
  __int64 v124; // rcx
  unsigned __int16 v125; // cx
  __int16 v126; // cx
  int v127; // r8d
  int v128; // ecx
  __int64 v129; // r9
  int v130; // edx
  __int64 v131; // r8
  unsigned __int64 v132; // rcx
  char *v133; // rcx
  char *v134; // rdx
  unsigned __int64 v135; // r8
  char *v136; // rcx
  bool v137; // zf
  unsigned __int64 MicrosecondCount; // rax
  __int64 v139; // rcx
  int v140; // eax
  int v141; // eax
  __int16 v142; // cx
  unsigned int v143; // eax
  int v144; // eax
  int v145; // eax
  char v146; // r13
  __int64 v147; // rdx
  int v148; // ecx
  int v149; // eax
  __int16 v150; // r12
  __int16 v151; // r14
  char *v152; // rdi
  PKSPIN_LOCK v153; // rbx
  int v154; // edx
  _DWORD *v155; // rcx
  __int16 v156; // bx
  __int64 v157; // r15
  int v158; // ecx
  __int64 v159; // rbx
  KSPIN_LOCK *v160; // r14
  int v161; // ecx
  char v162; // r12
  unsigned int v163; // ecx
  unsigned __int64 v164; // rbx
  KSPIN_LOCK *v165; // rdi
  KSPIN_LOCK v166; // rbx
  unsigned __int64 v167; // rbx
  __int16 v168; // ax
  int v169; // eax
  KSPIN_LOCK v170; // r15
  __int16 v171; // cx
  int v172; // eax
  __int64 v173; // rdi
  __int64 v174; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v176; // r8d
  __int64 v177; // rcx
  __int64 v178; // r9
  __int64 v179; // rdx
  __int16 v180; // ax
  unsigned __int16 v181; // dx
  int Arg1; // [rsp+20h] [rbp-E0h]
  __int64 Arg2; // [rsp+28h] [rbp-D8h]
  unsigned int Arg2a; // [rsp+28h] [rbp-D8h]
  unsigned int Arg3; // [rsp+30h] [rbp-D0h]
  __int64 v186; // [rsp+38h] [rbp-C8h]
  unsigned int v187; // [rsp+38h] [rbp-C8h]
  __int64 v188; // [rsp+48h] [rbp-B8h]
  __int16 v189; // [rsp+60h] [rbp-A0h]
  __int16 v190; // [rsp+60h] [rbp-A0h]
  __int16 v191; // [rsp+62h] [rbp-9Eh]
  __int16 v192; // [rsp+62h] [rbp-9Eh]
  unsigned int v195; // [rsp+70h] [rbp-90h]
  __int64 v196; // [rsp+80h] [rbp-80h]
  _DWORD v197[4]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v198; // [rsp+98h] [rbp-68h]
  __int16 v199; // [rsp+9Ah] [rbp-66h]
  unsigned int v200; // [rsp+9Ch] [rbp-64h]
  unsigned int v201; // [rsp+A0h] [rbp-60h]
  int v202; // [rsp+A4h] [rbp-5Ch]
  __int64 v203; // [rsp+A8h] [rbp-58h]
  _DWORD v204[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v205; // [rsp+C0h] [rbp-40h]
  __int16 v206; // [rsp+C2h] [rbp-3Eh]
  unsigned int v207; // [rsp+C4h] [rbp-3Ch]
  unsigned int v208; // [rsp+C8h] [rbp-38h]
  int v209; // [rsp+CCh] [rbp-34h]
  __int64 v210; // [rsp+D0h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D8h] [rbp-28h] BYREF
  LARGE_INTEGER v212; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v213; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v215[6]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v216[16]; // [rsp+128h] [rbp+28h] BYREF
  __int16 v217; // [rsp+138h] [rbp+38h]
  __int16 v218; // [rsp+13Ah] [rbp+3Ah]
  unsigned int v219; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v220; // [rsp+140h] [rbp+40h]
  int v221; // [rsp+144h] [rbp+44h]
  __int64 v222; // [rsp+148h] [rbp+48h]
  _DWORD v223[6]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v224[16]; // [rsp+168h] [rbp+68h] BYREF
  __int16 v225; // [rsp+178h] [rbp+78h]
  __int16 v226; // [rsp+17Ah] [rbp+7Ah]
  unsigned int v227; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v228; // [rsp+180h] [rbp+80h]
  int v229; // [rsp+184h] [rbp+84h]
  __int64 v230; // [rsp+188h] [rbp+88h]
  _QWORD v231[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v232[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v233[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  GUID Activity; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v235[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v236[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v237[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v238[2]; // [rsp+200h] [rbp+100h] BYREF

  v7 = a2;
  v213 = a5;
  v9 = *((_WORD *)Arg0 + 61);
  if ( (v9 & 0x2000) == 0 )
  {
    v9 |= 0x2000u;
    *((_WORD *)Arg0 + 61) = v9;
  }
  v11 = Arg0[27];
  v12 = v7 - ((TcpThFlags[v11] >> 1) & 1) - Arg0[31];
  if ( (unsigned __int16)(((v9 >> 1) & 0x1F) - 12) <= 1u && (int)v11 >= 4 )
    --v12;
  v13 = (Arg0[30] & 4) != 0 && v7 == Arg0[33];
  v14 = v12 - v13;
  v15 = a6;
  v16 = v14;
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 2) + 128LL) + ((unsigned __int64)a6 << 7) + 64) -= v14;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v231[0] = Arg0;
    v231[1] = 0LL;
    McTemplateK0pzqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SEND_ADVANCE,
      (unsigned int)v231,
      (_DWORD)Arg0,
      (__int64)&unk_1C01B2C18,
      v14,
      Arg0[31]);
  }
  if ( (Arg0[148] & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v18 = *(_QWORD *)(*((_QWORD *)Arg0 + 87) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v20 = MEMORY[0xFFFFF78000000008];
      v21 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v21[3] )
      {
        v22 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v23 = PerformanceFrequency;
        v24 = *((unsigned __int16 *)v21 + 16);
        v25 = v22;
        v26 = ((1000000 * HIDWORD(v22.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v22.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v22.LowPart)
            / PerformanceFrequency.QuadPart;
        v27 = v24 - 1;
        if ( !(_WORD)v24 )
          v27 = 2;
        if ( (__int64)(v21[v27 + 5] - v25.QuadPart) > 0 )
          v25.QuadPart = v21[v27 + 5];
        v21[v24 + 5] = v25.QuadPart;
        if ( (__int64)(v21[v27 + 11] - v26) <= 0 )
        {
          v21[v24 + 11] = v26;
        }
        else
        {
          v21[v24 + 11] = v21[v27 + 11];
          v26 = v21[v27 + 11];
        }
        v21[v24 + 8] = v23.QuadPart;
        v21[v24 + 14] = v20;
        v28 = *((_WORD *)v21 + 16) + 1;
        v21[2] = v26;
        v21[3] = v20;
        *((_WORD *)v21 + 16) = v28 % 3u;
      }
      v19 = v21[2];
      v15 = a6;
    }
    else
    {
      LODWORD(v19) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids, Arg0, v14);
    }
    TcpBwManageTrackedData((__int64)Arg0, (unsigned int *)v18, v19);
    v7 = a2;
    if ( (Arg0[148] & 0x40) != 0 )
      *(_DWORD *)(*(_QWORD *)(v18 + 32) + 4LL * *(unsigned __int8 *)(v18 + 17)) += v14;
  }
  if ( (Arg0[29] & 0x8000000) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 44LL) -= v14;
    v29 = (int *)*((_QWORD *)Arg0 + 90);
    if ( v7 - *v29 > 0 )
    {
      *v29 = v7;
      v30 = (unsigned int *)*((_QWORD *)Arg0 + 90);
      v16 = *v30;
      if ( (int)(v30[1] - v16) < 0 )
        v30[1] = v16;
    }
  }
  else
  {
    v31 = (int *)*((_QWORD *)Arg0 + 90);
    if ( v31 && v7 - *v31 > 0 )
      *v31 = v7;
  }
  v32 = Arg0[157];
  if ( v32 <= v7 - 1 )
    v32 = v7 - 1;
  v33 = *((_BYTE *)Arg0 + 609);
  Arg0[157] = v32;
  if ( (v33 & 4) != 0 )
  {
    v34 = *((_QWORD *)Arg0 + 90);
    if ( v34 )
    {
      if ( *(_QWORD *)(v34 + 24) )
        TcpDequeueTcbSack((unsigned __int64)Arg0, v7);
      else
        *(_DWORD *)(v34 + 52) = v7;
    }
  }
  if ( (*((_BYTE *)Arg0 + 609) & 0x10) == 0 )
  {
    if ( *((_QWORD *)Arg0 + 68) && v7 - Arg0[138] > 0 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v40 = MEMORY[0xFFFFF78000000008];
        v41 = &TimerTable[51 * v15];
        if ( MEMORY[0xFFFFF78000000008] != v41[3] )
        {
          v42 = KeQueryPerformanceCounter(&v212);
          v43 = v212;
          v44 = *((unsigned __int16 *)v41 + 16);
          v45 = v42;
          v46 = ((1000000 * HIDWORD(v42.QuadPart) / (unsigned __int64)v212.QuadPart) << 32)
              + (((1000000 * HIDWORD(v42.QuadPart) % (unsigned __int64)v212.QuadPart) << 32) + 1000000LL * v42.LowPart)
              / v212.QuadPart;
          v47 = v44 - 1;
          if ( !(_WORD)v44 )
            v47 = 2;
          if ( (__int64)(v41[v47 + 5] - v45.QuadPart) > 0 )
            v45.QuadPart = v41[v47 + 5];
          v41[v44 + 5] = v45.QuadPart;
          if ( (__int64)(v41[v47 + 11] - v46) <= 0 )
          {
            v41[v44 + 11] = v46;
          }
          else
          {
            v41[v44 + 11] = v41[v47 + 11];
            v46 = v41[v47 + 11];
          }
          v41[v44 + 8] = v43.QuadPart;
          v41[v44 + 14] = v40;
          v48 = *((_WORD *)v41 + 16) + 1;
          v41[2] = v46;
          v41[3] = v40;
          v16 = v48 / 3u;
          *((_WORD *)v41 + 16) = v48 % 3u;
        }
        v39 = v41[2];
      }
      else
      {
        v39 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v37 = v39 - *((_QWORD *)Arg0 + 68);
      v36 = 1;
      v49 = *((_WORD *)Arg0 + 60);
      if ( v37 > 0x1D4C000 )
        v37 = 30720000LL;
      if ( (Arg0[30] & 0x3000) == 0x3000 && (Arg0[29] & 1) != 0 )
      {
        v50 = (*((_WORD *)Arg0 + 61) >> 1) & 0x1F;
        if ( v50 )
        {
          if ( v50 != 19 && v37 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
          {
            TcpTcbChangeFastopenState(Arg0, 21LL);
            v49 = *((_WORD *)Arg0 + 60);
          }
        }
      }
      v51 = Arg0[155];
      if ( (v51 & 1) != 0 )
      {
        v52 = Arg0[133];
        v16 = (unsigned int)v37 - ((unsigned int)Arg0[132] >> 3);
        v53 = ((unsigned int)Arg0[132] >> 3) - v37;
        Arg0[132] += v16;
        if ( (v16 & 0x80000000) == 0LL )
          v53 = v16;
        Arg0[133] = v52 + v53 - (v52 >> 2);
      }
      else
      {
        v51 |= 1u;
        Arg0[132] = 8 * v37;
        Arg0[155] = v51;
        Arg0[133] = 2 * v37;
        if ( (v51 & 0x7000000u) < 0x7000000 && (v51 & 0xE00000u) < 0xE00000 )
        {
          v51 ^= (v51 ^ (v51 + 0x200000)) & 0xE00000;
          Arg0[155] = v51;
        }
      }
      if ( Arg0[134] > (unsigned int)v37 )
        Arg0[134] = v37;
      if ( Arg0[135] < (unsigned int)v37 )
        Arg0[135] = v37;
      *((_QWORD *)Arg0 + 68) = 0LL;
      if ( (v49 & 0x3000) == 0x3000 && v37 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
      {
        Arg0[155] = v51 & 0xFFFFFFFE;
        TcpUpdateRtt(Arg0, v37);
        v49 = *((_WORD *)Arg0 + 60);
      }
      Arg0[139] = 0;
      *((_WORD *)Arg0 + 60) = v49 & 0x8FFF;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v187 = (unsigned int)Arg0[132] >> 13;
        v232[1] = 0LL;
        v232[0] = Arg0;
        McTemplateK0pqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
          (unsigned int)v232,
          (_DWORD)Arg0,
          0,
          a7,
          v37 >> 10,
          v187);
      }
      LOBYTE(v7) = a2;
      goto LABEL_97;
    }
LABEL_54:
    v37 = 0LL;
    v36 = 0;
LABEL_97:
    v38 = a7;
    goto LABEL_98;
  }
  if ( !a3 )
    goto LABEL_54;
  v35 = *(_DWORD *)(a3 + 6);
  if ( !v35 )
    goto LABEL_54;
  v36 = 1;
  v37 = (unsigned __int64)(a7 - _byteswap_ulong(v35)) << 10;
  if ( v37 > 0x1D4C000 )
    v37 = 30720000LL;
  TcpUpdateRtt(Arg0, v37);
LABEL_98:
  if ( Arg0[27] < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(Arg0, v38 << 10);
  if ( v36 )
  {
    TcpCcmNotifyEvent((_DWORD)Arg0, 2, v37, 0);
    if ( (*((_BYTE *)Arg0 + 613) & 0x40) == 0 )
      goto LABEL_113;
    v54 = (_DWORD *)*((_QWORD *)Arg0 + 91);
    v16 = (unsigned int)Arg0[132] >> 3;
    if ( *v54 > (unsigned int)v16 )
    {
      v55 = 1000;
      *v54 = v16;
      v16 = (unsigned int)v16 >> 2;
      v56 = 1000;
      if ( (unsigned int)v16 > 0x3E8 )
        v56 = v16;
      v54[1] = v56;
      v57 = (unsigned int)(8 * v56) >> 4;
      if ( v57 > 0x3E8 )
        v55 = v57;
      v54[2] = v55;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( TcpipTraceFiltersExist && (*((_WORD *)Arg0 + 309) & 0x200) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      {
LABEL_114:
        if ( (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          Arg3 = (unsigned int)Arg0[132] >> 3;
          *(_QWORD *)Activity.Data4 = 0LL;
          Arg2a = (unsigned int)Arg0[133] >> 2;
          *(_QWORD *)&Activity.Data1 = Arg0;
          McTemplateK0pqqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DATA_TRANSFER_RTT_SAMPLE,
            &Activity,
            Arg0,
            v37,
            Arg2a,
            Arg3);
        }
        goto LABEL_118;
      }
      v58 = (_DWORD *)*((_QWORD *)Arg0 + 91);
      v233[0] = Arg0;
      v233[1] = 0LL;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v233,
        (_DWORD)Arg0,
        6,
        *v58,
        v58[1],
        v58[2],
        v7,
        v37,
        (unsigned int)Arg0[132] >> 3);
LABEL_113:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_118;
      goto LABEL_114;
    }
  }
LABEL_118:
  if ( !*((_BYTE *)Arg0 + 160) )
    goto LABEL_135;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v60 = MEMORY[0xFFFFF78000000008];
    v61 = &TimerTable[51 * a6];
    if ( MEMORY[0xFFFFF78000000008] != v61[3] )
    {
      v61[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
      v61[3] = v60;
    }
    v59 = v61[2];
  }
  else
  {
    LODWORD(v59) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v16 = *((_QWORD *)Arg0 + 90);
  if ( v16 && *(_DWORD *)(v16 + 36) && (v62 = *(_DWORD *)(v16 + 20), v62 + Arg0[134] - (int)v59 > 0) )
  {
    v63 = *((_WORD *)Arg0 + 296);
    v64 = v59 - v62;
    if ( v63 && (v63 & 2) != 0 )
    {
      v65 = *((_QWORD *)Arg0 + 87);
      v66 = *(_DWORD *)(v16 + 8) - a2;
      v67 = *(_QWORD *)(v65 + 16);
      if ( *(_DWORD *)(v67 + 144) < v66 )
      {
        *(_DWORD *)(v67 + 144) = v66;
        v65 = *((_QWORD *)Arg0 + 87);
      }
      v68 = *(_QWORD *)(v65 + 16);
      if ( *(_DWORD *)(v68 + 148) < v64 )
        *(_DWORD *)(v68 + 148) = v64;
    }
  }
  else if ( *((_BYTE *)Arg0 + 160) >= 3u )
  {
    goto LABEL_135;
  }
  Arg0[197] += v14;
LABEL_135:
  v69 = *((_WORD *)Arg0 + 296);
  if ( v69 )
  {
    if ( (v69 & 1) != 0 )
    {
      *(_QWORD *)(**((_QWORD **)Arg0 + 87) + 40LL) += v14;
      v69 = *((_WORD *)Arg0 + 296);
    }
    if ( (v69 & 2) != 0 && v36 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL) + 88LL) = v37 >> 10;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87)
                                                                                              + 16LL)
                                                                                  + 88LL);
      v70 = *(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL);
      if ( *(_BYTE *)(v70 + 44) )
      {
        *(_BYTE *)(v70 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87)
                                                                                                + 16LL)
                                                                                    + 88LL);
      }
      LOBYTE(v16) = 1;
      v71 = TcpComputeRtoTcbSendInternal(Arg0, v16);
      v72 = *((_QWORD *)Arg0 + 87);
      v73 = *(_QWORD *)(v72 + 16);
      if ( *(_DWORD *)(v73 + 108) < v71 )
      {
        *(_DWORD *)(v73 + 108) = v71;
        v72 = *((_QWORD *)Arg0 + 87);
      }
      v74 = *(_QWORD *)(v72 + 16);
      if ( *(_DWORD *)(v74 + 112) > v71 )
        *(_DWORD *)(v74 + 112) = v71;
    }
  }
  *a4 = *((_QWORD *)Arg0 + 36);
  v75 = *((_QWORD *)Arg0 + 35);
  if ( v14 == v75 )
  {
    v76 = *((_BYTE *)Arg0 + 618);
    *((_QWORD *)Arg0 + 35) = 0LL;
    if ( v76 < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)Arg0);
      LOBYTE(v79) = 1;
      NetioNcmFastActiveReferenceRequest((unsigned int)(v78 + 11), v79, BindingHandleByTcb);
      *((_WORD *)Arg0 + 309) &= ~0x80u;
    }
    v80 = *((_QWORD *)Arg0 + 36);
    if ( v80 )
    {
      v81 = a7;
      do
      {
        *((_QWORD *)Arg0 + 36) = *(_QWORD *)v80;
        v82 = *(_DWORD *)(v80 + 88);
        v83 = *(_QWORD *)(v80 + 64);
        *(_DWORD *)(v80 + 56) = 0;
        *(_QWORD *)(v80 + 24) = 0LL;
        v84 = (_QWORD *)*((_QWORD *)Arg0 + 3);
        v85 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01E9D00;
        v86 = *((_WORD *)Arg0 + 57);
        v87 = *((_WORD *)Arg0 + 56);
        v88 = (char *)v84[2];
        v189 = v86;
        v191 = v87;
        v89 = **(char ***)(*v84 + 16LL);
        v90 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 80);
        if ( qword_1C01E9D00 )
        {
          if ( *((_WORD *)Arg0 + 313) == 2 )
          {
            if ( v90 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v90);
              v86 = v189;
              v87 = v191;
              v197[0] = ProcessId;
            }
            else
            {
              v197[0] = 0;
            }
            v197[3] = *(_DWORD *)v89;
            v197[2] = *(_DWORD *)v88;
            v199 = v87;
            v200 = v82 / 0xA;
            v198 = v86;
            v201 = v81 / 0xA;
            v197[1] = v83;
            v203 = 0LL;
            v202 = 0;
            v85(1546LL, v197, 40LL);
          }
          else
          {
            v92 = 2074;
            if ( dword_1C01E99B0 == 6 )
              v92 = 1562;
            if ( v90 )
            {
              v93 = (unsigned int)PsGetProcessId(v90);
              v86 = v189;
              v87 = v191;
              v215[0] = v93;
            }
            else
            {
              v215[0] = 0;
            }
            v215[1] = v83;
            v94 = v89 - v216;
            v95 = v216;
            v96 = 4LL;
            v97 = v88 - v216;
            do
            {
              *v95 = *(_DWORD *)((char *)v95 + v94);
              *(v95 - 4) = *(_DWORD *)((char *)v95 + v97);
              ++v95;
              --v96;
            }
            while ( v96 );
            v218 = v87;
            v217 = v86;
            v219 = v82 / 0xA;
            v222 = 0LL;
            v220 = a7 / 0xA;
            v221 = 0;
            v85(v92, v215, 64LL);
            v81 = a7;
          }
        }
        v80 = *((_QWORD *)Arg0 + 36);
      }
      while ( v80 );
    }
    *((_QWORD *)Arg0 + 37) = 0LL;
  }
  else
  {
    v98 = *((_QWORD *)Arg0 + 36);
    for ( *((_QWORD *)Arg0 + 35) = v75 - v14; (unsigned __int64)v14 >= *(_QWORD *)(v98 + 24); v98 = *((_QWORD *)Arg0 + 36) )
    {
      *((_QWORD *)Arg0 + 36) = *(_QWORD *)v98;
      v14 -= *(_DWORD *)(v98 + 24);
      v99 = *(_DWORD *)(v98 + 88);
      v100 = *(_QWORD *)(v98 + 64);
      *(_QWORD *)(v98 + 24) = 0LL;
      *(_DWORD *)(v98 + 56) = 0;
      v101 = (_QWORD *)*((_QWORD *)Arg0 + 3);
      v102 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01E9D00;
      v103 = *((_WORD *)Arg0 + 57);
      v104 = *((_WORD *)Arg0 + 56);
      v105 = (char *)v101[2];
      v195 = v99;
      v192 = v103;
      v190 = v104;
      v106 = **(char ***)(*v101 + 16LL);
      v107 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 80);
      if ( qword_1C01E9D00 )
      {
        if ( *((_WORD *)Arg0 + 313) == 2 )
        {
          if ( v107 )
          {
            v108 = (unsigned int)PsGetProcessId(v107);
            v99 = v195;
            v103 = v192;
            v104 = v190;
            v204[0] = v108;
          }
          else
          {
            v204[0] = 0;
          }
          v204[3] = *(_DWORD *)v106;
          v204[2] = *(_DWORD *)v105;
          v205 = v103;
          v207 = v99 / 0xA;
          v204[1] = v100;
          v208 = a7 / 0xA;
          v206 = v104;
          v210 = 0LL;
          v209 = 0;
          v102(1546LL, v204, 40LL);
        }
        else
        {
          v109 = 2074;
          if ( dword_1C01E99B0 == 6 )
            v109 = 1562;
          if ( v107 )
          {
            v110 = (unsigned int)PsGetProcessId(v107);
            v99 = v195;
            v103 = v192;
            v104 = v190;
            v223[0] = v110;
          }
          else
          {
            v223[0] = 0;
          }
          v223[1] = v100;
          v111 = v106 - v224;
          v112 = v224;
          v113 = 4LL;
          v114 = v105 - v224;
          do
          {
            *v112 = *(_DWORD *)((char *)v112 + v111);
            *(v112 - 4) = *(_DWORD *)((char *)v112 + v114);
            ++v112;
            --v113;
          }
          while ( v113 );
          v225 = v103;
          v226 = v104;
          v227 = v99 / 0xA;
          v230 = 0LL;
          v228 = a7 / 0xA;
          v229 = 0;
          v102(v109, v223, 64LL);
        }
      }
    }
    if ( v14 )
    {
      *(_QWORD *)(v98 + 24) -= v14;
      v115 = *((_QWORD *)Arg0 + 36);
      v116 = *(_QWORD *)(v115 + 8);
      v117 = (_QWORD *)(v115 + 8);
      v118 = *(_DWORD *)(v116 + 40) - *(_DWORD *)(v115 + 16);
      if ( v14 < v118 )
      {
        *(_DWORD *)(v115 + 16) += v14;
      }
      else
      {
        do
        {
          v14 -= v118;
          *v117 = *(_QWORD *)v116;
          v119 = *((_QWORD *)Arg0 + 36);
          v116 = *(_QWORD *)(v119 + 8);
          v117 = (_QWORD *)(v119 + 8);
          v118 = *(_DWORD *)(v116 + 40);
        }
        while ( v14 >= v118 );
        *(_DWORD *)(v119 + 16) = 0;
        *(_DWORD *)(*((_QWORD *)Arg0 + 36) + 16LL) += v14;
      }
    }
  }
  *v213 = *((_QWORD *)Arg0 + 36);
  v120 = Arg0[32] - a2;
  Arg0[31] = a2;
  v121 = v120 >> 31;
  if ( *((_QWORD *)Arg0 + 35) )
  {
    if ( (_BYTE)v121 )
    {
      v124 = *((_QWORD *)Arg0 + 36);
      Arg0[32] = a2;
      *((_QWORD *)Arg0 + 38) = v124;
      if ( v124 )
      {
        *((_QWORD *)Arg0 + 39) = *(_QWORD *)(v124 + 24);
        *((_QWORD *)Arg0 + 40) = *(_QWORD *)(v124 + 8);
        Arg0[82] = *(_DWORD *)(v124 + 16);
      }
    }
    v122 = a7;
    v123 = a6;
    if ( Arg0[34] - a2 <= 0 )
      Arg0[29] &= ~0x1000u;
  }
  else
  {
    if ( (_BYTE)v121 )
      Arg0[32] = a2;
    Arg0[29] &= ~0x1000u;
    v122 = a7;
    Arg0[74] = a7;
    *((_QWORD *)Arg0 + 38) = 0LL;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0) )
    {
      v123 = a6;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        LODWORD(v188) = 0;
        v235[1] = 0LL;
        Arg1 = Arg0[48];
        v235[0] = Arg0;
        McTemplateK0pqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_IDLE_BEGIN,
          (unsigned int)v235,
          (_DWORD)Arg0,
          Arg1,
          0,
          a6,
          a7,
          a7,
          v188);
      }
    }
    else
    {
      v123 = a6;
    }
  }
  if ( (unsigned __int16)(((*((_WORD *)Arg0 + 61) >> 1) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(Arg0, 11LL);
  if ( (Arg0[155] & 0x80u) == 0 )
  {
    v125 = *((_WORD *)Arg0 + 60);
    if ( (v125 & 0x800) != 0 && *((_BYTE *)Arg0 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids, Arg0);
        v125 = *((_WORD *)Arg0 + 60);
      }
      *((_BYTE *)Arg0 + 169) = 0;
      if ( (v125 & 0x600) != 0 )
      {
        TcpTerminateSpuriousRtoDetection(Arg0, (v125 >> 9) & 3);
        v125 = *((_WORD *)Arg0 + 60);
      }
    }
    v126 = (v125 >> 11) & 1;
    if ( v126 && *((_BYTE *)Arg0 + 169) != 1
      || (Arg0[155] & 0x100000) != 0
      || Arg0[29] >= 0
      || (v127 = Arg0[44], Arg0[31] - v127 <= 0) )
    {
      if ( v126 && *((_BYTE *)Arg0 + 169) == 1 )
        TcpExitBHModeDuetoAckRcved(Arg0);
    }
    else
    {
      v128 = Arg0[155];
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0) )
      {
        v128 = Arg0[155];
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          v236[0] = Arg0;
          LODWORD(v186) = 0;
          v236[1] = 0LL;
          McTemplateK0pqqzq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
            (unsigned int)v236,
            (_DWORD)Arg0,
            v127,
            0,
            0LL,
            v186);
          v128 = Arg0[155];
        }
      }
      Arg0[155] = v128 | 0x100000;
      TcpTcbDelay(Arg0, v123);
    }
    if ( Arg0[31] - Arg0[36] > 0 )
    {
      v129 = *((_QWORD *)Arg0 + 3);
      v130 = Arg0[31] + Arg0[37];
      if ( v130 - Arg0[33] < 0 )
        v130 = Arg0[33];
      Arg0[36] = v130;
      if ( !v129
        || (v131 = *((_QWORD *)Arg0 + 86)) == 0
        || (v132 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v129 + 32) != (_DWORD)v132)
        || *(_DWORD *)(v131 + 24) != (_DWORD)v132 )
      {
        Arg0[29] |= 0x80000u;
        if ( (Arg0[29] & 0x2000000) == 0 )
        {
          _InterlockedIncrement(Arg0 + 26);
          v133 = (char *)qword_1C01ECB90;
          v134 = (char *)(Arg0 + 130);
          Arg0[29] |= 0x2000000u;
          v135 = (unsigned __int64)v123 << 6;
          v136 = &v133[v135];
          *((_QWORD *)Arg0 + 65) = 0LL;
          if ( *((_QWORD *)v136 + 1) )
          {
            **((_QWORD **)v136 + 2) = v134;
            v136 = (char *)qword_1C01ECB90 + v135;
          }
          else
          {
            *((_QWORD *)v136 + 1) = v134;
          }
          v137 = *(_DWORD *)v136 == 0;
          *((_QWORD *)v136 + 2) = v134;
          if ( v137 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(v123, 0LL);
            TcpDeferExecution(MicrosecondCount / 0x3E8, v123);
          }
        }
      }
      if ( (Arg0[155] & 0x2000) != 0 )
        TcpUpdateBacklogTcbSend(Arg0, v123);
      if ( *(_BYTE *)(*((_QWORD *)Arg0 + 2) + 160LL) == 2 )
      {
        v139 = *((_QWORD *)Arg0 + 88);
        if ( v139 )
        {
          v140 = *(_DWORD *)(v139 + 80);
          if ( (v140 & 2) != 0 || (v140 & 0x2000000) == 0 )
          {
            v141 = *(_DWORD *)(v139 + 80);
            if ( (v141 & 2) == 0 )
              *(_DWORD *)(v139 + 80) = v141 | 0x2000000;
          }
          else if ( ((Arg0[133] + ((unsigned int)Arg0[132] >> 3)) & 0xFFFFFC00) <= 0x5000 )
          {
            OlmSetConnectionOffloadCandidate(Arg0);
          }
        }
      }
    }
  }
  v142 = *((_WORD *)Arg0 + 60);
  if ( (v142 & 0x3000) == 0x1000 )
  {
    v143 = Arg0[141];
    *((_WORD *)Arg0 + 60) = v142 & 0xCFFF | 0x2000;
    if ( v143 > 0xEA60 )
      v143 = 60000;
    Arg0[139] = v143;
  }
  v144 = Arg0[33];
  *((_BYTE *)Arg0 + 568) = 0;
  Arg0[141] = 0;
  if ( Arg0[31] == v144 )
  {
    Arg0[203] = 0;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      LODWORD(Arg2) = 0;
      v237[1] = 0LL;
      v237[0] = Arg0;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STOP_TIMER,
        (unsigned int)v237,
        (_DWORD)Arg0,
        0,
        Arg2);
    }
    return;
  }
  v145 = TcpComputeRtoTcbSendInternal(Arg0, 0LL);
  Arg0[141] = v145;
  v146 = v145;
  v147 = *((_QWORD *)Arg0 + 7);
  v148 = v122 + v145;
  if ( v122 + v145 != Arg0[203] )
  {
    if ( !v148 )
      v148 = 1;
    Arg0[203] = v148;
    v149 = Arg0[202];
    if ( !v149 || v148 - v149 < 0 )
    {
      v150 = PartitionMask;
      v151 = v147;
      v152 = (char *)PartitionTable + 152 * (unsigned __int16)(v147 & PartitionMask);
      v153 = *(PKSPIN_LOCK *)v152;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v152, &LockHandle);
      v154 = 0;
      if ( *((int *)v153 + 2) >= 0 )
      {
        v155 = v153 + 8;
        do
        {
          while ( *v155 )
            ;
          ++v154;
          v155 += 16;
        }
        while ( v154 <= *((_DWORD *)v153 + 2) );
      }
      if ( v150 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v156 = PartitionMask;
          v152 = (char *)PartitionTable + 152 * (unsigned __int16)(v151 & PartitionMask);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v152, &LockHandle);
        }
        while ( v156 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v152 + 3)) )
        RtlResumeTimerWheel(*((_QWORD *)v152 + 3), a7);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v152 + 3), Arg0 + 198) )
        goto LABEL_317;
      v157 = Arg0[202];
      if ( !(_DWORD)v157 )
        goto LABEL_317;
      v158 = *((_DWORD *)v152 + 34);
      if ( v158 )
      {
        if ( (int)v157 - v158 >= 0 )
          goto LABEL_317;
      }
      *((_DWORD *)v152 + 34) = v157;
      v159 = (v152 - (_BYTE *)PartitionTable) / 152;
      v160 = &TimerTable[51 * ((unsigned int)v159 % KeQueryActiveProcessorCountEx(0xFFFFu))];
      KeAcquireSpinLockAtDpcLevel(v160);
      if ( (v160[1] & 8) != 0 )
      {
        v161 = *((_DWORD *)v160 + 87);
        v162 = 0;
        if ( !v161 || (int)v157 - v161 < 0 )
        {
          *((_DWORD *)v160 + 87) = v157;
          v162 = 1;
        }
        v163 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v165 = &TimerTable[51 * v163];
          v166 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v165[3] )
          {
            v165[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v163], MEMORY[0xFFFFF78000000008]);
            v165[3] = v166;
          }
          v164 = v165[2];
        }
        else
        {
          v164 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v167 = v164 / 0x3E8;
        if ( !v162 )
        {
          if ( 10000 * (v157 - (unsigned int)v167) >= (__int64)(v160[19] - v160[20] - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_316;
          ++*((_DWORD *)v160 + 42);
        }
        v168 = *((_WORD *)v160 + 4);
        if ( (v168 & 2) == 0 )
        {
          if ( (v168 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_316;
            }
            v177 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v178 = (char *)v160
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v160 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v179 = 11LL;
          }
          else
          {
            *((_WORD *)v160 + 4) = v168 | 4;
            v169 = v167 + 10;
            *((_DWORD *)v160 + 87) = v167 + 10;
            if ( (_DWORD)v167 == -10 )
            {
              *((_DWORD *)v160 + 87) = 1;
              v169 = 1;
            }
            v170 = v160[18];
            LOBYTE(v196) = 0;
            v171 = *((_WORD *)v160 + 4);
            if ( v169 )
            {
              if ( (v171 & 1) != 0 )
                *((_WORD *)v160 + 4) = v171 & 0xFFFE;
              v172 = v169 - v167;
              if ( v172 <= 0 )
                v173 = 1LL;
              else
                v173 = 10000LL * v172;
              v174 = v173 + MEMORY[0xFFFFF78000000008];
              v196 = -v173;
              v160[20] = -v173;
              v160[18] = v174;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v137 = (v160[1] & 8) == 0;
              v160[19] = UnbiasedInterruptTime;
              v176 = 1;
              if ( v137 )
                v176 = 100;
              KeSetTimerEx((PKTIMER)(v160 + 31), (LARGE_INTEGER)-v173, v176, (PKDPC)(v160 + 23));
            }
            else if ( (v171 & 1) == 0 )
            {
              *((_WORD *)v160 + 4) = v171 | 1;
              KeCancelTimer((PKTIMER)(v160 + 31));
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x80000) != 0 )
              McTemplateK0qqqqqxxiq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                ((char *)v160 - (char *)TimerTable) / 408,
                (*((unsigned __int16 *)v160 + 4) >> 3) & 1,
                1,
                HIDWORD(KeGetPcr()[1].LockArray),
                ((char *)v160 - (char *)TimerTable) / 408,
                v167,
                *((_DWORD *)v160 + 87),
                v170,
                v160[18],
                v196,
                (v160[1] & 8) != 0);
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_316;
            }
            v177 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v178 = (char *)v160
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v160 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v179 = 10LL;
          }
          WPP_SF_Dd(
            v177,
            v179,
            &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
            ((unsigned __int64)v178 >> 63) + (v178 >> 8),
            v167);
        }
      }
LABEL_316:
      KeReleaseSpinLockFromDpcLevel(v160);
LABEL_317:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v180 = TimerTable[51 * a6 + 4];
    v181 = v180 - 1;
    if ( !v180 )
      v181 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0) )
    {
      v238[1] = 0LL;
      v238[0] = Arg0;
      McTemplateK0pqqqxxii(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        51 * a6 + v181,
        (unsigned int)v238,
        (_DWORD)Arg0,
        0,
        v146,
        a6,
        TimerTable[51 * a6 + 3],
        TimerTable[51 * a6 + 2],
        TimerTable[51 * a6 + 5 + v181],
        TimerTable[51 * a6 + 8 + v181]);
    }
  }
}
