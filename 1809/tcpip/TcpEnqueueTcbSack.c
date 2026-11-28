/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C0031D98
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpComputeLogarithm @ 0x1C003277C (TcpComputeLogarithm.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcb @ 0x1C009A9E0 (TcpComputeRtoTcb.c)
 *     TcpRackGetRecoverySeq @ 0x1C009ABB0 (TcpRackGetRecoverySeq.c)
 *     TcpUpdateRtt @ 0x1C009D420 (TcpUpdateRtt.c)
 *     TcpTimelineAdvance @ 0x1C009D51C (TcpTimelineAdvance.c)
 *     TcpMaxSackCount @ 0x1C00E207C (TcpMaxSackCount.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 *     McTemplateK0pqqq @ 0x1C013401C (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C01341FC (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C01346BC (McTemplateK0pqqzq.c)
 *     TcpTcbChangeFastopenState @ 0x1C0135D74 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0pqqqqqqq @ 0x1C014A960 (McTemplateK0pqqqqqqq.c)
 */

char __fastcall TcpEnqueueTcbSack(_QWORD *Arg0, int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r15
  unsigned __int64 v6; // r14
  _DWORD *PoolWithTag; // rax
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rsi
  KSPIN_LOCK v10; // rax
  __int64 v11; // rax
  __int64 v12; // r9
  unsigned __int32 v13; // r12d
  unsigned __int32 v14; // ebx
  unsigned __int32 v15; // esi
  unsigned int v16; // eax
  unsigned __int32 v17; // r10d
  unsigned __int32 v18; // r11d
  int v19; // edx
  _DWORD *v20; // r13
  char v21; // r13
  __int64 v23; // rdx
  __int64 v24; // r15
  int v25; // eax
  int v26; // r13d
  __int64 *v27; // r14
  int v28; // r11d
  _QWORD *v29; // rcx
  int v30; // r10d
  int v31; // r12d
  int v32; // r9d
  int v33; // r8d
  int v34; // eax
  _QWORD *v35; // rax
  _QWORD *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rcx
  unsigned int v41; // esi
  unsigned int v42; // r14d
  __int64 *v43; // r15
  int v44; // r12d
  __int64 v45; // rbx
  int v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // r12
  unsigned __int8 v49; // al
  unsigned int v50; // ecx
  __int64 v51; // r13
  int v52; // ecx
  _DWORD *v53; // rcx
  int v54; // r9d
  __int64 v55; // rdx
  int v56; // r15d
  char v57; // r12
  __int64 v58; // r8
  int v59; // eax
  __int64 v60; // r8
  int v61; // r10d
  int v62; // r9d
  _DWORD *v63; // r11
  __int64 v64; // rdx
  __int64 v65; // r8
  int v66; // ecx
  __int64 v67; // rdx
  int v68; // ecx
  int v69; // r8d
  int v70; // ecx
  unsigned int RecoverySeq; // eax
  int v72; // ecx
  __int64 v73; // rdx
  int v74; // eax
  int v75; // ecx
  __int64 v76; // rsi
  __int64 v77; // r8
  __int64 v78; // r9
  int v79; // r15d
  unsigned __int64 v80; // r12
  __int64 v81; // r8
  __int64 v82; // r9
  unsigned int v83; // r14d
  __int16 v84; // dx
  __int64 v85; // r8
  __int64 v86; // r9
  int v87; // eax
  _DWORD *v88; // r8
  unsigned int Arg2a; // [rsp+28h] [rbp-D8h]
  unsigned int Arg2; // [rsp+28h] [rbp-D8h]
  unsigned int Arg3; // [rsp+30h] [rbp-D0h]
  char v92; // [rsp+60h] [rbp-A0h]
  int v93; // [rsp+64h] [rbp-9Ch]
  unsigned int v94; // [rsp+68h] [rbp-98h]
  int v95; // [rsp+6Ch] [rbp-94h]
  unsigned __int32 v96; // [rsp+70h] [rbp-90h]
  int v97; // [rsp+74h] [rbp-8Ch]
  int v98; // [rsp+78h] [rbp-88h]
  int v99; // [rsp+7Ch] [rbp-84h]
  unsigned __int32 v100; // [rsp+80h] [rbp-80h]
  unsigned __int32 v101; // [rsp+84h] [rbp-7Ch]
  unsigned int v103; // [rsp+8Ch] [rbp-74h]
  _DWORD *v104; // [rsp+98h] [rbp-68h]
  int v105; // [rsp+A0h] [rbp-60h]
  __int64 v106; // [rsp+A8h] [rbp-58h]
  GUID Activity; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v108; // [rsp+C0h] [rbp-40h]
  __int64 v109; // [rsp+C8h] [rbp-38h]
  _QWORD v110[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v111[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v112[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v113[2]; // [rsp+110h] [rbp+10h] BYREF

  v4 = a3;
  v94 = a4;
  v106 = a3;
  v6 = ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 8) + 1LL) - 2) >> 3;
  v92 = 0;
  v105 = v6;
  if ( (Arg0[83] & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(Arg0[96] + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(Arg0[96] + 16LL) + 20LL) += v6;
  }
  if ( !(_DWORD)v6 )
    return 0;
  PoolWithTag = (_DWORD *)Arg0[98];
  if ( !PoolWithTag )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    Arg0[98] = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      *(_DWORD *)Arg0[98] = *((_DWORD *)Arg0 + 31);
      *(_DWORD *)(Arg0[98] + 52LL) = *((_DWORD *)Arg0 + 31);
      PoolWithTag = (_DWORD *)Arg0[98];
    }
    a4 = v94;
    if ( !PoolWithTag )
      return 0;
  }
  if ( !PoolWithTag[8] )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v8 = MEMORY[0xFFFFF78000000008];
      v9 = &TimerTable[51 * a4];
      if ( MEMORY[0xFFFFF78000000008] != v9[3] )
      {
        v9[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * a4], MEMORY[0xFFFFF78000000008]);
        v9[3] = v8;
      }
      v10 = v9[2];
    }
    else
    {
      LODWORD(v10) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(Arg0[98] + 20LL) = v10;
  }
  v11 = *(_QWORD *)(v4 + 8);
  LODWORD(v12) = 0;
  v13 = *((_DWORD *)Arg0 + 31);
  v96 = v13;
  v99 = 0;
  v14 = _byteswap_ulong(*(_DWORD *)(v11 + 2));
  v15 = _byteswap_ulong(*(_DWORD *)(v11 + 6));
  v16 = v6 - 1;
  v103 = v6 - 1;
  do
  {
    if ( (unsigned int)v12 < v16 )
    {
      v37 = *(_QWORD *)(v4 + 8);
      v38 = (unsigned int)(v12 + 1);
      v17 = _byteswap_ulong(*(_DWORD *)(v37 + 8 * v38 + 6));
      v101 = v17;
      v18 = _byteswap_ulong(*(_DWORD *)(v37 + 8 * v38 + 2));
    }
    else
    {
      v17 = 0;
      v101 = 0;
      v18 = 0;
    }
    v100 = v18;
    if ( (int)(v14 - v15) < 0 )
    {
      v19 = *((_DWORD *)Arg0 + 31);
      v20 = (_DWORD *)Arg0 + 33;
      v104 = (_DWORD *)Arg0 + 33;
      if ( (int)(v14 - v19) < 0 || (a3 = (unsigned int)*v20, (int)(v14 - a3) >= 0) )
      {
        if ( (int)(v15 - v19) <= 0 )
          goto LABEL_17;
        a3 = (unsigned int)*v20;
        if ( (int)(v15 - a3) > 0 )
          goto LABEL_17;
        v104 = (_DWORD *)Arg0 + 33;
      }
      if ( (_DWORD)v12
        || (int)(v14 - a2) >= 0 && ((unsigned int)v6 <= 1 || (int)(v14 - v18) < 0 || (int)(v15 - v17) > 0) )
      {
        if ( (int)(v14 - v19) >= 0 || (v14 = *((_DWORD *)Arg0 + 31), (int)(v19 - v15) < 0) )
        {
          if ( (int)(v15 - a3) <= 0 || (v15 = a3, (int)(v14 - a3) < 0) )
          {
            if ( (Arg0[15] & 0x1800) == 0x1800 )
            {
              v79 = TcpTimelineAdvance(Arg0 + 99, v15);
              if ( v79 )
              {
                v80 = TcpQueryMicrosecondCount(v94, 0LL, v77, v78) / 0x3E8uLL;
                v83 = TcpQueryMicrosecondCount(v94, 0LL, v81, v82) - v79;
                if ( v83 > 0x1D4C000 )
                  v83 = 30720000;
                v84 = *((_WORD *)Arg0 + 61) & 0x1F;
                if ( (*((_BYTE *)Arg0 + 116) & 1) != 0
                  && v84 != 0
                  && v84 != 19
                  && v83 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
                {
                  TcpTcbChangeFastopenState(Arg0, 21LL, v85, v86);
                }
                TcpUpdateRtt(Arg0, v83);
                if ( v83 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
                {
                  *((_DWORD *)Arg0 + 173) &= ~1u;
                  TcpUpdateRtt(Arg0, v83);
                }
                *((_WORD *)Arg0 + 60) &= 0xC7FFu;
                *((_DWORD *)Arg0 + 154) = 0;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0)
                  && (byte_1C0206F33 & 1) != 0 )
                {
                  Arg3 = *((_DWORD *)Arg0 + 150) >> 3;
                  *(_QWORD *)Activity.Data4 = 0LL;
                  Arg2a = *((_DWORD *)Arg0 + 151) >> 2;
                  *(_QWORD *)&Activity.Data1 = Arg0;
                  McTemplateK0pqqq(
                    (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_RTT_RESILIENCY_DETECTION,
                    &Activity,
                    Arg0,
                    0,
                    Arg2a,
                    Arg3);
                }
                if ( *((_DWORD *)Arg0 + 31) - *v20 < 0 )
                {
                  v87 = TcpComputeRtoTcbSendInternal(Arg0, 0LL);
                  TcpStartTimerTcbAndTraceInternal((_DWORD)Arg0, 0, v87, v80, v94, 0);
                }
              }
            }
            if ( (Arg0[15] & 0x400) == 0
              && (*((_DWORD *)Arg0 + 173) & 0x80000) == 0
              && (*((_DWORD *)Arg0 + 29) & 0x20000000) != 0 )
            {
              v69 = *((_DWORD *)Arg0 + 44);
              if ( (int)(v69 - v14) >= 0 && (int)(v69 - v15) <= 0 )
              {
                v70 = *((_DWORD *)Arg0 + 173);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0) )
                {
                  v70 = *((_DWORD *)Arg0 + 173);
                  if ( (byte_1C0206F32 & 8) != 0 )
                  {
                    v109 = 0LL;
                    v108 = Arg0;
                    McTemplateK0pqqzq(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_BH_DETECT_FULL_SIZE_ACK,
                      v69,
                      0,
                      0LL,
                      1);
                    v70 = *((_DWORD *)Arg0 + 173);
                  }
                }
                *((_DWORD *)Arg0 + 173) = v70 | 0x80000;
                TcpTcbDelay((__int64)Arg0, HIDWORD(KeGetPcr()[1].LockArray));
              }
            }
            v23 = Arg0[98];
            *((_WORD *)Arg0 + 61) &= ~0x40u;
            v24 = 0LL;
            v25 = 0;
            v93 = 0;
            v26 = 0;
            v95 = 0;
            v27 = (__int64 *)(v23 + 24);
            v28 = 0;
            v29 = *(_QWORD **)(v23 + 24);
            v30 = 0;
            if ( v29 )
            {
              v31 = *(_DWORD *)(v23 + 52);
              while ( 1 )
              {
                v32 = *((_DWORD *)v29 + 2);
                v33 = *((_DWORD *)v29 + 3);
                if ( v32 != v31 )
                  v25 = v28;
                v28 = v25;
                v93 = v25;
                v97 = v25;
                v34 = v30;
                if ( v32 != v31 )
                  v34 = v26;
                v26 = v34;
                v98 = v34;
                v35 = v29;
                if ( v32 != v31 )
                  v35 = (_QWORD *)v24;
                v24 = (__int64)v35;
                if ( (int)(v14 - v33) <= 0 )
                  break;
                v30 += *((_DWORD *)v29 + 4);
                v95 += v33 - v32;
                v27 = v29;
                v29 = (_QWORD *)*v29;
                if ( !v29 )
                {
                  v93 = v28;
                  goto LABEL_48;
                }
                v25 = v95;
              }
              if ( (int)(v15 - v32) >= 0 )
              {
                if ( (int)(v14 - v32) < 0 || (int)(v15 - v33) > 0 )
                {
                  ++*(_DWORD *)(v23 + 36);
                  v51 = (__int64)v35;
                  v92 = 1;
                  ++*(_DWORD *)(*v27 + 16);
                  v52 = *(_DWORD *)(*v27 + 8);
                  if ( (int)(v14 - v52) < 0 )
                  {
                    v72 = v52 - v14;
                    *(_DWORD *)(Arg0[98] + 40LL) += v72;
                    *(_DWORD *)(*v27 + 8) = v14;
                    v73 = Arg0[98];
                    if ( v35 == (_QWORD *)*v27 )
                    {
                      *(_DWORD *)(v73 + 52) = *((_DWORD *)v35 + 2);
                      *(_DWORD *)(Arg0[98] + 48LL) = *(_DWORD *)(Arg0[98] + 52LL) - v28 - *((_DWORD *)Arg0 + 31);
                    }
                    else if ( (int)(v14 - *(_DWORD *)(v73 + 52)) < 0 )
                    {
                      v74 = *(_DWORD *)(v73 + 48);
                      if ( v74 )
                        *(_DWORD *)(v73 + 48) = v74 - v72;
                    }
                  }
                  v53 = (_DWORD *)*v27;
                  v54 = *(_DWORD *)(*v27 + 12);
                  if ( (int)(v15 - v54) > 0 )
                  {
                    v55 = Arg0[98];
                    v56 = 0;
                    v57 = 0;
                    v58 = v55;
                    v59 = *(_DWORD *)(v55 + 48);
                    if ( v59 && (int)(v14 - *(_DWORD *)(v55 + 52)) < 0 )
                    {
                      v57 = 1;
                      *(_DWORD *)(v55 + 48) = v54 + v59 - v15;
                      v58 = Arg0[98];
                      v53 = (_DWORD *)*v27;
                    }
                    *(_DWORD *)(v58 + 40) += v15 - v53[3];
                    *(_DWORD *)(*v27 + 12) = v15;
                    v60 = *(_QWORD *)*v27;
                    if ( v60 )
                    {
                      while ( (int)(v15 - *(_DWORD *)(v60 + 8)) >= 0 )
                      {
                        --*(_DWORD *)(Arg0[98] + 32LL);
                        *(_DWORD *)(*v27 + 16) += *(_DWORD *)(v60 + 16);
                        *(_QWORD *)*v27 = *(_QWORD *)v60;
                        v67 = Arg0[98];
                        if ( *(_DWORD *)(v67 + 52) == *(_DWORD *)(v60 + 8) )
                        {
                          v57 = 0;
                          *(_DWORD *)(v67 + 52) = *(_DWORD *)(*v27 + 8);
                          *(_DWORD *)(Arg0[98] + 48LL) = *(_DWORD *)(Arg0[98] + 52LL) - *((_DWORD *)Arg0 + 31) - v95;
                        }
                        v68 = *(_DWORD *)(v60 + 12);
                        if ( (int)(v15 - v68) <= 0 )
                        {
                          *(_DWORD *)(*v27 + 12) = v68;
                          v56 += v15 - *(_DWORD *)(v60 + 8);
                          FsbFree(v60);
                          break;
                        }
                        v56 += v68 - *(_DWORD *)(v60 + 8);
                        FsbFree(v60);
                        v60 = *(_QWORD *)*v27;
                        if ( !v60 )
                          break;
                      }
                    }
                    *(_DWORD *)(Arg0[98] + 40LL) -= v56;
                    if ( v57 )
                      *(_DWORD *)(Arg0[98] + 48LL) += v56;
                  }
                  v24 = v51;
                  v26 = v98;
                  v93 = v97;
                }
                else
                {
                  v93 = v28;
                }
                v14 = v15;
              }
            }
LABEL_48:
            if ( (int)(v14 - v15) >= 0 )
            {
LABEL_49:
              v36 = (_QWORD *)*v27;
              v13 = v96;
              if ( !*(_QWORD *)*v27 )
              {
                if ( (int)(v15 - *((_DWORD *)v36 + 3)) >= 0 )
                  v13 = v15;
                v96 = v13;
              }
              a3 = Arg0[98];
              if ( *((_DWORD *)v36 + 2) - *(_DWORD *)(a3 + 52) > 0 )
              {
                if ( v24 )
                  a3 = v24;
                else
                  a3 = *(_QWORD *)(a3 + 24);
                v61 = v24 != 0 ? v26 : 0;
                v62 = v24 != 0 ? v93 : 0;
                do
                {
                  v63 = (_DWORD *)Arg0[98];
                  if ( (unsigned int)(v63[9] - v61) < 3 && v63[10] - v62 < (unsigned int)(3 * *((_DWORD *)Arg0 + 41)) )
                    break;
                  v63[13] = *(_DWORD *)(a3 + 8);
                  *(_DWORD *)(Arg0[98] + 48LL) = *(_DWORD *)(Arg0[98] + 52LL) - *((_DWORD *)Arg0 + 31) - v62;
                  v61 += *(_DWORD *)(a3 + 16);
                  v62 += *(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 8);
                  a3 = *(_QWORD *)a3;
                }
                while ( a3 != *(_QWORD *)*v27 );
              }
              LODWORD(v6) = v105;
              LODWORD(v12) = v99;
              goto LABEL_52;
            }
            v48 = 0LL;
            v49 = TcpComputeLogarithm((unsigned int)(*v104 - *((_DWORD *)Arg0 + 31)));
            v50 = 6;
            if ( v49 >= 6u )
              v50 = v49;
            if ( *(_DWORD *)(Arg0[98] + 32LL) < v50 )
            {
              v48 = FsbAllocateAtDpcLevel(TcpSackPool);
            }
            else
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
                || TcpipTraceFiltersExist && (*((_WORD *)Arg0 + 345) & 0x200) == 0
                || (byte_1C0206F38 & 1) == 0 )
              {
LABEL_82:
                LODWORD(v6) = v105;
                v13 = v96;
                LODWORD(v12) = v105;
LABEL_52:
                v4 = v106;
                goto LABEL_17;
              }
              v110[1] = 0LL;
              v110[0] = Arg0;
              McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SACK_UPDATE_LIMIT_REACHED, v110, Arg0, 0);
            }
            if ( v48 )
            {
              *(_DWORD *)(v48 + 8) = v14;
              *(_DWORD *)(v48 + 12) = v15;
              *(_DWORD *)(v48 + 16) = 1;
              *(_QWORD *)v48 = *v27;
              *v27 = v48;
              v92 = 1;
              ++*(_DWORD *)(Arg0[98] + 32LL);
              *(_DWORD *)(Arg0[98] + 36LL) += *(_DWORD *)(v48 + 16);
              *(_DWORD *)(Arg0[98] + 40LL) += *(_DWORD *)(v48 + 12) - *(_DWORD *)(v48 + 8);
              v64 = Arg0[98];
              v65 = v64;
              v66 = *(_DWORD *)(v64 + 48);
              if ( v66 && (int)(v14 - *(_DWORD *)(v64 + 52)) < 0 )
              {
                *(_DWORD *)(v64 + 48) = v14 + v66 - v15;
                v65 = Arg0[98];
              }
              if ( *(_DWORD *)(v65 + 32) == 1
                && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0)
                && (byte_1C0206F32 & 0x40) != 0 )
              {
                v110[3] = 0LL;
                v110[2] = Arg0;
                McTemplateK0pqqzq(
                  (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_LOSS_RECOVERY_SACK_ENTRY,
                  *((_DWORD *)Arg0 + 31),
                  *v104,
                  0LL,
                  0);
              }
              if ( (Arg0[83] & 2) != 0 )
                ++*(_DWORD *)(*(_QWORD *)(Arg0[96] + 16LL) + 124LL);
              goto LABEL_49;
            }
            goto LABEL_82;
          }
        }
      }
      else
      {
        ++*((_BYTE *)Arg0 + 643);
      }
    }
