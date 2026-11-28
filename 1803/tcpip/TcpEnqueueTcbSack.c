/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C006D204
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdateRtt @ 0x1C00018E0 (TcpUpdateRtt.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeLogarithm @ 0x1C006DAB0 (TcpComputeLogarithm.c)
 *     TcpComputeRtoTcb @ 0x1C006E2B4 (TcpComputeRtoTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqqq @ 0x1C00EE840 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C00EE970 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C00EEB04 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C00EEF00 (McTemplateK0pqqzq.c)
 *     TcpTcbChangeFastopenState @ 0x1C00F0BD0 (TcpTcbChangeFastopenState.c)
 *     RackGetSequenceNumber @ 0x1C0112110 (RackGetSequenceNumber.c)
 */

bool __fastcall TcpEnqueueTcbSack(_DWORD *Arg0, int a2, _QWORD *a3)
{
  _QWORD *v3; // r13
  unsigned __int64 v5; // r15
  _DWORD *v6; // rsi
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rsi
  KSPIN_LOCK v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rax
  unsigned int v13; // r9d
  unsigned __int32 v14; // ebx
  unsigned __int32 v15; // r14d
  unsigned int v16; // eax
  unsigned __int32 v17; // r10d
  unsigned __int32 v18; // r11d
  int v19; // r8d
  unsigned __int32 *v20; // r13
  int v21; // ebx
  unsigned __int32 v23; // ecx
  __int64 v24; // rdx
  _QWORD *v25; // r15
  int v26; // eax
  int v27; // r12d
  int v28; // r13d
  __int64 *v29; // rsi
  int v30; // r10d
  _QWORD *v31; // rcx
  int v32; // r11d
  int v33; // r9d
  int v34; // r8d
  int v35; // eax
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // r8d
  int v42; // ecx
  unsigned __int32 v43; // eax
  unsigned int SequenceNumber; // r14d
  __int64 v45; // rdx
  int v46; // r11d
  unsigned int v47; // r9d
  unsigned __int16 v48; // r8
  __int16 v49; // r10
  unsigned __int16 v50; // cx
  __int64 v51; // rdx
  __int64 *v52; // r15
  int v53; // r12d
  __int64 v54; // rbx
  int v55; // ecx
  int v56; // ecx
  __int64 v57; // rcx
  _QWORD *v58; // r13
  int v59; // ecx
  _DWORD *v60; // rcx
  int v61; // r9d
  __int64 v62; // rdx
  int v63; // r15d
  char v64; // r12
  __int64 v65; // r8
  int v66; // eax
  __int64 v67; // r9
  _DWORD *PoolWithTag; // rax
  __int64 *v69; // r8
  int v70; // r10d
  int v71; // r9d
  _DWORD *v72; // r11
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // r8
  int v76; // ecx
  unsigned int v77; // r12d
  unsigned __int64 v78; // r15
  unsigned __int64 v79; // rsi
  __int16 v80; // dx
  int v81; // eax
  int v82; // ecx
  __int64 v83; // rdx
  int v84; // eax
  __int64 v85; // rdx
  int v86; // ecx
  unsigned int v87; // edx
  _DWORD *v88; // rbx
  char v89; // dl
  unsigned int v90; // r13d
  __int64 v91; // rsi
  __int64 v92; // rax
  _DWORD *v93; // rdx
  unsigned int Arg2; // [rsp+30h] [rbp-D8h]
  unsigned int Arg3; // [rsp+38h] [rbp-D0h]
  __int64 v96; // [rsp+40h] [rbp-C8h]
  __int64 v97; // [rsp+50h] [rbp-B8h]
  int v98; // [rsp+58h] [rbp-B0h]
  int v99; // [rsp+68h] [rbp-A0h]
  int v100; // [rsp+6Ch] [rbp-9Ch]
  int v102; // [rsp+78h] [rbp-90h]
  unsigned __int32 v103; // [rsp+7Ch] [rbp-8Ch]
  int v104; // [rsp+80h] [rbp-88h]
  unsigned int v105; // [rsp+84h] [rbp-84h]
  unsigned __int32 v106; // [rsp+88h] [rbp-80h]
  unsigned __int32 v107; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v109; // [rsp+94h] [rbp-74h]
  _DWORD *v110; // [rsp+A0h] [rbp-68h]
  unsigned int v111; // [rsp+A8h] [rbp-60h]
  GUID Activity; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v113[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v114[2]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v115[2]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v116[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v117; // [rsp+100h] [rbp-8h] BYREF

  v3 = a3;
  v5 = ((unsigned __int64)*(unsigned __int8 *)(a3[1] + 1LL) - 2) >> 3;
  v111 = v5;
  if ( (Arg0[148] & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL) + 20LL) += v5;
  }
  if ( !(_DWORD)v5 )
    return 0;
  v6 = (_DWORD *)*((_QWORD *)Arg0 + 90);
  if ( !v6 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    *((_QWORD *)Arg0 + 90) = PoolWithTag;
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      **((_DWORD **)Arg0 + 90) = Arg0[31];
      *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 52LL) = Arg0[31];
      v6 = (_DWORD *)*((_QWORD *)Arg0 + 90);
    }
    if ( !v6 )
      return 0;
  }
  if ( !v6[8] )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v8 = MEMORY[0xFFFFF78000000008];
      v9 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v9[3] )
      {
        v9[2] = TcpConvertPerformanceCounterToMicroseconds(
                  (__int64)&TimerTable[51 * LockArray_high],
                  MEMORY[0xFFFFF78000000008]);
        v9[3] = v8;
      }
      v10 = v9[2];
    }
    else
    {
      LODWORD(v10) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 20LL) = v10;
    v6 = (_DWORD *)*((_QWORD *)Arg0 + 90);
  }
  v11 = v6[8];
  if ( v11 > 6 && v11 > (unsigned __int8)TcpComputeLogarithm((unsigned int)(Arg0[33] - Arg0[31])) )
    return 0;
  v12 = v3[1];
  v13 = 0;
  v103 = Arg0[31];
  v105 = 0;
  v100 = v6[9];
  v14 = _byteswap_ulong(*(_DWORD *)(v12 + 2));
  v15 = _byteswap_ulong(*(_DWORD *)(v12 + 6));
  v16 = v5 - 1;
  v109 = v5 - 1;
  do
  {
    if ( v13 < v16 )
    {
      v39 = v3[1];
      v40 = v13 + 1;
      v18 = _byteswap_ulong(*(_DWORD *)(v39 + 8 * v40 + 2));
      v17 = _byteswap_ulong(*(_DWORD *)(v39 + 8 * v40 + 6));
    }
    else
    {
      v17 = 0;
      v18 = 0;
    }
    v106 = v18;
    v107 = v17;
    if ( (int)(v14 - v15) < 0 )
    {
      v19 = Arg0[31];
      v20 = Arg0 + 33;
      v110 = Arg0 + 33;
      if ( (int)(v14 - v19) < 0 || (v23 = *v20, (int)(v14 - *v20) >= 0) )
      {
        if ( (int)(v15 - v19) <= 0 )
          goto LABEL_18;
        v23 = *v20;
        if ( (int)(v15 - *v20) > 0 )
          goto LABEL_18;
        v110 = Arg0 + 33;
      }
      if ( !v13 && ((int)(v14 - a2) < 0 || (unsigned int)v5 > 1 && (int)(v14 - v18) >= 0 && (int)(v15 - v17) <= 0) )
      {
        ++*((_BYTE *)Arg0 + 571);
LABEL_18:
        v3 = a3;
        goto LABEL_19;
      }
      if ( (int)(v14 - v19) < 0 )
      {
        v14 = Arg0[31];
        if ( (int)(v19 - v15) >= 0 )
          goto LABEL_18;
      }
      if ( (int)(v15 - v23) > 0 )
      {
        v15 = v23;
        if ( (int)(v14 - v23) >= 0 )
          goto LABEL_18;
      }
      if ( (Arg0[30] & 0x3000) == 0x3000
        && *((_QWORD *)Arg0 + 68)
        && (int)(Arg0[138] - v14) >= 0
        && (int)(Arg0[138] - v15) <= 0 )
      {
        v77 = HIDWORD(KeGetPcr()[1].LockArray);
        v78 = TcpQueryMicrosecondCount(v77, 0) / 0x3E8;
        v79 = TcpQueryMicrosecondCount(v77, 0) - *((_QWORD *)Arg0 + 68);
        if ( v79 > 0x1D4C000 )
          v79 = 30720000LL;
        v80 = (*((_WORD *)Arg0 + 61) >> 1) & 0x1F;
        if ( v80 != 0 && (Arg0[29] & 1) != 0 && v80 != 19 && v79 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
          TcpTcbChangeFastopenState(Arg0, 21LL);
        TcpUpdateRtt(Arg0, v79);
        *((_QWORD *)Arg0 + 68) = 0LL;
        if ( v79 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
        {
          Arg0[155] &= ~1u;
          TcpUpdateRtt(Arg0, v79);
        }
        Arg0[139] = 0;
        *((_WORD *)Arg0 + 60) &= 0x8FFFu;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        {
          Arg3 = Arg0[132] >> 3;
          *(_QWORD *)Activity.Data4 = 0LL;
          Arg2 = Arg0[133] >> 2;
          *(_QWORD *)&Activity.Data1 = Arg0;
          McTemplateK0pqqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RTT_RESILIENCY_DETECTION,
            &Activity,
            Arg0,
            v79 >> 10,
            Arg2,
            Arg3);
        }
        if ( (int)(Arg0[31] - *v20) < 0 )
        {
          v81 = TcpComputeRtoTcbSendInternal(Arg0, 0LL);
          TcpStartTimerTcbAndTraceInternal((__int64)Arg0, 0, v81, v78, v77, 0);
        }
      }
      if ( (Arg0[30] & 0x800) == 0 && (Arg0[155] & 0x100000) == 0 && (int)Arg0[29] < 0 )
      {
        v41 = Arg0[44];
        if ( (int)(v41 - v14) >= 0 && (int)(v41 - v15) <= 0 )
        {
          v42 = Arg0[155];
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0) )
          {
            v42 = Arg0[155];
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
            {
              LODWORD(v96) = 1;
              v113[1] = 0LL;
              v113[0] = Arg0;
              McTemplateK0pqqzq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
                (unsigned int)v113,
                (_DWORD)Arg0,
                v41,
                0,
                0LL,
                v96);
              v42 = Arg0[155];
            }
          }
          Arg0[155] = v42 | 0x100000;
          TcpTcbDelay((__int64)Arg0, HIDWORD(KeGetPcr()[1].LockArray));
        }
      }
      v24 = *((_QWORD *)Arg0 + 90);
      *((_WORD *)Arg0 + 61) &= ~0x80u;
      v25 = 0LL;
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v99 = 0;
      v29 = (__int64 *)(v24 + 24);
      v30 = 0;
      v31 = *(_QWORD **)(v24 + 24);
      if ( v31 )
      {
        v32 = *(_DWORD *)(v24 + 52);
        while ( 1 )
        {
          v33 = *((_DWORD *)v31 + 2);
          v34 = *((_DWORD *)v31 + 3);
          if ( v33 != v32 )
            v26 = v28;
          v28 = v26;
          v102 = v26;
          v35 = v30;
          if ( v33 != v32 )
            v35 = v27;
          v27 = v35;
          v104 = v35;
          v36 = v31;
          if ( v33 != v32 )
            v36 = v25;
          v25 = v36;
          if ( (int)(v14 - v34) <= 0 )
            break;
          v30 += *((_DWORD *)v31 + 4);
          v99 += v34 - v33;
          v29 = v31;
          v31 = (_QWORD *)*v31;
          if ( !v31 )
            goto LABEL_50;
          v26 = v99;
        }
        if ( (int)(v15 - v33) >= 0 )
        {
          if ( (int)(v14 - v33) < 0 || (int)(v15 - v34) > 0 )
          {
            ++*(_DWORD *)(v24 + 36);
            v58 = v36;
            ++*(_DWORD *)(*v29 + 16);
            v59 = *(_DWORD *)(*v29 + 8);
            if ( (int)(v14 - v59) < 0 )
            {
              v82 = v59 - v14;
              *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 40LL) += v82;
              *(_DWORD *)(*v29 + 8) = v14;
              v83 = *((_QWORD *)Arg0 + 90);
              if ( v36 == (_QWORD *)*v29 )
              {
                *(_DWORD *)(v83 + 52) = *((_DWORD *)v36 + 2);
                *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 48LL) = *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 52LL)
                                                           - Arg0[31]
                                                           - v102;
              }
              else if ( (int)(v14 - *(_DWORD *)(v83 + 52)) < 0 )
              {
                v84 = *(_DWORD *)(v83 + 48);
                if ( v84 )
                  *(_DWORD *)(v83 + 48) = v84 - v82;
              }
            }
            v60 = (_DWORD *)*v29;
            v61 = *(_DWORD *)(*v29 + 12);
            if ( (int)(v15 - v61) > 0 )
            {
              v62 = *((_QWORD *)Arg0 + 90);
              v63 = 0;
              v64 = 0;
              v65 = v62;
              v66 = *(_DWORD *)(v62 + 48);
              if ( v66 && (int)(v14 - *(_DWORD *)(v62 + 52)) < 0 )
              {
                v64 = 1;
                *(_DWORD *)(v62 + 48) = v61 + v66 - v15;
                v65 = *((_QWORD *)Arg0 + 90);
                v60 = (_DWORD *)*v29;
              }
              *(_DWORD *)(v65 + 40) += v15 - v60[3];
              *(_DWORD *)(*v29 + 12) = v15;
              v67 = *(_QWORD *)*v29;
              if ( v67 )
              {
                while ( (int)(v15 - *(_DWORD *)(v67 + 8)) >= 0 )
                {
                  --*(_DWORD *)(*((_QWORD *)Arg0 + 90) + 32LL);
                  *(_DWORD *)(*v29 + 16) += *(_DWORD *)(v67 + 16);
                  *(_QWORD *)*v29 = *(_QWORD *)v67;
                  v85 = *((_QWORD *)Arg0 + 90);
                  if ( *(_DWORD *)(v85 + 52) == *(_DWORD *)(v67 + 8) )
                  {
                    *(_DWORD *)(v85 + 52) = *(_DWORD *)(*v29 + 8);
                    *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 48LL) = *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 52LL)
                                                               - Arg0[31]
                                                               - v99;
                    v64 = 0;
                  }
                  v86 = *(_DWORD *)(v67 + 12);
                  if ( (int)(v15 - v86) <= 0 )
                  {
                    *(_DWORD *)(*v29 + 12) = v86;
                    v63 += v15 - *(_DWORD *)(v67 + 8);
                    FsbFree(v67);
                    break;
                  }
                  v63 += v86 - *(_DWORD *)(v67 + 8);
                  FsbFree(v67);
                  v67 = *(_QWORD *)*v29;
                  if ( !v67 )
                    break;
                }
              }
              *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 40LL) -= v63;
              if ( v64 )
                *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 48LL) += v63;
            }
            v27 = v104;
            v25 = v58;
            v28 = v102;
          }
          v14 = v15;
        }
      }
