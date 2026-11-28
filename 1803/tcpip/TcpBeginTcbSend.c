/*
 * XREFs of TcpBeginTcbSend @ 0x1C0022BA0
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C00019A8 (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0010AF0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C006A538 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C006CB74 (TcpSackRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C008DBF0 (TcpTailLossProbeTcbSend.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     TcpSegmentTcbSend @ 0x1C0023D80 (TcpSegmentTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C005BF70 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpLocateTcbSend @ 0x1C006D00C (TcpLocateTcbSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqpqqp @ 0x1C00EE718 (McTemplateK0pqpqqp.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C00EE8D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C00EEB04 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C00EEBD4 (McTemplateK0pqqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C00EEE28 (McTemplateK0pqqqxxii.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C00EF898 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpQueryTimerTcb @ 0x1C00EFFF0 (TcpQueryTimerTcb.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C00F0F50 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     WfpReevaluateIPsecOffload @ 0x1C011E044 (WfpReevaluateIPsecOffload.c)
 *     EQoSReferenceQoSFlow @ 0x1C0140BDC (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        int *a2,
        unsigned int a3,
        __int64 a4,
        _WORD *a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned int a8,
        _BYTE *a9)
{
  _WORD *v9; // r11
  int *v10; // rdi
  __int64 v12; // rbx
  char v13; // cl
  bool v14; // zf
  unsigned __int8 v15; // r14
  int v16; // ecx
  unsigned __int16 v17; // r13
  unsigned int v18; // r12d
  __int16 v19; // ax
  int v20; // edx
  int v21; // ecx
  __int16 v22; // cx
  __int64 v23; // rcx
  int v24; // eax
  unsigned __int64 v25; // r15
  int v26; // ecx
  _QWORD *v27; // rax
  __int64 *v28; // r8
  _QWORD *v29; // r13
  __int64 v30; // r10
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 *v37; // r11
  PDEVICE_OBJECT *v38; // r9
  unsigned int v39; // edx
  __int64 v40; // rax
  _QWORD *v41; // rax
  __int16 v42; // ax
  __int64 v43; // rdx
  int v44; // ecx
  unsigned int v45; // ebx
  __int64 v46; // rdx
  __int64 result; // rax
  int v48; // ecx
  unsigned int v49; // r15d
  KSPIN_LOCK v50; // rbx
  KSPIN_LOCK *v51; // r14
  __int64 v52; // rax
  __int16 v53; // cx
  int v54; // eax
  __int64 v55; // rax
  __int64 v56; // r10
  int v57; // r9d
  unsigned int v58; // r8d
  __int64 v59; // rax
  unsigned int v60; // r10d
  unsigned int v61; // r11d
  unsigned int v62; // r9d
  unsigned int v63; // r8d
  unsigned int v64; // r8d
  _QWORD *v65; // rax
  __int64 *v66; // r10
  __int64 v67; // rdx
  __int64 v68; // r9
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  unsigned int v73; // ecx
  __int64 v74; // rcx
  __int64 v75; // rdx
  char v76; // cl
  __int16 v77; // ax
  unsigned int v78; // ecx
  int v79; // ecx
  int v80; // r9d
  int v81; // ecx
  int v82; // r9d
  unsigned int v83; // r11d
  __int64 v84; // r8
  int v85; // r10d
  int v86; // eax
  int v87; // edx
  __int64 v88; // rcx
  unsigned int v89; // ebx
  char v90; // r11
  char v91; // r10
  bool v92; // cl
  char v93; // al
  char v94; // r8
  int v95; // ecx
  int v96; // r8d
  unsigned int v97; // ecx
  unsigned int v98; // eax
  LARGE_INTEGER v99; // rax
  LARGE_INTEGER v100; // r9
  LARGE_INTEGER v101; // r8
  unsigned __int16 v102; // dx
  unsigned __int64 v103; // rcx
  unsigned __int16 v104; // ax
  unsigned __int16 v105; // ax
  int v106; // ecx
  int v107; // eax
  unsigned int v108; // ecx
  int v109; // r9d
  __int64 v110; // rcx
  int v111; // r14d
  int v112; // eax
  int v113; // edx
  int v114; // r10d
  __int64 *v115; // rcx
  int v116; // r9d
  int v117; // r8d
  __int64 v118; // r15
  __int128 v120; // xmm0
  __int128 v121; // xmm1
  __int64 v122; // rax
  __int64 v123; // rdx
  unsigned int v124; // edx
  unsigned int *v125; // r8
  __int64 v126; // rax
  unsigned int v127; // ecx
  __int64 v128; // rdx
  unsigned int *v129; // rdx
  __int16 v130; // ax
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // r9
  __int16 v134; // ax
  unsigned __int16 v135; // dx
  __int64 v136; // rdx
  __int64 *v137; // rcx
  int v138; // eax
  char IsPktTaggingEnabled; // al
  __int64 v140; // rax
  __int64 v141; // r8
  __int64 v142; // rdx
  __int64 v143; // rdx
  _QWORD *v144; // rcx
  int v145; // eax
  char v146; // al
  __int64 v147; // r8
  __int64 v148; // r9
  __int16 v149; // ax
  unsigned __int16 v150; // dx
  __int64 v151; // rax
  __int64 v152; // rcx
  int TimerTcb; // eax
  int v154; // ecx
  _DWORD *v155; // rcx
  char v156; // al
  int v157; // eax
  __int64 (__fastcall *v158)(); // [rsp+20h] [rbp-E0h]
  char v159; // [rsp+28h] [rbp-D8h]
  int v160; // [rsp+30h] [rbp-D0h]
  char v161; // [rsp+30h] [rbp-D0h]
  int v162; // [rsp+38h] [rbp-C8h]
  char v163; // [rsp+38h] [rbp-C8h]
  ULONG BufferSize; // [rsp+40h] [rbp-C0h]
  int BufferSizea; // [rsp+40h] [rbp-C0h]
  char v166; // [rsp+48h] [rbp-B8h]
  char v167; // [rsp+50h] [rbp-B0h]
  int v168; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v169; // [rsp+60h] [rbp-A0h]
  unsigned int v170; // [rsp+64h] [rbp-9Ch]
  unsigned int v171; // [rsp+64h] [rbp-9Ch]
  __int64 NetBufferMdlAndData; // [rsp+68h] [rbp-98h]
  unsigned int v173; // [rsp+68h] [rbp-98h]
  __int64 *v174; // [rsp+70h] [rbp-90h]
  int v175[2]; // [rsp+78h] [rbp-88h]
  int v176; // [rsp+78h] [rbp-88h]
  char v177; // [rsp+78h] [rbp-88h]
  char v178; // [rsp+80h] [rbp-80h] BYREF
  char v179[7]; // [rsp+81h] [rbp-7Fh] BYREF
  int v180[2]; // [rsp+88h] [rbp-78h]
  __int64 v181; // [rsp+90h] [rbp-70h]
  unsigned int v182; // [rsp+98h] [rbp-68h]
  unsigned int v183; // [rsp+9Ch] [rbp-64h]
  _QWORD *v184; // [rsp+A0h] [rbp-60h]
  __int64 v185; // [rsp+A8h] [rbp-58h]
  unsigned int v186; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v187; // [rsp+B4h] [rbp-4Ch] BYREF
  __int64 v188; // [rsp+B8h] [rbp-48h]
  __int64 v189; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v190; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v191; // [rsp+D0h] [rbp-30h]
  __int64 v192; // [rsp+D8h] [rbp-28h]
  __int64 *v193; // [rsp+E0h] [rbp-20h]
  __int64 v194; // [rsp+E8h] [rbp-18h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+F0h] [rbp-10h] BYREF
  int v196; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v198; // [rsp+108h] [rbp+8h]
  __int64 v199; // [rsp+110h] [rbp+10h]
  int v200; // [rsp+118h] [rbp+18h]
  _OWORD v201[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v202; // [rsp+140h] [rbp+40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v204; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v205[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v206[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v207[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v208[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v209[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v210[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v211[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v212[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v213[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v9 = a5;
  v10 = a2;
  v169 = a4;
  v12 = a3;
  v185 = (__int64)a5;
  v182 = a7;
  v194 = (__int64)a9;
  if ( !a2 )
  {
    v10 = &v196;
    v196 = *(_DWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 304) )
    {
      v198 = *(_QWORD *)(a1 + 312);
      v199 = *(_QWORD *)(a1 + 320);
      v200 = *(_DWORD *)(a1 + 328);
    }
  }
  v13 = *(_BYTE *)(a1 + 609);
  if ( (a4 & 2) != 0 )
  {
    v17 = 0;
    v90 = (v13 & 0x10) != 0;
    v91 = (v13 & 4) != 0;
    v92 = (v13 & 0x20) != 0;
    if ( (*(_BYTE *)(a1 + 611) & 4) != 0 )
    {
      v93 = 24;
      v94 = 28;
    }
    else
    {
      v93 = 20;
      v94 = 24;
    }
    if ( !v92 )
      v94 = v93;
    if ( v91 != v90 )
      v94 += 2;
    if ( v91 )
      v94 += 2;
    if ( v90 )
      v94 += 10;
    if ( a9 )
      v94 += *a9 + 2;
    v9 = (_WORD *)v185;
    v18 = *(_DWORD *)(a1 + 360);
    v15 = (v94 & 1) + v94 + (((v94 & 1) + v94) & 2);
  }
  else
  {
    v14 = (v13 & 0x10) == 0;
    v15 = 32;
    v16 = *(_DWORD *)(a1 + 116);
    if ( v14 )
      v15 = 20;
    v17 = 0;
    if ( (v16 & 0x800) != 0 )
    {
      v55 = *(_QWORD *)(a1 + 480);
      if ( v55 )
        v56 = *(_QWORD *)(v55 + 24);
      else
        LODWORD(v56) = 0;
      v57 = *(_DWORD *)(a1 + 576) - *(_DWORD *)(a1 + 400) - v56;
      v58 = *(_DWORD *)(a1 + 576) >> 1;
      if ( v58 >= *(_DWORD *)(a1 + 164) )
        v58 = *(_DWORD *)(a1 + 164);
      if ( v57 - *(_DWORD *)(a1 + 360) >= (int)v58 )
        *(_DWORD *)(a1 + 360) = v57;
      a4 = v169;
      *(_DWORD *)(a1 + 116) = v16 & 0xFFFFF7FF;
    }
    v18 = *(_DWORD *)(a1 + 360) >> *(_BYTE *)(a1 + 617);
  }
  *a6 = v15;
  if ( v18 > 0xFFFF )
    LOWORD(v18) = -1;
  v19 = 2;
  if ( v15 == 20 )
    v19 = 0;
  *v9 = v19;
  if ( *v10 - *(_DWORD *)(a1 + 132) < 0 && (*(_BYTE *)(a1 + 609) & 0x10) == 0 )
  {
    *(_QWORD *)(a1 + 544) = 0LL;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v205[1] = 0LL;
      v205[0] = a1;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED,
        (unsigned int)v205,
        a1,
        0,
        0,
        0,
        0);
      a4 = v169;
    }
  }
  if ( (_DWORD)v12 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(a1 + 720) + 44LL) += v12;
    *(_QWORD *)(a1 + 264) += v12;
    v20 = *v10;
    v21 = *(_DWORD *)(a1 + 132);
    if ( *v10 - v21 < 0 )
    {
      v97 = v21 - v20;
      v98 = v12;
      if ( (unsigned int)v12 >= v97 )
        v98 = v97;
      *(_DWORD *)(a1 + 768) += v98;
      v20 = *v10;
    }
    v22 = *(_WORD *)(a1 + 592);
    if ( v22 )
    {
      if ( (v22 & 8) != 0 )
      {
        v124 = v12 + v20 - *(_DWORD *)(a1 + 124);
        v125 = *(unsigned int **)(*(_QWORD *)(a1 + 696) + 24LL);
        if ( *v125 < v124 )
        {
          *v125 = v124;
          v22 = *(_WORD *)(a1 + 592);
        }
      }
      if ( (v22 & 0x20) != 0 )
      {
        v126 = *(_QWORD *)(a1 + 696);
        v127 = *(_DWORD *)(a1 + 360);
        v128 = *(_QWORD *)(v126 + 40);
        if ( *(_DWORD *)(v128 + 4) > v127 )
        {
          *(_DWORD *)(v128 + 4) = v127;
          v126 = *(_QWORD *)(a1 + 696);
          v127 = *(_DWORD *)(a1 + 360);
        }
        v129 = *(unsigned int **)(v126 + 40);
        if ( *v129 < v127 )
        {
          *v129 = v127;
          v126 = *(_QWORD *)(a1 + 696);
          v127 = *(_DWORD *)(a1 + 360);
        }
        *(_DWORD *)(*(_QWORD *)(v126 + 40) + 44LL) = v127;
      }
    }
  }
  v23 = *(_QWORD *)(a1 + 16);
  v24 = *(_DWORD *)(a1 + 620);
  v189 = 0LL;
  v25 = *(_QWORD *)(v23 + 128) + ((unsigned __int64)a7 << 7);
  v174 = &v189;
  if ( (v24 & 4) == 0 )
  {
    v130 = *(_WORD *)(v23 + 24);
    if ( v130 == 2 )
    {
      v131 = 0LL;
    }
    else
    {
      if ( v130 != 23 )
        goto LABEL_22;
      v131 = 41LL;
    }
    if ( !(unsigned __int8)WfpReevaluateIPsecOffload(v131, *(_QWORD *)(a1 + 672), TcpTcbSendDatagramsComplete, a4) )
      goto LABEL_22;
    LOBYTE(a4) = v169;
  }
  v26 = *(_DWORD *)(a1 + 620);
  if ( (v26 & 8) != 0 )
    goto LABEL_22;
  if ( *(_DWORD *)(a1 + 164) + 1 > (unsigned int)v12 )
    goto LABEL_22;
  if ( v10 != &v196 )
    goto LABEL_22;
  v59 = *(_QWORD *)(a1 + 720);
  if ( v59 )
  {
    if ( *(_QWORD *)(v59 + 24) )
      goto LABEL_22;
  }
  if ( (a4 & 0xFE) != 0x10
    || (*(_DWORD *)(a1 + 116) & 0x1000) != 0
    || !*(_QWORD *)(a1 + 688)
    || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL)
    || *(int *)(a1 + 108) < 4 )
  {
    goto LABEL_22;
  }
  *(_DWORD *)(a1 + 620) = v26 | 4;
  if ( (int)OlmQuerySegmentationOffloadSupport(
              a1,
              (unsigned int)&v186,
              (unsigned int)&v190,
              (unsigned int)&v187,
              (__int64)&v178,
              (__int64)v179) < 0 )
  {
    *(_DWORD *)(a1 + 620) &= ~4u;
    goto LABEL_22;
  }
  if ( v186 > 1 )
    goto LABEL_101;
  if ( (*(_BYTE *)(a1 + 609) & 0x10) != 0 && !v178 || (*(_DWORD *)(a1 + 620) & 0x80000) != 0 && !v179[0] )
  {
    *(_DWORD *)(a1 + 620) &= ~4u;
    goto LABEL_22;
  }
  if ( *(_WORD *)(a1 + 624) <= 0x80u )
  {
LABEL_101:
    v60 = v187;
    v61 = *(_DWORD *)(a1 + 280) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 128);
    v173 = v61;
    v183 = *(_DWORD *)(a1 + 164) * (v187 - 1) + 1;
    if ( (unsigned int)v12 >= v183 )
    {
      while ( 1 )
      {
        v62 = *(_DWORD *)(a1 + 164);
        if ( (unsigned int)v12 > v190 )
        {
          if ( v62 == 1460 )
            v78 = v190 / 0x5B4;
          else
            v78 = v190 / v62;
          v171 = v78;
          if ( v78 > 0x4000 )
          {
            v78 = 0x4000;
            v171 = 0x4000;
          }
          v176 = v78 * v62;
        }
        else
        {
          v63 = v12 + v62 - 1;
          if ( v62 == 1460 )
            v64 = v63 / 0x5B4;
          else
            v64 = v63 / v62;
          v171 = v64;
          if ( (unsigned int)v12 < v61 && (*(_DWORD *)(a1 + 116) & 0x200000) == 0 )
          {
            v79 = v12 - v64 * v62;
            v80 = v79 + v62;
            if ( v79 >= 0 )
              v80 = v79;
            if ( v80 )
            {
              v81 = *(_DWORD *)(a1 + 152);
              if ( v80 < v81 / 2 )
              {
                v171 = v64 - 1;
                if ( v64 - 1 < v60 )
                  goto LABEL_22;
                LODWORD(v12) = v12 - v80;
                if ( *(int *)(a1 + 108) >= 4 )
                {
                  *(_DWORD *)(a1 + 620) |= 0x100u;
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
                    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
                  {
                    v132 = *(_QWORD *)(a1 + 16);
                    v206[0] = a1;
                    v206[1] = 0LL;
                    McTemplateK0pqpqqp(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                      (unsigned int)v206,
                      a1,
                      *(_DWORD *)(v132 + 176),
                      v12,
                      *(_DWORD *)(a1 + 280),
                      *(_DWORD *)(a1 + 192),
                      v81);
                  }
                  v82 = *(_DWORD *)(a1 + 816);
                  v83 = a8;
                  if ( !v82 || (int)TcpQueryTimerTcb(a1, 129LL, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
                  {
                    v84 = *(_QWORD *)(a1 + 56);
                    v85 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
                    v177 = v85;
                    v86 = v85 + v83;
                    if ( v85 + v83 != v82 )
                    {
                      if ( !v86 )
                        v86 = 1;
                      *(_DWORD *)(a1 + 816) = v86;
                      v87 = *(_DWORD *)(a1 + 808);
                      if ( !v87 || v86 - v87 < 0 )
                      {
                        v181 = TcpGetAndWriteLockPartitionAtDpcLevel(v84, &LockHandle);
                        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v181 + 24)) )
                          RtlResumeTimerWheel(*(_QWORD *)(v181 + 24), a8);
                        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v181 + 24), a1 + 792) )
                          TcpPartitionUpdateNextExpirationTick(v181, *(unsigned int *)(a1 + 808));
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                        LOBYTE(v85) = v177;
                      }
                    }
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                    {
                      v133 = 51LL * v182;
                      v134 = TimerTable[v133 + 4];
                      v135 = v134 - 1;
                      if ( !v134 )
                        v135 = 2;
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                      {
                        if ( !TcpipTraceFiltersExist || (LOBYTE(v85) = v177, (*(_WORD *)(a1 + 618) & 0x200) != 0) )
                        {
                          v207[1] = 0LL;
                          v207[0] = a1;
                          McTemplateK0pqqqxxii(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            51 * v182 + v135,
                            (unsigned int)v207,
                            a1,
                            7,
                            v85,
                            v182,
                            TimerTable[v133 + 3],
                            TimerTable[v133 + 2],
                            TimerTable[51 * v182 + 5 + v135],
                            TimerTable[51 * v182 + 8 + v135]);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          v176 = v12;
        }
        v158 = TcpTcbSendDatagramsComplete;
        v65 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                          TcpSendNetBufferListPool,
                          260LL,
                          v15,
                          16LL);
        v66 = v174;
        v184 = v65;
        *v174 = (__int64)v65;
        if ( !v65 )
          goto LABEL_22;
        v67 = v65[2];
        v68 = v65[1];
        v181 = v68;
        v69 = *(unsigned __int16 *)(v67 + 10) + 16LL + v67;
        v65[26] = *(unsigned int *)(a1 + 56);
        v70 = *(_QWORD *)(a1 + 672);
        v188 = v69;
        if ( v70 )
        {
          v71 = v70 + 640;
          v192 = v71;
          if ( *(_QWORD *)(v71 + 24) )
          {
            RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v71);
            v136 = v192;
            v137 = *(__int64 **)(v192 + 24);
            if ( !v137 || (*(_DWORD *)(v192 + 16) & 0x20) != 0 )
            {
              v72 = 0LL;
            }
            else
            {
              if ( v137[1] )
                v137 += 2;
              v191 = *v137;
              v138 = EQoSReferenceQoSFlow(v191);
              v72 = v191;
              v136 = v192;
              if ( v138 < 0 )
                v72 = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v136 + 8));
            v69 = v188;
            v66 = v174;
            LODWORD(v68) = v181;
            v65 = v184;
          }
          else
          {
            v72 = 0LL;
          }
        }
        else
        {
          v72 = 0LL;
        }
        v65[21] = v72;
        if ( *(_QWORD *)(a1 + 760) )
        {
          IsPktTaggingEnabled = NetioNrtIsPktTaggingEnabled(v72, v69);
          v69 = v188;
          LODWORD(v68) = v181;
          v66 = v174;
          if ( IsPktTaggingEnabled )
            v184[35] = *(_QWORD *)(*(_QWORD *)(a1 + 760) + 88LL);
        }
        if ( (*(_DWORD *)(a1 + 620) & 4) != 0 )
        {
          v73 = *(_DWORD *)(a1 + 164) & 0xFFFFF | v180[0] & 0xBFF00000 | ((v186 & 1) << 30);
          v180[0] = v73;
          if ( v186 == 1 || !v186 )
            v180[0] = v73 & 0xC00FFFFF;
          *(_QWORD *)(*v66 + 160) = *(_QWORD *)v180;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v10 + 1) + 60LL));
        v74 = *((_QWORD *)v10 + 1);
        *(_QWORD *)v69 = v74;
        *(_DWORD *)(v69 + 8) = 1;
        *(_DWORD *)(v74 + 92) = *v10;
        LOBYTE(BufferSize) = v169;
        LOBYTE(v162) = v15;
        LOWORD(v160) = *(_WORD *)(a1 + 170);
        if ( (int)TcpSegmentTcbSend(a1, v69, (int)v10, v68, v176, v18, v160, v162, BufferSize, a8, 0LL) < 0 )
          break;
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v140 = TcpFindAndTransferActivityIDForSend(v188);
          if ( v140 )
          {
            v141 = 19LL;
            v142 = v140;
          }
          else
          {
            v141 = 20LL;
            v142 = a1;
          }
          TcpipTransferActivityIDToNBL(*v174, v142, v141);
        }
        *(_QWORD *)(v25 + 32) += v171;
        v76 = v176;
        LODWORD(v12) = v12 - v176;
        v61 = v173 - v176;
        v174 = (__int64 *)*v174;
        v173 -= v176;
        *(_WORD *)v185 |= 1u;
        v77 = *(_WORD *)(a1 + 592);
        if ( v77 && (v77 & 1) != 0 )
        {
          ++*(_QWORD *)(**(_QWORD **)(a1 + 696) + 16LL);
          v76 = v176;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v208[0] = a1;
          v208[1] = 0LL;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LSO,
            (unsigned int)v208,
            a1,
            v76);
          v61 = v173;
        }
        if ( (unsigned int)v12 < v183 )
          goto LABEL_22;
        v60 = v187;
      }
      LOBYTE(v75) = 1;
      *(_QWORD *)(*v174 + 112) = 305419896LL;
      NetioDereferenceNetBufferList(*v174, v75);
      *v174 = 0LL;
    }
    goto LABEL_22;
  }
  *(_DWORD *)(a1 + 620) &= ~4u;
LABEL_22:
  if ( !(_DWORD)v12 && v189 )
    goto LABEL_55;
  v158 = TcpTcbSendDatagramsComplete;
  v183 = v15;
  v27 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v15, 16LL);
  v28 = v174;
  v29 = v27;
  *v174 = (__int64)v27;
  if ( !v27 )
  {
    v17 = 0;
    goto LABEL_55;
  }
  v30 = v27[1];
  NetBufferMdlAndData = v30;
  v31 = *(unsigned __int16 *)(v27[2] + 10LL) + 16LL + v27[2];
  v27[26] = *(unsigned int *)(a1 + 56);
  v32 = *(_QWORD *)(a1 + 672);
  *(_QWORD *)v180 = v31;
  if ( v32 )
  {
    v33 = v32 + 640;
    v184 = 0LL;
    v185 = v33;
    if ( *(_QWORD *)(v33 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v33);
      v143 = v185;
      v144 = *(_QWORD **)(v185 + 24);
      if ( v144 )
      {
        if ( (*(_DWORD *)(v185 + 16) & 0x20) != 0 )
        {
          v34 = v184;
        }
        else
        {
          if ( v144[1] )
            v144 += 2;
          v184 = (_QWORD *)*v144;
          v145 = EQoSReferenceQoSFlow(v184);
          v34 = v184;
          v143 = v185;
          if ( v145 < 0 )
            v34 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v143 + 8));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v185 + 8));
        v34 = 0LL;
      }
      v28 = v174;
      LODWORD(v30) = NetBufferMdlAndData;
      v31 = *(_QWORD *)v180;
    }
    else
    {
      v34 = 0LL;
    }
  }
  else
  {
    v34 = 0LL;
  }
  v29[21] = v34;
  if ( *(_QWORD *)(a1 + 760) )
  {
    v146 = NetioNrtIsPktTaggingEnabled(v34, v31);
    v31 = *(_QWORD *)v180;
    LODWORD(v30) = NetBufferMdlAndData;
    v28 = v174;
    if ( v146 )
      v29[35] = *(_QWORD *)(*(_QWORD *)(a1 + 760) + 88LL);
  }
  if ( (_DWORD)v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v10 + 1) + 60LL));
    v35 = *((_QWORD *)v10 + 1);
    v17 = 0;
    *(_QWORD *)v31 = v35;
    *(_DWORD *)(v31 + 8) = 1;
    *(_DWORD *)(v35 + 92) = *v10;
  }
  else
  {
    v17 = 0;
    *(_QWORD *)v31 = 0LL;
    *(_DWORD *)(v31 + 8) = 0;
  }
  v36 = *(_QWORD *)(a1 + 720);
  if ( v36 )
  {
    v37 = *(__int64 **)(v36 + 24);
    *(_QWORD *)v175 = v37;
  }
  else
  {
    v37 = 0LL;
    *(_QWORD *)v175 = 0LL;
  }
  v181 = *v28 + 8;
  while ( 1 )
  {
    v38 = &WPP_GLOBAL_Control;
    if ( !(_DWORD)v12 )
    {
      v39 = 0;
      goto LABEL_40;
    }
    v39 = *(_DWORD *)(a1 + 164);
    v170 = v39;
    if ( (unsigned int)v12 < v39 )
      break;
LABEL_41:
    if ( v37 && v10 == &v196 && v39 && (*(_DWORD *)(a1 + 116) & 0x200000) == 0 )
    {
      v114 = *v10;
      if ( *v10 - *((_DWORD *)v37 + 2) < 0 )
      {
        v37 = *(__int64 **)(*(_QWORD *)(a1 + 720) + 24LL);
        *(_QWORD *)v175 = v37;
      }
      v115 = v37;
      while ( 1 )
      {
        v116 = *((_DWORD *)v115 + 2);
        if ( v114 - v116 < 0 )
          goto LABEL_238;
        v117 = *((_DWORD *)v115 + 3);
        *(_QWORD *)v175 = v115;
        v193 = v115;
        if ( v114 - v117 < 0 )
          break;
        v115 = (__int64 *)*v115;
        if ( !v115 )
          goto LABEL_238;
      }
      if ( v114 - v116 < 0 || (int)(v39 + v114 - v117) > 0 )
      {
LABEL_238:
        LODWORD(v30) = NetBufferMdlAndData;
        v38 = &WPP_GLOBAL_Control;
        goto LABEL_42;
      }
      v120 = *(_OWORD *)v10;
      v121 = *((_OWORD *)v10 + 1);
      v185 = *((_QWORD *)v10 + 1);
      v201[0] = v120;
      v202 = *((_QWORD *)v10 + 4);
      v201[1] = v121;
      *v10 = v114 + v39;
      TcpLocateTcbSend(a1, v201, v10);
      v122 = v185;
      LODWORD(v12) = v12 - v170;
      if ( v185 != *((_QWORD *)v10 + 1) )
      {
        v123 = *(_QWORD *)v180;
        do
        {
          v122 = *(_QWORD *)v122;
          if ( v122 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v122 + 60));
            ++*(_DWORD *)(v123 + 8);
          }
        }
        while ( v122 != *((_QWORD *)v10 + 1) );
        v37 = v193;
        LODWORD(v30) = NetBufferMdlAndData;
        *(_QWORD *)v175 = v193;
        goto LABEL_50;
      }
      LODWORD(v30) = NetBufferMdlAndData;
      goto LABEL_49;
    }
LABEL_42:
    if ( *v10 - *(_DWORD *)(a1 + 132) < 0 )
    {
      ++*(_DWORD *)(v25 + 40);
      if ( (*(_DWORD *)(a1 + 620) & 0x100000) == 0 )
      {
        v106 = *(_DWORD *)(a1 + 116);
        if ( v106 < 0 )
        {
          v38 = (PDEVICE_OBJECT *)*(unsigned int *)(a1 + 176);
          v107 = *(_DWORD *)(a1 + 176) - *v10;
          if ( v107 >= 0
            && (int)(v107 - v39) <= 0
            && (v39 < *(_DWORD *)(a1 + 164) && (*(_WORD *)(a1 + 120) & 0x800) == 0 || (*(_WORD *)(a1 + 120) & 0x800) != 0) )
          {
            *(_DWORD *)(a1 + 116) = v106 & 0x7FFFFFFF;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                15LL,
                &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids,
                a1,
                (_DWORD)v38);
LABEL_338:
              LODWORD(v30) = NetBufferMdlAndData;
              v39 = v170;
            }
          }
        }
      }
    }
    else
    {
      ++*(_QWORD *)(v25 + 32);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) == 1
        && (*(_WORD *)(a1 + 120) & 0x800) == 0
        && v39 == *(_DWORD *)(a1 + 164) )
      {
        v95 = *(_DWORD *)(a1 + 116);
        if ( v95 >= 0 && (*(_DWORD *)(a1 + 620) & 0x100080) == 0 )
        {
          v96 = *v10;
          *(_DWORD *)(a1 + 116) = v95 | 0x80000000;
          *(_DWORD *)(a1 + 176) = v96;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              16LL,
              &WPP_6a053d51ce4a352324af0047099cd6f7_Traceguids,
              a1,
              v96);
            goto LABEL_338;
          }
        }
      }
    }
    if ( v181 != *v174 + 8 )
    {
      LOBYTE(v38) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v183, v38);
      LODWORD(v30) = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
        goto LABEL_51;
      v39 = v170;
    }
    LOBYTE(BufferSize) = v169;
    LOBYTE(v162) = v15;
    LOWORD(v160) = 0;
    if ( (int)TcpSegmentTcbSend(a1, v180[0], (int)v10, v30, v39, v18, v160, v162, BufferSize, a8, v194) < 0 )
      goto LABEL_51;
    v41 = (_QWORD *)v181;
    LODWORD(v30) = NetBufferMdlAndData;
    LODWORD(v12) = v12 - v170;
    v181 = NetBufferMdlAndData;
    *v41 = NetBufferMdlAndData;
    v42 = *(_WORD *)(a1 + 592);
    if ( v42 )
    {
      v37 = *(__int64 **)v175;
      if ( (v42 & 1) != 0 )
        ++*(_QWORD *)(**(_QWORD **)(a1 + 696) + 16LL);
      goto LABEL_50;
    }
LABEL_49:
    v37 = *(__int64 **)v175;
LABEL_50:
    if ( !(_DWORD)v12 )
      goto LABEL_51;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x200000) != 0
    || (!*((_QWORD *)v10 + 1) ? (LODWORD(v40) = 0) : (v40 = *((_QWORD *)v10 + 2)),
        (unsigned int)v12 >= (unsigned int)v40
     || (v108 = *(_DWORD *)(a1 + 152), (unsigned int)v12 >= v108 >> 1)
     || v10 != &v196) )
  {
    v39 = v12;
LABEL_40:
    v170 = v39;
    goto LABEL_41;
  }
  if ( *(int *)(a1 + 108) >= 4 )
  {
    *(_DWORD *)(a1 + 620) |= 0x100u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
    {
      v147 = *(_QWORD *)(a1 + 16);
      v209[0] = a1;
      v209[1] = 0LL;
      McTemplateK0pqpqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)v209,
        a1,
        *(_DWORD *)(v147 + 176),
        v12,
        *(_DWORD *)(a1 + 280),
        *(_DWORD *)(a1 + 192),
        v108);
    }
    v109 = *(_DWORD *)(a1 + 816);
    if ( !v109 || (int)TcpQueryTimerTcb(a1, 129LL, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
    {
      v110 = *(_QWORD *)(a1 + 56);
      v111 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
      v112 = v111 + a8;
      if ( v111 + a8 != v109 )
      {
        if ( !v112 )
          v112 = 1;
        *(_DWORD *)(a1 + 816) = v112;
        v113 = *(_DWORD *)(a1 + 808);
        if ( !v113 || v112 - v113 < 0 )
        {
          v118 = TcpGetAndWriteLockPartitionAtDpcLevel(v110, &v204);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v118 + 24)) )
            RtlResumeTimerWheel(*(_QWORD *)(v118 + 24), a8);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v118 + 24), a1 + 792) )
            TcpPartitionUpdateNextExpirationTick(v118, *(unsigned int *)(a1 + 808));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v204);
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v148 = 51LL * v182;
        v149 = TimerTable[v148 + 4];
        v150 = v149 - 1;
        if ( !v149 )
          v150 = 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0) )
        {
          v210[1] = 0LL;
          v210[0] = a1;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v182 + v150,
            (unsigned int)v210,
            a1,
            7,
            v111,
            v182,
            TimerTable[v148 + 3],
            TimerTable[v148 + 2],
            TimerTable[51 * v182 + 5 + v150],
            TimerTable[51 * v182 + 8 + v150]);
        }
      }
    }
  }
LABEL_51:
  v43 = *v174;
  if ( *v174 && v43 + 8 == v181 )
  {
    *(_QWORD *)(v43 + 112) = 305419896LL;
    LOBYTE(v43) = 1;
    NetioDereferenceNetBufferList(*v174, v43);
    *v174 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v174 )
  {
    v151 = TcpFindAndTransferActivityIDForSend(*(_QWORD *)v180);
    v152 = *v174;
    if ( v151 )
      TcpipTransferActivityIDToNBL(v152, v151, 21LL);
    else
      TcpipTransferActivityIDToNBL(v152, a1, 22LL);
  }
LABEL_55:
  v44 = *(_DWORD *)(a1 + 132);
  if ( *v10 - v44 > 0 )
  {
    if ( *(_QWORD *)(a1 + 544) || (*(_BYTE *)(a1 + 609) & 0x10) != 0 )
      goto LABEL_57;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v211[1] = 0LL;
      v211[0] = a1;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SRTT_MEASUREMENT_STARTED,
        (unsigned int)v211,
        a1,
        v44,
        a8,
        0,
        0);
    }
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v49 = v182;
      v50 = MEMORY[0xFFFFF78000000008];
      v51 = &TimerTable[51 * v182];
      if ( MEMORY[0xFFFFF78000000008] != v51[3] )
      {
        v99 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v100 = PerformanceFrequency;
        v101 = v99;
        v102 = *((_WORD *)v51 + 16);
        v103 = ((1000000 * HIDWORD(v99.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + (((1000000 * HIDWORD(v99.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v99.LowPart)
             / PerformanceFrequency.QuadPart;
        v104 = v102 - 1;
        if ( !v102 )
          v104 = 2;
        if ( (__int64)(v51[v104 + 5] - v101.QuadPart) > 0 )
          v51[v102 + 5] = v51[v104 + 5];
        else
          v51[v102 + 5] = v101.QuadPart;
        if ( (__int64)(v51[v104 + 11] - v103) > 0 )
        {
          v51[v102 + 11] = v51[v104 + 11];
          v103 = v51[v104 + 11];
        }
        else
        {
          v51[v102 + 11] = v103;
        }
        v51[v102 + 8] = v100.QuadPart;
        v51[v102 + 14] = v50;
        v105 = *((_WORD *)v51 + 16) + 1;
        v51[2] = v103;
        v51[3] = v50;
        *((_WORD *)v51 + 16) = v105 % 3u;
      }
      v52 = v51[2];
    }
    else
    {
      v52 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      v49 = v182;
    }
    v53 = *(_WORD *)(a1 + 120);
    *(_QWORD *)(a1 + 544) = v52;
    *(_DWORD *)(a1 + 552) = *(_DWORD *)(a1 + 132);
    if ( (v53 & 0x3000) != 0x2000 )
    {
LABEL_57:
      v45 = a8;
    }
    else
    {
      *(_WORD *)(a1 + 120) = v53 | 0x7000;
      v45 = a8;
      if ( *(_DWORD *)(a1 + 812) )
      {
        TimerTcb = TcpQueryTimerTcb(a1, 0LL, a8);
        v154 = 0;
        if ( TimerTcb < *(_DWORD *)(a1 + 564) )
          v154 = *(_DWORD *)(a1 + 564) - TimerTcb;
        *(_DWORD *)(a1 + 564) = v154;
        TcpStopTimerTcbAndTraceInternal(a1, 0LL, 0LL);
      }
      v54 = TcpComputeRtoTcbSendInternal(a1, 0LL);
      *(_DWORD *)(a1 + 564) += v54;
      TcpStartTimerTcbAndTraceInternal(a1, 0, v54, a8, v49, 0);
    }
    TcpCcmNotifyEvent(a1, 5u, *v10 - *(_DWORD *)(a1 + 132), *(_DWORD *)(a1 + 132), (__int64)v158, 0);
    if ( (*(_BYTE *)(a1 + 613) & 0x40) != 0 )
    {
      v88 = *(_QWORD *)(a1 + 728);
      v89 = v45 << 10;
      v46 = *(unsigned __int16 *)(v88 + 12);
      if ( *(_DWORD *)(a1 + 132) - *(_DWORD *)(v88 + 4 * v46 + 16) > 0
        && (signed int)(v89 - *(_DWORD *)(v88 + 4LL * *(unsigned __int16 *)(v88 + 12) + 80)) > *(_DWORD *)(v88 + 8) )
      {
        LOWORD(v46) = v46 + 1;
        if ( (unsigned __int16)v46 < 0x10u )
          v17 = v46;
        if ( v17 != *(_WORD *)(v88 + 14) )
        {
          *(_DWORD *)(v88 + 4LL * v17 + 16) = *(_DWORD *)(a1 + 132);
          *(_DWORD *)(v88 + 4LL * v17 + 80) = v89;
          *(_WORD *)(v88 + 12) = v17;
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v155 = *(_DWORD **)(a1 + 728);
        v212[0] = a1;
        v212[1] = 0LL;
        McTemplateK0pqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RACK_EVENT,
          (unsigned int)v212,
          a1,
          2,
          *v155,
          v155[1],
          v155[2],
          *(_DWORD *)(a1 + 132),
          v89,
          *(_DWORD *)(a1 + 528) >> 3);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && (*(_BYTE *)(a1 + 608) & 7) != 2
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0) )
    {
      LOBYTE(v46) = 1;
      v156 = TcpComputeRtoTcbSendInternal(a1, v46);
      v168 = *(_DWORD *)(a1 + 360);
      v167 = v156;
      v166 = *(_DWORD *)(a1 + 532) >> 2;
      BufferSizea = *(_DWORD *)(a1 + 528) >> 3;
      v163 = *(_DWORD *)(a1 + 128);
      v161 = *(_BYTE *)v10 - *(_BYTE *)(a1 + 132);
      v159 = *(_DWORD *)(a1 + 148);
      v157 = *(_DWORD *)(a1 + 192);
      v213[1] = 0LL;
      v213[0] = a1;
      McTemplateK0pqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v213,
        a1,
        v157,
        v159,
        v161,
        v163,
        BufferSizea,
        v166,
        v167,
        v168);
    }
    *(_DWORD *)(a1 + 132) = *v10;
  }
  if ( v10 == &v196 && *v10 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = *v10;
    *(_QWORD *)(a1 + 304) = *((_QWORD *)v10 + 1);
    if ( *((_QWORD *)v10 + 1) )
    {
      *(_QWORD *)(a1 + 312) = *((_QWORD *)v10 + 2);
      *(_QWORD *)(a1 + 320) = *((_QWORD *)v10 + 3);
      *(_DWORD *)(a1 + 328) = v10[8];
    }
  }
  result = v189;
  if ( !v189 || (v169 & 0x10) == 0 )
    return v189;
  v48 = *(_DWORD *)(a1 + 344);
  *(_DWORD *)(a1 + 116) &= 0xFFFD7FFF;
  *(_DWORD *)(a1 + 560) = v48;
  *(_BYTE *)(a1 + 168) = 0;
  return result;
}
