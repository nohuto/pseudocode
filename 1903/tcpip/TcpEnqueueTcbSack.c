/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C0054B78
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002C900 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0031600 (TcpComputeRtoTcbSendInternal.c)
 *     TcpRackGetRecoverySeq @ 0x1C003FD74 (TcpRackGetRecoverySeq.c)
 *     TcpMaxSackCount @ 0x1C004150C (TcpMaxSackCount.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpUpdateRtt @ 0x1C008378C (TcpUpdateRtt.c)
 *     TcpTimelineAdvance @ 0x1C0083920 (TcpTimelineAdvance.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0134184 (McTemplateK0pq.c)
 *     TcpComputeRtoTcb @ 0x1C01344E8 (TcpComputeRtoTcb.c)
 *     McTemplateK0pqqq @ 0x1C01368F0 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136BA8 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C0137068 (McTemplateK0pqqzq.c)
 *     TcpTcbChangeFastopenState @ 0x1C0138920 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0pqqqqqqq @ 0x1C014D740 (McTemplateK0pqqqqqqq.c)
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
  unsigned int v12; // r9d
  int v13; // r12d
  unsigned __int32 v14; // ebx
  unsigned __int32 v15; // esi
  unsigned int v16; // eax
  unsigned __int32 v17; // r10d
  unsigned __int32 v18; // r11d
  int v19; // edx
  int *v20; // r13
  char v21; // r13
  __int64 v23; // rbx
  __int64 v24; // rcx
  unsigned int v25; // esi
  unsigned int v26; // r14d
  __int64 *v27; // r15
  int v28; // r12d
  __int64 v29; // rbx
  int v30; // ecx
  __int64 v31; // rcx
  int v32; // r8d
  __int64 v33; // rdx
  __int64 v34; // rdx
  int v35; // r10d
  int v36; // eax
  _QWORD *v37; // r15
  __int64 *v38; // r14
  int v39; // r13d
  _QWORD *v40; // rcx
  int v41; // r11d
  int v42; // r12d
  int v43; // r9d
  int v44; // r8d
  int v45; // eax
  _QWORD *v46; // rax
  _QWORD *v47; // rcx
  __int64 v48; // r8
  unsigned int RecoverySeq; // eax
  __int64 *v50; // r8
  int v51; // r10d
  int v52; // r9d
  _DWORD *v53; // r11
  __int64 v54; // r12
  __int64 v55; // rdx
  __int64 v56; // r8
  int v57; // ecx
  __int64 v58; // rax
  __int64 v59; // rcx
  _QWORD *v60; // r13
  int v61; // ecx
  _DWORD *v62; // rcx
  int v63; // r9d
  __int64 v64; // rdx
  int v65; // r15d
  char v66; // r12
  __int64 v67; // r8
  int v68; // eax
  __int64 v69; // r8
  int v70; // ecx
  __int64 v71; // rsi
  int v72; // r8d
  int v73; // r15d
  unsigned __int64 v74; // r12
  unsigned int v75; // r14d
  __int16 v76; // dx
  char v77; // al
  int v78; // ecx
  int v79; // ecx
  __int64 v80; // rdx
  int v81; // eax
  __int64 v82; // rdx
  int v83; // ecx
  _DWORD *v84; // r8
  unsigned int Arg2a; // [rsp+28h] [rbp-D8h]
  unsigned int Arg2; // [rsp+28h] [rbp-D8h]
  unsigned int Arg3; // [rsp+30h] [rbp-D0h]
  __int64 v88; // [rsp+48h] [rbp-B8h]
  char v89; // [rsp+60h] [rbp-A0h]
  int v90; // [rsp+64h] [rbp-9Ch]
  unsigned int v91; // [rsp+68h] [rbp-98h]
  int v92; // [rsp+6Ch] [rbp-94h]
  int v93; // [rsp+70h] [rbp-90h]
  int v94; // [rsp+74h] [rbp-8Ch]
  int v95; // [rsp+78h] [rbp-88h]
  unsigned int v96; // [rsp+7Ch] [rbp-84h]
  unsigned __int32 v97; // [rsp+80h] [rbp-80h]
  unsigned __int32 v98; // [rsp+84h] [rbp-7Ch]
  unsigned int v100; // [rsp+8Ch] [rbp-74h]
  _DWORD *v101; // [rsp+98h] [rbp-68h]
  unsigned int v102; // [rsp+A0h] [rbp-60h]
  GUID Activity; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v105; // [rsp+C0h] [rbp-40h]
  __int64 v106; // [rsp+C8h] [rbp-38h]
  _QWORD *v107; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v108; // [rsp+D8h] [rbp-28h]
  _QWORD *v109; // [rsp+E0h] [rbp-20h]
  __int64 v110; // [rsp+E8h] [rbp-18h]
  _QWORD v111[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v112[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v113[2]; // [rsp+110h] [rbp+10h] BYREF

  v91 = a4;
  v4 = a3;
  v6 = ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 8) + 1LL) - 2) >> 3;
  v89 = 0;
  v102 = v6;
  if ( (Arg0[77] & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(Arg0[91] + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(Arg0[91] + 16LL) + 20LL) += v6;
  }
  if ( !(_DWORD)v6 )
    return 0;
  PoolWithTag = (_DWORD *)Arg0[93];
  if ( !PoolWithTag )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    Arg0[93] = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      *(_DWORD *)Arg0[93] = *((_DWORD *)Arg0 + 31);
      *(_DWORD *)(Arg0[93] + 52LL) = *((_DWORD *)Arg0 + 31);
      PoolWithTag = (_DWORD *)Arg0[93];
    }
    a4 = v91;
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
        v9[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a4], MEMORY[0xFFFFF78000000008]);
        v9[3] = v8;
      }
      v10 = v9[2];
    }
    else
    {
      LODWORD(v10) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(Arg0[93] + 20LL) = v10;
  }
  v11 = *(_QWORD *)(v4 + 8);
  v12 = 0;
  v13 = *((_DWORD *)Arg0 + 31);
  v93 = v13;
  v96 = 0;
  v14 = _byteswap_ulong(*(_DWORD *)(v11 + 2));
  v15 = _byteswap_ulong(*(_DWORD *)(v11 + 6));
  v16 = v6 - 1;
  v100 = v6 - 1;
  do
  {
    if ( v12 < v16 )
    {
      v58 = *(_QWORD *)(v4 + 8);
      v59 = v12 + 1;
      v18 = _byteswap_ulong(*(_DWORD *)(v58 + 8 * v59 + 2));
      v17 = _byteswap_ulong(*(_DWORD *)(v58 + 8 * v59 + 6));
    }
    else
    {
      v17 = 0;
      v18 = 0;
    }
    v97 = v18;
    v98 = v17;
    if ( (int)(v14 - v15) < 0 )
    {
      v19 = *((_DWORD *)Arg0 + 31);
      v20 = (int *)Arg0 + 33;
      v101 = (_DWORD *)Arg0 + 33;
      if ( (int)(v14 - v19) < 0 || (v32 = *v20, (int)(v14 - *v20) >= 0) )
      {
        if ( (int)(v15 - v19) <= 0 )
          goto LABEL_17;
        v32 = *v20;
        if ( (int)(v15 - *v20) > 0 )
          goto LABEL_17;
        v101 = (_DWORD *)Arg0 + 33;
      }
      if ( v12 || (int)(v14 - a2) >= 0 && ((unsigned int)v6 <= 1 || (int)(v14 - v18) < 0 || (int)(v15 - v17) > 0) )
      {
        if ( (int)(v14 - v19) >= 0 || (v14 = *((_DWORD *)Arg0 + 31), (int)(v19 - v15) < 0) )
        {
          if ( (int)(v15 - v32) <= 0 || (v15 = v32, (int)(v14 - v32) < 0) )
          {
            if ( (Arg0[15] & 0x1800) == 0x1800 )
            {
              v73 = TcpTimelineAdvance(Arg0 + 94, v15);
              if ( v73 )
              {
                v74 = TcpQueryMicrosecondCount(v91, 0LL) / 0x3E8uLL;
                v75 = TcpQueryMicrosecondCount(v91, 0LL) - v73;
                if ( v75 > 0x1D4C000 )
                  v75 = 30720000;
                v76 = *((_WORD *)Arg0 + 61) & 0x1F;
                if ( v76 != 0
                  && (*((_BYTE *)Arg0 + 116) & 1) != 0
                  && v76 != 19
                  && v75 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
                {
                  TcpTcbChangeFastopenState(Arg0, 21LL);
                }
                TcpUpdateRtt(Arg0, v75);
                if ( v75 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
                {
                  *((_DWORD *)Arg0 + 161) &= ~1u;
                  TcpUpdateRtt(Arg0, v75);
                }
                *((_DWORD *)Arg0 + 142) = 0;
                *((_WORD *)Arg0 + 60) &= 0xC7FFu;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
                {
                  *(_QWORD *)&Activity.Data1 = 0LL;
                  *(_QWORD *)Activity.Data4 = 0LL;
                  if ( (byte_1C020AC93 & 1) != 0 )
                  {
                    *(_QWORD *)Activity.Data4 = 0LL;
                    Arg3 = *((_DWORD *)Arg0 + 138) >> 3;
                    Arg2a = *((_DWORD *)Arg0 + 139) >> 2;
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
                }
                if ( *((_DWORD *)Arg0 + 31) - *v20 < 0 )
                {
                  v77 = TcpComputeRtoTcbSendInternal((__int64)Arg0, 0);
                  TcpStartTimerTcbAndTraceInternal((__int64)Arg0, 0LL, v77, (unsigned int)v74, v91, 0);
                }
              }
            }
            if ( (Arg0[15] & 0x400) == 0 )
            {
              v33 = *((unsigned int *)Arg0 + 161);
              if ( (v33 & 0x80000) == 0 && (*((_DWORD *)Arg0 + 29) & 0x20000000) != 0 )
              {
                v72 = *((_DWORD *)Arg0 + 44);
                if ( (int)(v72 - v14) >= 0 && (int)(v72 - v15) <= 0 )
                {
                  v78 = *((_DWORD *)Arg0 + 161);
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
                  {
                    v78 = *((_DWORD *)Arg0 + 161);
                    v105 = 0LL;
                    v106 = 0LL;
                    if ( (byte_1C020AC92 & 8) != 0 )
                    {
                      v106 = 0LL;
                      v105 = Arg0;
                      McTemplateK0pqqzq(
                        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCP_BH_DETECT_FULL_SIZE_ACK,
                        v72,
                        0,
                        0LL,
                        1);
                      v78 = *((_DWORD *)Arg0 + 161);
                    }
                  }
                  *((_DWORD *)Arg0 + 161) = v78 | 0x80000;
                  LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
                  TcpTcbDelay(Arg0, v33);
                }
              }
            }
            v34 = Arg0[93];
            *((_WORD *)Arg0 + 61) &= ~0x40u;
            v35 = 0;
            v36 = 0;
            v90 = 0;
            v37 = 0LL;
            v92 = 0;
            v38 = (__int64 *)(v34 + 24);
            v39 = 0;
            v40 = *(_QWORD **)(v34 + 24);
            v41 = 0;
            if ( v40 )
            {
              v42 = *(_DWORD *)(v34 + 52);
              while ( 1 )
              {
                v43 = *((_DWORD *)v40 + 2);
                v44 = *((_DWORD *)v40 + 3);
                if ( v43 != v42 )
                  v36 = v35;
                v35 = v36;
                v90 = v36;
                v94 = v36;
                v45 = v41;
                if ( v43 != v42 )
                  v45 = v39;
                v39 = v45;
                v95 = v45;
                v46 = v40;
                if ( v43 != v42 )
                  v46 = v37;
                v37 = v46;
                if ( (int)(v14 - v44) <= 0 )
                  break;
                v41 += *((_DWORD *)v40 + 4);
                v92 += v44 - v43;
                v38 = v40;
                v40 = (_QWORD *)*v40;
                if ( !v40 )
                {
                  v90 = v35;
                  goto LABEL_62;
                }
                v36 = v92;
              }
              if ( (int)(v15 - v43) >= 0 )
              {
                if ( (int)(v14 - v43) < 0 || (int)(v15 - v44) > 0 )
                {
                  ++*(_DWORD *)(v34 + 36);
                  v60 = v46;
                  v89 = 1;
                  ++*(_DWORD *)(*v38 + 16);
                  v61 = *(_DWORD *)(*v38 + 8);
                  if ( (int)(v14 - v61) < 0 )
                  {
                    v79 = v61 - v14;
                    *(_DWORD *)(Arg0[93] + 40LL) += v79;
                    *(_DWORD *)(*v38 + 8) = v14;
                    v80 = Arg0[93];
                    if ( v46 == (_QWORD *)*v38 )
                    {
                      *(_DWORD *)(v80 + 52) = *((_DWORD *)v46 + 2);
                      *(_DWORD *)(Arg0[93] + 48LL) = *(_DWORD *)(Arg0[93] + 52LL) - v35 - *((_DWORD *)Arg0 + 31);
                    }
                    else if ( (int)(v14 - *(_DWORD *)(v80 + 52)) < 0 )
                    {
                      v81 = *(_DWORD *)(v80 + 48);
                      if ( v81 )
                        *(_DWORD *)(v80 + 48) = v81 - v79;
                    }
                  }
                  v62 = (_DWORD *)*v38;
                  v63 = *(_DWORD *)(*v38 + 12);
                  if ( (int)(v15 - v63) > 0 )
                  {
                    v64 = Arg0[93];
                    v65 = 0;
                    v66 = 0;
                    v67 = v64;
                    v68 = *(_DWORD *)(v64 + 48);
                    if ( v68 && (int)(v14 - *(_DWORD *)(v64 + 52)) < 0 )
                    {
                      v66 = 1;
                      *(_DWORD *)(v64 + 48) = v63 + v68 - v15;
                      v67 = Arg0[93];
                      v62 = (_DWORD *)*v38;
                    }
                    *(_DWORD *)(v67 + 40) += v15 - v62[3];
                    *(_DWORD *)(*v38 + 12) = v15;
                    v69 = *(_QWORD *)*v38;
                    if ( v69 )
                    {
                      while ( (int)(v15 - *(_DWORD *)(v69 + 8)) >= 0 )
                      {
                        --*(_DWORD *)(Arg0[93] + 32LL);
                        *(_DWORD *)(*v38 + 16) += *(_DWORD *)(v69 + 16);
                        *(_QWORD *)*v38 = *(_QWORD *)v69;
                        v82 = Arg0[93];
                        if ( *(_DWORD *)(v82 + 52) == *(_DWORD *)(v69 + 8) )
                        {
                          *(_DWORD *)(v82 + 52) = *(_DWORD *)(*v38 + 8);
                          *(_DWORD *)(Arg0[93] + 48LL) = *(_DWORD *)(Arg0[93] + 52LL) - *((_DWORD *)Arg0 + 31) - v92;
                          v66 = 0;
                        }
                        v83 = *(_DWORD *)(v69 + 12);
                        if ( (int)(v15 - v83) <= 0 )
                        {
                          *(_DWORD *)(*v38 + 12) = v83;
                          v65 += v15 - *(_DWORD *)(v69 + 8);
                          FsbFree(v69);
                          break;
                        }
                        v65 += v83 - *(_DWORD *)(v69 + 8);
                        FsbFree(v69);
                        v69 = *(_QWORD *)*v38;
                        if ( !v69 )
                          break;
                      }
                    }
                    *(_DWORD *)(Arg0[93] + 40LL) -= v65;
                    if ( v66 )
                      *(_DWORD *)(Arg0[93] + 48LL) += v65;
                  }
                  v37 = v60;
                  v39 = v95;
                  v90 = v94;
                }
                else
                {
                  v90 = v35;
                }
                v14 = v15;
              }
            }
LABEL_62:
            if ( (int)(v14 - v15) >= 0 )
            {
LABEL_63:
              v47 = (_QWORD *)*v38;
              v13 = v93;
              if ( !*(_QWORD *)*v38 )
              {
                if ( (int)(v15 - *((_DWORD *)v47 + 3)) >= 0 )
                  v13 = v15;
                v93 = v13;
              }
              v48 = Arg0[93];
              if ( *((_DWORD *)v47 + 2) - *(_DWORD *)(v48 + 52) > 0 )
              {
                if ( v37 )
                  v50 = v37;
                else
                  v50 = *(__int64 **)(v48 + 24);
                v51 = v37 != 0LL ? v39 : 0;
                v52 = v37 != 0LL ? v90 : 0;
                do
                {
                  v53 = (_DWORD *)Arg0[93];
                  if ( (unsigned int)(v53[9] - v51) < 3 && v53[10] - v52 < (unsigned int)(3 * *((_DWORD *)Arg0 + 41)) )
                    break;
                  v53[13] = *((_DWORD *)v50 + 2);
                  *(_DWORD *)(Arg0[93] + 48LL) = *(_DWORD *)(Arg0[93] + 52LL) - *((_DWORD *)Arg0 + 31) - v52;
                  v51 += *((_DWORD *)v50 + 4);
                  v52 += *((_DWORD *)v50 + 3) - *((_DWORD *)v50 + 2);
                  v50 = (__int64 *)*v50;
                }
                while ( v50 != *(__int64 **)*v38 );
              }
              LODWORD(v6) = v102;
              v12 = v96;
              goto LABEL_69;
            }
            v54 = 0LL;
            if ( *(_DWORD *)(Arg0[93] + 32LL) >= (unsigned int)TcpMaxSackCount((__int64)Arg0) )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
              {
                v107 = 0LL;
                v108 = 0LL;
                if ( (byte_1C020AC98 & 1) != 0 )
                {
                  v108 = 0LL;
                  v107 = Arg0;
                  McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SACK_UPDATE_LIMIT_REACHED, &v107, Arg0, 0);
                  goto LABEL_84;
                }
              }
            }
            else
            {
              v54 = FsbAllocateAtDpcLevel(TcpSackPool);
LABEL_84:
              if ( v54 )
              {
                *(_DWORD *)(v54 + 8) = v14;
                *(_DWORD *)(v54 + 12) = v15;
                *(_DWORD *)(v54 + 16) = 1;
                *(_QWORD *)v54 = *v38;
                *v38 = v54;
                v89 = 1;
                ++*(_DWORD *)(Arg0[93] + 32LL);
                *(_DWORD *)(Arg0[93] + 36LL) += *(_DWORD *)(v54 + 16);
                *(_DWORD *)(Arg0[93] + 40LL) += *(_DWORD *)(v54 + 12) - *(_DWORD *)(v54 + 8);
                v55 = Arg0[93];
                v56 = v55;
                v57 = *(_DWORD *)(v55 + 48);
                if ( v57 && (int)(v14 - *(_DWORD *)(v55 + 52)) < 0 )
                {
                  *(_DWORD *)(v55 + 48) = v14 + v57 - v15;
                  v56 = Arg0[93];
                }
                if ( *(_DWORD *)(v56 + 32) == 1
                  && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
                {
                  v109 = 0LL;
                  v110 = 0LL;
                  if ( (byte_1C020AC92 & 0x40) != 0 )
                  {
                    v110 = 0LL;
                    v109 = Arg0;
                    McTemplateK0pqqzq(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_LOSS_RECOVERY_SACK_ENTRY,
                      *((_DWORD *)Arg0 + 31),
                      *v101,
                      0LL,
                      0);
                  }
                }
                if ( (Arg0[77] & 2) != 0 )
                  ++*(_DWORD *)(*(_QWORD *)(Arg0[91] + 16LL) + 124LL);
                goto LABEL_63;
              }
            }
            LODWORD(v6) = v102;
            v13 = v93;
            v12 = v102;
LABEL_69:
            v4 = a3;
          }
        }
      }
      else
      {
        ++*((_BYTE *)Arg0 + 595);
      }
    }
LABEL_17:
    v14 = v97;
    ++v12;
    v15 = v98;
    v16 = v100;
    v96 = v12;
  }
  while ( v12 < (unsigned int)v6 );
  v21 = v89;
  if ( (*((_BYTE *)Arg0 + 637) & 0x40) != 0 )
  {
    v23 = Arg0[93];
    v24 = v23;
    v25 = *(_DWORD *)(v23 + 52);
    v26 = v25;
    if ( (int)(v13 - v25) > 0 && *((_DWORD *)Arg0 + 33) - v13 >= 0 )
    {
      RecoverySeq = TcpRackGetRecoverySeq((__int64)Arg0, v13, v25);
      v26 = RecoverySeq;
      v24 = v23;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
      {
        v24 = v23;
        if ( (byte_1C020AC92 & 4) != 0 )
        {
          v111[1] = 0LL;
          Arg2 = *((_DWORD *)Arg0 + 140);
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
            v25);
          v24 = Arg0[93];
        }
      }
    }
    if ( (int)(v26 - *(_DWORD *)(v24 + 52)) > 0 )
    {
      v27 = (__int64 *)(v24 + 24);
      v28 = 0;
      v29 = *(_QWORD *)(v24 + 24);
      if ( v29 )
      {
        do
        {
          v30 = *(_DWORD *)(v29 + 12);
          if ( (int)(v26 - v30) <= 0 )
            break;
          v70 = v30 - *(_DWORD *)(v29 + 8);
          v27 = (__int64 *)v29;
          v29 = *(_QWORD *)v29;
          v28 += v70;
        }
        while ( v29 );
        if ( v29 && (int)(v26 - *(_DWORD *)(v29 + 8)) >= 0 )
          goto LABEL_34;
      }
      v71 = 0LL;
      if ( *(_DWORD *)(Arg0[93] + 32LL) >= (unsigned int)TcpMaxSackCount((__int64)Arg0) )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0)
          && (byte_1C020AC98 & 1) != 0 )
        {
          v112[1] = 0LL;
          v112[0] = Arg0;
          McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SACK_UPDATE_LIMIT_REACHED, v112, Arg0, 1);
          goto LABEL_113;
        }
      }
      else
      {
        v71 = FsbAllocateAtDpcLevel(TcpSackPool);
LABEL_113:
        if ( v71 )
        {
          *(_DWORD *)(v71 + 16) = 1;
          v21 = 1;
          *(_DWORD *)(v71 + 8) = v26;
          *(_DWORD *)(v71 + 12) = v26;
          *(_QWORD *)v71 = v29;
          *v27 = v71;
          ++*(_DWORD *)(Arg0[93] + 32LL);
          *(_DWORD *)(Arg0[93] + 36LL) += *(_DWORD *)(v71 + 16);
        }
      }
      v29 = v71;
LABEL_34:
      if ( v29 )
      {
        v31 = Arg0[93];
        if ( *(_DWORD *)(v29 + 8) - *(_DWORD *)(v31 + 52) > 0 )
        {
          *(_DWORD *)(v31 + 52) = *(_DWORD *)(v29 + 8);
          *(_DWORD *)(Arg0[93] + 48LL) = *(_DWORD *)(Arg0[93] + 52LL) - *((_DWORD *)Arg0 + 31) - v28;
          if ( (Arg0[77] & 2) != 0 )
            ++*(_DWORD *)(*(_QWORD *)(Arg0[91] + 16LL) + 132LL);
        }
      }
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0)
    && (byte_1C020AC98 & 1) != 0 )
  {
    v84 = (_DWORD *)Arg0[93];
    v113[1] = 0LL;
    v113[0] = Arg0;
    LODWORD(v88) = v84[12];
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)v113,
      (_DWORD)Arg0,
      *((_DWORD *)Arg0 + 31),
      *((_DWORD *)Arg0 + 33),
      v84[8],
      v84[10],
      v84[11],
      v88);
  }
  return v21;
}