LABEL_50:
      if ( (int)(v14 - v15) < 0 )
      {
        v73 = FsbAllocateAtDpcLevel(TcpSackPool);
        if ( !v73 )
        {
          LODWORD(v5) = v111;
          v13 = v111;
          goto LABEL_18;
        }
        *(_DWORD *)(v73 + 8) = v14;
        *(_DWORD *)(v73 + 12) = v15;
        *(_DWORD *)(v73 + 16) = 1;
        *(_QWORD *)v73 = *v29;
        *v29 = v73;
        ++*(_DWORD *)(*((_QWORD *)Arg0 + 90) + 32LL);
        *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 36LL) += *(_DWORD *)(v73 + 16);
        *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 40LL) += *(_DWORD *)(v73 + 12) - *(_DWORD *)(v73 + 8);
        v74 = *((_QWORD *)Arg0 + 90);
        v75 = v74;
        v76 = *(_DWORD *)(v74 + 48);
        if ( v76 && (int)(v14 - *(_DWORD *)(v74 + 52)) < 0 )
        {
          *(_DWORD *)(v74 + 48) = v14 + v76 - v15;
          v75 = *((_QWORD *)Arg0 + 90);
        }
        if ( *(_DWORD *)(v75 + 32) == 1
          && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          v114[0] = Arg0;
          LODWORD(v96) = 0;
          v114[1] = 0LL;
          McTemplateK0pqqzq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LOSS_RECOVERY_SACK_ENTRY,
            (unsigned int)v114,
            (_DWORD)Arg0,
            Arg0[31],
            *v110,
            0LL,
            v96);
        }
        if ( (Arg0[148] & 2) != 0 )
          ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL) + 124LL);
      }
      v37 = (_QWORD *)*v29;
      if ( !*(_QWORD *)*v29 )
      {
        v43 = v103;
        if ( (int)(v15 - *((_DWORD *)v37 + 3)) >= 0 )
          v43 = v15;
        v103 = v43;
      }
      v38 = *((_QWORD *)Arg0 + 90);
      if ( *((_DWORD *)v37 + 2) - *(_DWORD *)(v38 + 52) > 0 )
      {
        if ( v25 )
          v69 = v25;
        else
          v69 = *(__int64 **)(v38 + 24);
        v70 = v25 != 0LL ? v27 : 0;
        v71 = v25 != 0LL ? v28 : 0;
        do
        {
          v72 = (_DWORD *)*((_QWORD *)Arg0 + 90);
          if ( (unsigned int)(v72[9] - v70) < 3 && v72[10] - v71 < (unsigned int)(3 * Arg0[41]) )
            break;
          v72[13] = *((_DWORD *)v69 + 2);
          *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 48LL) = *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 52LL) - v71 - Arg0[31];
          v70 += *((_DWORD *)v69 + 4);
          v71 += *((_DWORD *)v69 + 3) - *((_DWORD *)v69 + 2);
          v69 = (__int64 *)*v69;
        }
        while ( v69 != *(__int64 **)*v29 );
      }
      LODWORD(v5) = v111;
      v13 = v105;
      goto LABEL_18;
    }