LABEL_17:
    v14 = v100;
    v12 = (unsigned int)(v12 + 1);
    v15 = v101;
    v16 = v103;
    v99 = v12;
  }
  while ( (unsigned int)v12 < (unsigned int)v6 );
  v21 = v92;
  if ( (*((_BYTE *)Arg0 + 685) & 0x40) != 0 )
  {
    v39 = Arg0[98];
    v40 = v39;
    v41 = *(_DWORD *)(v39 + 52);
    v42 = v41;
    if ( (int)(v13 - v41) > 0 && (int)(*((_DWORD *)Arg0 + 33) - v13) >= 0 )
    {
      RecoverySeq = TcpRackGetRecoverySeq(Arg0, v13, v41, v12);
      v42 = RecoverySeq;
      v40 = v39;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( !TcpipTraceFiltersExist || (a3 = 512LL, (*((_WORD *)Arg0 + 345) & 0x200) != 0) )
        {
          v40 = v39;
          if ( (byte_1C0206F32 & 4) != 0 )
          {
            v111[1] = 0LL;
            Arg2 = *((_DWORD *)Arg0 + 152);
            v111[0] = Arg0;
            McTemplateK0pqqqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_RACK_EVENT,
              (unsigned int)v111,
              (_DWORD)Arg0,
              5,
              Arg2,
              0,
              0,
              RecoverySeq,
              v13,
              v41);
            v40 = Arg0[98];
          }
        }
      }
    }
    if ( (int)(v42 - *(_DWORD *)(v40 + 52)) > 0 )
    {
      v43 = (__int64 *)(v40 + 24);
      v44 = 0;
      v45 = *(_QWORD *)(v40 + 24);
      if ( v45 )
      {
        do
        {
          v46 = *(_DWORD *)(v45 + 12);
          if ( (int)(v42 - v46) <= 0 )
            break;
          v75 = v46 - *(_DWORD *)(v45 + 8);
          v43 = (__int64 *)v45;
          v45 = *(_QWORD *)v45;
          v44 += v75;
        }
        while ( v45 );
        if ( v45 && (int)(v42 - *(_DWORD *)(v45 + 8)) >= 0 )
          goto LABEL_72;
      }
      v76 = 0LL;
      if ( *(_DWORD *)(Arg0[98] + 32LL) >= (unsigned int)TcpMaxSackCount(Arg0, 0LL, a3, v12) )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0)
          && (byte_1C0206F38 & 1) != 0 )
        {
          v112[0] = Arg0;
          v112[1] = 0LL;
          McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SACK_UPDATE_LIMIT_REACHED, v112, Arg0, 1);
          goto LABEL_138;
        }
      }
      else
      {
        v76 = FsbAllocateAtDpcLevel(TcpSackPool);
LABEL_138:
        if ( v76 )
        {
          *(_DWORD *)(v76 + 16) = 1;
          v21 = 1;
          *(_DWORD *)(v76 + 8) = v42;
          *(_DWORD *)(v76 + 12) = v42;
          *(_QWORD *)v76 = v45;
          *v43 = v76;
          ++*(_DWORD *)(Arg0[98] + 32LL);
          *(_DWORD *)(Arg0[98] + 36LL) += *(_DWORD *)(v76 + 16);
        }
      }
      v45 = v76;
LABEL_72:
      if ( v45 )
      {
        v47 = Arg0[98];
        if ( *(_DWORD *)(v45 + 8) - *(_DWORD *)(v47 + 52) > 0 )
        {
          *(_DWORD *)(v47 + 52) = *(_DWORD *)(v45 + 8);
          *(_DWORD *)(Arg0[98] + 48LL) = *(_DWORD *)(Arg0[98] + 52LL) - *((_DWORD *)Arg0 + 31) - v44;
          if ( (Arg0[83] & 2) != 0 )
            ++*(_DWORD *)(*(_QWORD *)(Arg0[96] + 16LL) + 132LL);
        }
      }
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 345) & 0x200) != 0)
    && (byte_1C0206F38 & 1) != 0 )
  {
    v88 = (_DWORD *)Arg0[98];
    v113[0] = Arg0;
    v113[1] = 0LL;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)v113,
      (_DWORD)Arg0,
      *((_DWORD *)Arg0 + 31),
      *((_DWORD *)Arg0 + 33),
      v88[8],
      v88[10],
      v88[11],
      v88[12]);
  }
  return v21;
}