LABEL_19:
    v14 = v106;
    ++v13;
    v15 = v107;
    v16 = v109;
    v105 = v13;
  }
  while ( v13 < (unsigned int)v5 );
  if ( (*((_BYTE *)Arg0 + 613) & 0x40) == 0 )
    goto LABEL_21;
  SequenceNumber = *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 52LL);
  if ( (int)(v103 - SequenceNumber) > 0 && (int)(Arg0[33] - v103) >= 0 )
  {
    v45 = *((_QWORD *)Arg0 + 91);
    v46 = 0;
    v47 = *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 52LL);
    v48 = *(_WORD *)(v45 + 14);
    v49 = *(_WORD *)(v45 + 12);
    v50 = v48;
    if ( v48 != v49 )
    {
      do
      {
        if ( (int)(v103 - *(_DWORD *)(v45 + 4LL * v50 + 16)) <= 0 )
          break;
        v46 = *(_DWORD *)(v45 + 4LL * v50 + 80);
        v50 = (unsigned __int16)(v50 + 1) < 0x10u ? v50 + 1 : 0;
      }
      while ( v50 != v49 );
      if ( v46 && v48 != v49 )
      {
        do
        {
          if ( v46 - *(_DWORD *)(v45 + 4LL * v48 + 80) <= *(_DWORD *)(v45 + 4) )
            break;
          if ( (int)(*(_DWORD *)(v45 + 4LL * v48 + 16) - v47) > 0 )
            v47 = *(_DWORD *)(v45 + 4LL * v48 + 16);
          v48 = (unsigned __int16)(v48 + 1) < 0x10u ? v48 + 1 : 0;
        }
        while ( v48 != v49 );
        v3 = a3;
      }
    }
    SequenceNumber = v47;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v98 = *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 52LL);
      v115[1] = 0LL;
      v115[0] = Arg0;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v115,
        (_DWORD)Arg0,
        5,
        *(_DWORD *)v45,
        *(_DWORD *)(v45 + 4),
        *(_DWORD *)(v45 + 8),
        v47,
        v103,
        v98);
    }
  }
  if ( (*((_BYTE *)Arg0 + 609) & 0x10) != 0 )
  {
    if ( *v3 )
    {
      v87 = *(_DWORD *)(*v3 + 6LL);
      if ( v87 )
      {
        v88 = (_DWORD *)*((_QWORD *)Arg0 + 91);
        SequenceNumber = RackGetSequenceNumber(v88, _byteswap_ulong(v87) << 10, SequenceNumber);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v116[0] = Arg0;
          v116[1] = 0LL;
          McTemplateK0pqqqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RACK_EVENT,
            (unsigned int)v116,
            (_DWORD)Arg0,
            5,
            *v88,
            v88[1],
            v88[2],
            SequenceNumber,
            v89,
            Arg0[132] >> 3);
        }
      }
    }
  }
  v51 = *((_QWORD *)Arg0 + 90);
  if ( (int)(SequenceNumber - *(_DWORD *)(v51 + 52)) <= 0 )
    goto LABEL_21;
  v52 = (__int64 *)(v51 + 24);
  v53 = 0;
  v54 = *(_QWORD *)(v51 + 24);
  if ( !v54 )
    goto LABEL_186;
  do
  {
    v55 = *(_DWORD *)(v54 + 12);
    if ( (int)(SequenceNumber - v55) <= 0 )
      break;
    v56 = v55 - *(_DWORD *)(v54 + 8);
    v52 = (__int64 *)v54;
    v54 = *(_QWORD *)v54;
    v53 += v56;
  }
  while ( v54 );
  if ( !v54 || (int)(SequenceNumber - *(_DWORD *)(v54 + 8)) < 0 )
  {
LABEL_186:
    v90 = *(_DWORD *)(v51 + 32);
    v91 = 0LL;
    if ( v90 <= 6 || v90 <= (unsigned __int8)TcpComputeLogarithm((unsigned int)(Arg0[33] - Arg0[31])) )
    {
      v92 = FsbAllocateAtDpcLevel(TcpSackPool);
      v91 = v92;
      if ( v92 )
      {
        *(_DWORD *)(v92 + 8) = SequenceNumber;
        *(_DWORD *)(v92 + 12) = SequenceNumber;
        *(_DWORD *)(v92 + 16) = 1;
        *(_QWORD *)v92 = v54;
        *v52 = v92;
        ++*(_DWORD *)(*((_QWORD *)Arg0 + 90) + 32LL);
        *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 36LL) += *(_DWORD *)(v92 + 16);
      }
    }
    v54 = v91;
  }
  if ( v54 && (v57 = *((_QWORD *)Arg0 + 90), *(_DWORD *)(v54 + 8) - *(_DWORD *)(v57 + 52) > 0) )
  {
    *(_DWORD *)(v57 + 52) = *(_DWORD *)(v54 + 8);
    *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 48LL) = *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 52LL) - v53 - Arg0[31];
    v21 = *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 36LL) - 1;
    if ( (Arg0[148] & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 87) + 16LL) + 132LL);
  }
  else
  {
LABEL_21:
    v21 = v100;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
    && (dword_1C01E9F18 & 2) != 0 )
  {
    v93 = (_DWORD *)*((_QWORD *)Arg0 + 90);
    v117 = (unsigned __int64)Arg0;
    LODWORD(v97) = v93[12];
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)&v117,
      (_DWORD)Arg0,
      Arg0[31],
      Arg0[33],
      v93[8],
      v93[10],
      v93[11],
      v97);
  }
  return v21 != *(_DWORD *)(*((_QWORD *)Arg0 + 90) + 36LL);
}
