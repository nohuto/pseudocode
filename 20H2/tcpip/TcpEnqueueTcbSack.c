/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C000BF50
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C000912C (TcpTcbDelay.c)
 *     TcpRackGetRecoverySeq @ 0x1C000A064 (TcpRackGetRecoverySeq.c)
 *     TcpComputeRtoTcbSend @ 0x1C000A15C (TcpComputeRtoTcbSend.c)
 *     TcpComputeRtoTcb @ 0x1C000A22C (TcpComputeRtoTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000B2AC (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C000C7E0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpMaxSackCount @ 0x1C00877E4 (TcpMaxSackCount.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDF3C (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FE214 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FE4CC (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FEAC0 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C01006F4 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateRtt @ 0x1C01009E8 (TcpUpdateRtt.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C01198E8 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpTimelineAdvance @ 0x1C011AA6C (TcpTimelineAdvance.c)
 */

char __fastcall TcpEnqueueTcbSack(__int64 a1, int a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v5; // r13
  __int64 v7; // r12
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  KSPIN_LOCK v10; // rbx
  KSPIN_LOCK *v11; // rsi
  KSPIN_LOCK v12; // rax
  __int64 v13; // rax
  unsigned int v14; // r9d
  int v15; // r15d
  unsigned __int32 v16; // ebx
  unsigned __int32 v17; // esi
  unsigned int v18; // eax
  unsigned __int32 v19; // r10d
  unsigned __int32 v20; // r11d
  int v21; // edx
  unsigned __int32 *v22; // r13
  PVOID PoolWithTag; // rax
  __int64 v25; // rbx
  __int64 v26; // rcx
  unsigned int v27; // esi
  unsigned int v28; // r14d
  unsigned __int32 v29; // r8d
  int v30; // edx
  __int64 v31; // rdx
  int v32; // r11d
  int v33; // eax
  _QWORD *v34; // r14
  __int64 *v35; // r12
  int v36; // r13d
  _QWORD *v37; // rcx
  int v38; // r10d
  int v39; // r15d
  int v40; // r8d
  int v41; // r9d
  int v42; // eax
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // r8
  __int64 *v46; // r8
  int v47; // r10d
  int v48; // r9d
  _DWORD *v49; // r11
  unsigned int RecoverySeq; // eax
  _QWORD *v51; // r13
  int v52; // ecx
  _DWORD *v53; // rcx
  int v54; // r9d
  __int64 v55; // rdx
  int v56; // r14d
  char v57; // r15
  __int64 v58; // r8
  int v59; // eax
  __int64 v60; // r8
  __int64 v61; // r15
  __int64 v62; // rdx
  __int64 v63; // r8
  int v64; // ecx
  int v65; // r8d
  int v66; // ecx
  __int64 v67; // rax
  __int64 v68; // rcx
  int v69; // r15d
  unsigned __int64 v70; // r12
  unsigned int v71; // r14d
  __int16 v72; // dx
  int v73; // eax
  bool v74; // zf
  int v75; // ecx
  __int64 v76; // rdx
  int v77; // eax
  __int64 v78; // rdx
  int v79; // ecx
  __int64 *v80; // r15
  int v81; // r12d
  __int64 v82; // rbx
  int v83; // ecx
  int v84; // ecx
  __int64 v85; // rsi
  __int64 v86; // rcx
  _DWORD *v87; // rdx
  char v88; // [rsp+28h] [rbp-D8h]
  int v89; // [rsp+28h] [rbp-D8h]
  int v90; // [rsp+30h] [rbp-D0h]
  char v91; // [rsp+60h] [rbp-A0h]
  int v92; // [rsp+64h] [rbp-9Ch]
  int v93; // [rsp+68h] [rbp-98h]
  int v94; // [rsp+6Ch] [rbp-94h]
  int v96; // [rsp+74h] [rbp-8Ch]
  int v97; // [rsp+78h] [rbp-88h]
  unsigned int v99; // [rsp+88h] [rbp-78h]
  unsigned __int32 v100; // [rsp+8Ch] [rbp-74h]
  unsigned __int32 v101; // [rsp+90h] [rbp-70h]
  unsigned int v103; // [rsp+98h] [rbp-68h]
  int v104; // [rsp+9Ch] [rbp-64h]
  _DWORD *v105; // [rsp+A0h] [rbp-60h]
  unsigned int v106; // [rsp+A8h] [rbp-58h]
  __int128 v107; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v108; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v109; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v110; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v111[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v112[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v113[2]; // [rsp+118h] [rbp+18h] BYREF

  v5 = a3;
  v7 = a4;
  v8 = ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 8) + 1LL) - 2) >> 3;
  v91 = 0;
  v106 = v8;
  if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 20LL) += v8;
  }
  if ( !(_DWORD)v8 )
    return 0;
  v9 = *(_QWORD *)(a1 + 800);
  if ( !v9 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x65526354u);
    *(_QWORD *)(a1 + 800) = PoolWithTag;
    if ( !PoolWithTag )
      return 0;
    memset(PoolWithTag, 0, 0x48uLL);
    **(_DWORD **)(a1 + 800) = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL) = *(_DWORD *)(a1 + 124);
    v9 = *(_QWORD *)(a1 + 800);
    if ( !v9 )
      return 0;
  }
  v104 = *(_DWORD *)(v9 + 40);
  if ( !*(_DWORD *)(v9 + 32) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v10 = MEMORY[0xFFFFF78000000008];
      v11 = &TimerTable[51 * v7];
      if ( MEMORY[0xFFFFF78000000008] != v11[3] )
      {
        v11[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v7], MEMORY[0xFFFFF78000000008]);
        v11[3] = v10;
      }
      v12 = v11[2];
    }
    else
    {
      LODWORD(v12) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 16LL) = v12;
  }
  v13 = *(_QWORD *)(v5 + 8);
  v14 = 0;
  v15 = *(_DWORD *)(a1 + 124);
  v94 = v15;
  v99 = 0;
  v16 = _byteswap_ulong(*(_DWORD *)(v13 + 2));
  v17 = _byteswap_ulong(*(_DWORD *)(v13 + 6));
  v18 = v8 - 1;
  v103 = v8 - 1;
  do
  {
    if ( v14 < v18 )
    {
      v67 = *(_QWORD *)(v5 + 8);
      v68 = v14 + 1;
      v20 = _byteswap_ulong(*(_DWORD *)(v67 + 8 * v68 + 2));
      v19 = _byteswap_ulong(*(_DWORD *)(v67 + 8 * v68 + 6));
    }
    else
    {
      v19 = 0;
      v20 = 0;
    }
    v100 = v20;
    v101 = v19;
    if ( (int)(v16 - v17) < 0 )
    {
      v21 = *(_DWORD *)(a1 + 124);
      v22 = (unsigned __int32 *)(a1 + 132);
      v105 = (_DWORD *)(a1 + 132);
      if ( (int)(v16 - v21) < 0 || (v29 = *v22, (int)(v16 - *v22) >= 0) )
      {
        if ( (int)(v17 - v21) <= 0 )
          goto LABEL_17;
        v29 = *v22;
        if ( (int)(v17 - *v22) > 0 )
          goto LABEL_17;
        v105 = (_DWORD *)(a1 + 132);
      }
      if ( !v14 && ((int)(v16 - a2) < 0 || (unsigned int)v8 > 1 && (int)(v16 - v20) >= 0 && (int)(v17 - v19) <= 0) )
      {
        ++*(_BYTE *)(a1 + 643);
        goto LABEL_17;
      }
      if ( (int)(v16 - v21) < 0 )
      {
        v16 = *(_DWORD *)(a1 + 124);
        if ( (int)(v21 - v17) >= 0 )
          goto LABEL_17;
      }
      if ( (int)(v17 - v29) > 0 )
      {
        v17 = v29;
        if ( (int)(v16 - v29) >= 0 )
          goto LABEL_17;
      }
      if ( (*(_WORD *)(a1 + 120) & 0x1800) == 0x1800 )
      {
        v69 = TcpTimelineAdvance(a1 + 816, v17);
        if ( v69 )
        {
          v70 = TcpQueryMicrosecondCount((unsigned int)v7, 0LL) / 0x3E8uLL;
          v71 = TcpQueryMicrosecondCount(a4, 0LL) - v69;
          if ( v71 > 0x1D4C000 )
            v71 = 30720000;
          v72 = *(_WORD *)(a1 + 122) & 0x1F;
          if ( v72 != 0
            && (*(_BYTE *)(a1 + 116) & 1) != 0
            && v72 != 19
            && v71 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
          {
            TcpTcbChangeFastopenState(a1, 21LL);
          }
          TcpUpdateRtt(a1, v71);
          if ( v71 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
          {
            *(_DWORD *)(a1 + 692) &= ~1u;
            TcpUpdateRtt(a1, v71);
          }
          *(_DWORD *)(a1 + 616) = 0;
          *(_WORD *)(a1 + 120) &= 0xC7FFu;
          if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
          {
            v107 = 0LL;
            if ( (byte_1C0208D83 & 1) != 0 )
            {
              v90 = *(_DWORD *)(a1 + 600) >> 3;
              v88 = *(_DWORD *)(a1 + 604) >> 2;
              v107 = (unsigned __int64)a1;
              McTemplateK0pqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_RTT_RESILIENCY_DETECTION,
                (unsigned int)&v107,
                a1,
                0,
                v88,
                v90);
            }
          }
          if ( (int)(*(_DWORD *)(a1 + 124) - *v22) < 0 )
          {
            v73 = TcpComputeRtoTcbSend(a1);
            TcpStartTimerTcbAndTraceInternal(a1, 0, v73, v70, a4, 0);
          }
        }
      }
      if ( (*(_WORD *)(a1 + 120) & 0x400) == 0 )
      {
        v30 = *(_DWORD *)(a1 + 692);
        if ( (v30 & 0x80000) == 0 && (*(_DWORD *)(a1 + 116) & 0x20000000) != 0 )
        {
          v65 = *(_DWORD *)(a1 + 176);
          if ( (int)(v65 - v16) >= 0 && (int)(v65 - v17) <= 0 )
          {
            v66 = *(_DWORD *)(a1 + 692);
            if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
            {
              v108 = 0LL;
              v66 = v30;
              if ( (byte_1C0208D82 & 8) != 0 )
              {
                v108 = (unsigned __int64)a1;
                McTemplateK0pqqzq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
                  (unsigned int)&v108,
                  a1,
                  v65,
                  0,
                  0LL,
                  1);
                v66 = *(_DWORD *)(a1 + 692);
              }
            }
            *(_DWORD *)(a1 + 692) = v66 | 0x80000;
            TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
      }
      v31 = *(_QWORD *)(a1 + 800);
      *(_WORD *)(a1 + 122) &= ~0x40u;
      v32 = 0;
      v33 = 0;
      v92 = 0;
      v34 = 0LL;
      v93 = 0;
      v35 = (__int64 *)(v31 + 24);
      v36 = 0;
      v37 = *(_QWORD **)(v31 + 24);
      v38 = 0;
      if ( v37 )
      {
        v39 = *(_DWORD *)(v31 + 52);
        while ( 1 )
        {
          v40 = *((_DWORD *)v37 + 2);
          v41 = *((_DWORD *)v37 + 3);
          if ( v40 != v39 )
            v33 = v32;
          v32 = v33;
          v92 = v33;
          v97 = v33;
          v42 = v38;
          if ( v40 != v39 )
            v42 = v36;
          v36 = v42;
          v96 = v42;
          v43 = v37;
          if ( v40 != v39 )
            v43 = v34;
          v34 = v43;
          if ( (int)(v16 - v41) <= 0 )
            break;
          v93 += v41 - v40;
          v35 = v37;
          v38 += *((_DWORD *)v37 + 4);
          v74 = *v37 == 0LL;
          v37 = (_QWORD *)*v37;
          v33 = v93;
          if ( v74 )
          {
            v92 = v32;
            goto LABEL_55;
          }
        }
        if ( (int)(v17 - v40) >= 0 )
        {
          if ( (int)(v16 - v40) < 0 || (int)(v17 - v41) > 0 )
          {
            ++*(_DWORD *)(v31 + 36);
            v51 = v43;
            v91 = 1;
            ++*(_DWORD *)(*v35 + 16);
            v52 = *(_DWORD *)(*v35 + 8);
            if ( (int)(v16 - v52) < 0 )
            {
              v75 = v52 - v16;
              *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) += v75;
              *(_DWORD *)(*v35 + 8) = v16;
              v76 = *(_QWORD *)(a1 + 800);
              if ( v43 == (_QWORD *)*v35 )
              {
                *(_DWORD *)(v76 + 52) = *((_DWORD *)v43 + 2);
                *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL)
                                                          - v32
                                                          - *(_DWORD *)(a1 + 124);
              }
              else if ( (int)(v16 - *(_DWORD *)(v76 + 52)) < 0 )
              {
                v77 = *(_DWORD *)(v76 + 48);
                if ( v77 )
                  *(_DWORD *)(v76 + 48) = v77 - v75;
              }
            }
            v53 = (_DWORD *)*v35;
            v54 = *(_DWORD *)(*v35 + 12);
            if ( (int)(v17 - v54) > 0 )
            {
              v55 = *(_QWORD *)(a1 + 800);
              v56 = 0;
              v57 = 0;
              v58 = v55;
              v59 = *(_DWORD *)(v55 + 48);
              if ( v59 && (int)(v16 - *(_DWORD *)(v55 + 52)) < 0 )
              {
                v57 = 1;
                *(_DWORD *)(v55 + 48) = v54 + v59 - v17;
                v58 = *(_QWORD *)(a1 + 800);
                v53 = (_DWORD *)*v35;
              }
              *(_DWORD *)(v58 + 40) += v17 - v53[3];
              *(_DWORD *)(*v35 + 12) = v17;
              v60 = *(_QWORD *)*v35;
              if ( v60 )
              {
                while ( (int)(v17 - *(_DWORD *)(v60 + 8)) >= 0 )
                {
                  --*(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL);
                  *(_DWORD *)(*v35 + 16) += *(_DWORD *)(v60 + 16);
                  *(_QWORD *)*v35 = *(_QWORD *)v60;
                  v78 = *(_QWORD *)(a1 + 800);
                  if ( *(_DWORD *)(v78 + 52) == *(_DWORD *)(v60 + 8) )
                  {
                    *(_DWORD *)(v78 + 52) = *(_DWORD *)(*v35 + 8);
                    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL)
                                                              - *(_DWORD *)(a1 + 124)
                                                              - v93;
                    v57 = 0;
                  }
                  v79 = *(_DWORD *)(v60 + 12);
                  if ( (int)(v17 - v79) <= 0 )
                  {
                    *(_DWORD *)(*v35 + 12) = v79;
                    v56 += v17 - *(_DWORD *)(v60 + 8);
                    FsbFree(v60);
                    break;
                  }
                  v56 += v79 - *(_DWORD *)(v60 + 8);
                  FsbFree(v60);
                  v60 = *(_QWORD *)*v35;
                  if ( !v60 )
                    break;
                }
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) -= v56;
              if ( v57 )
                *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) += v56;
            }
            v34 = v51;
            v36 = v96;
            v92 = v97;
          }
          else
          {
            v92 = v32;
          }
          v16 = v17;
        }
      }
LABEL_55:
      if ( (int)(v16 - v17) >= 0 )
        goto LABEL_56;
      v61 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL) >= (unsigned int)TcpMaxSackCount(a1) )
      {
        if ( dword_1C0200D24 != 1 || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0 )
          goto LABEL_154;
        v109 = 0LL;
        if ( (byte_1C0208D88 & 1) == 0 )
          goto LABEL_154;
        v109 = (unsigned __int64)a1;
        McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SACK_UPDATE_LIMIT_REACHED, &v109, a1, 0);
      }
      else
      {
        v61 = FsbAllocateAtDpcLevel(TcpSackPool);
      }
      if ( v61 )
      {
        *(_DWORD *)(v61 + 8) = v16;
        *(_DWORD *)(v61 + 12) = v17;
        *(_DWORD *)(v61 + 16) = 1;
        *(_QWORD *)v61 = *v35;
        *v35 = v61;
        v91 = 1;
        ++*(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL);
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 36LL) += *(_DWORD *)(v61 + 16);
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) += *(_DWORD *)(v61 + 12) - *(_DWORD *)(v61 + 8);
        v62 = *(_QWORD *)(a1 + 800);
        v63 = v62;
        v64 = *(_DWORD *)(v62 + 48);
        if ( v64 && (int)(v16 - *(_DWORD *)(v62 + 52)) < 0 )
        {
          *(_DWORD *)(v62 + 48) = v16 + v64 - v17;
          v63 = *(_QWORD *)(a1 + 800);
        }
        if ( *(_DWORD *)(v63 + 32) == 1
          && dword_1C0200D24 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v110 = 0LL;
          if ( (byte_1C0208D82 & 0x40) != 0 )
          {
            v110 = (unsigned __int64)a1;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LOSS_RECOVERY_SACK_ENTRY,
              (unsigned int)&v110,
              a1,
              *(_DWORD *)(a1 + 124),
              *v105,
              0LL,
              0);
          }
        }
        if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 124LL);
LABEL_56:
        v44 = (_QWORD *)*v35;
        v15 = v94;
        if ( !*(_QWORD *)*v35 )
        {
          if ( (int)(v17 - *((_DWORD *)v44 + 3)) >= 0 )
            v15 = v17;
          v94 = v15;
        }
        v45 = *(_QWORD *)(a1 + 800);
        if ( *((_DWORD *)v44 + 2) - *(_DWORD *)(v45 + 52) > 0 )
        {
          if ( v34 )
            v46 = v34;
          else
            v46 = *(__int64 **)(v45 + 24);
          v47 = v34 != 0LL ? v36 : 0;
          v48 = v34 != 0LL ? v92 : 0;
          do
          {
            v49 = *(_DWORD **)(a1 + 800);
            if ( (unsigned int)(v49[9] - v47) < 3 && v49[10] - v48 < (unsigned int)(3 * *(_DWORD *)(a1 + 164)) )
              break;
            v49[13] = *((_DWORD *)v46 + 2);
            *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL)
                                                      - *(_DWORD *)(a1 + 124)
                                                      - v48;
            v47 += *((_DWORD *)v46 + 4);
            v48 += *((_DWORD *)v46 + 3) - *((_DWORD *)v46 + 2);
            v46 = (__int64 *)*v46;
          }
          while ( v46 != *(__int64 **)*v35 );
        }
        LODWORD(v8) = v106;
        v14 = v99;
        goto LABEL_67;
      }
LABEL_154:
      LODWORD(v8) = v106;
      v15 = v94;
      v14 = v106;
LABEL_67:
      LODWORD(v7) = a4;
LABEL_17:
      v5 = a3;
    }
    v16 = v100;
    ++v14;
    v17 = v101;
    v18 = v103;
    v99 = v14;
  }
  while ( v14 < (unsigned int)v8 );
  if ( (*(_BYTE *)(a1 + 685) & 0x40) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 800);
    v26 = v25;
    v27 = *(_DWORD *)(v25 + 52);
    v28 = v27;
    if ( (int)(v15 - v27) > 0 && *(_DWORD *)(a1 + 132) - v15 >= 0 )
    {
      RecoverySeq = TcpRackGetRecoverySeq(a1, v15, v27);
      v28 = RecoverySeq;
      v26 = v25;
      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v26 = v25;
        if ( (byte_1C0208D82 & 4) != 0 )
        {
          v111[1] = 0LL;
          v89 = *(_DWORD *)(a1 + 608);
          v111[0] = a1;
          McTemplateK0pqqqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RACK_EVENT,
            (unsigned int)v111,
            a1,
            5,
            v89,
            0,
            0,
            RecoverySeq,
            v15,
            v27);
          v26 = *(_QWORD *)(a1 + 800);
        }
      }
    }
    if ( (int)(v28 - *(_DWORD *)(v26 + 52)) > 0 )
    {
      v80 = (__int64 *)(v26 + 24);
      v81 = 0;
      v82 = *(_QWORD *)(v26 + 24);
      if ( !v82 )
        goto LABEL_163;
      do
      {
        v83 = *(_DWORD *)(v82 + 12);
        if ( (int)(v28 - v83) <= 0 )
          break;
        v84 = v83 - *(_DWORD *)(v82 + 8);
        v80 = (__int64 *)v82;
        v82 = *(_QWORD *)v82;
        v81 += v84;
      }
      while ( v82 );
      if ( !v82 || (int)(v28 - *(_DWORD *)(v82 + 8)) < 0 )
      {
LABEL_163:
        v85 = 0LL;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL) >= (unsigned int)TcpMaxSackCount(a1) )
        {
          if ( dword_1C0200D24 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
            && (byte_1C0208D88 & 1) != 0 )
          {
            v112[1] = 0LL;
            v112[0] = a1;
            McTemplateK0pq_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SACK_UPDATE_LIMIT_REACHED,
              v112,
              a1,
              1);
            goto LABEL_170;
          }
        }
        else
        {
          v85 = FsbAllocateAtDpcLevel(TcpSackPool);
LABEL_170:
          if ( v85 )
          {
            *(_DWORD *)(v85 + 16) = 1;
            *(_DWORD *)(v85 + 8) = v28;
            *(_DWORD *)(v85 + 12) = v28;
            *(_QWORD *)v85 = v82;
            *v80 = v85;
            v91 = 1;
            ++*(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL);
            *(_DWORD *)(*(_QWORD *)(a1 + 800) + 36LL) += *(_DWORD *)(v85 + 16);
          }
        }
        v82 = v85;
      }
      if ( v82 )
      {
        v86 = *(_QWORD *)(a1 + 800);
        if ( *(_DWORD *)(v82 + 8) - *(_DWORD *)(v86 + 52) > 0 )
        {
          *(_DWORD *)(v86 + 52) = *(_DWORD *)(v82 + 8);
          *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL)
                                                    - *(_DWORD *)(a1 + 124)
                                                    - v81;
          if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
            ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 132LL);
        }
      }
    }
  }
  if ( dword_1C0200D24 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0208D88 & 1) != 0 )
  {
    v87 = *(_DWORD **)(a1 + 800);
    v113[1] = 0LL;
    v113[0] = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)v113,
      a1,
      *(_DWORD *)(a1 + 124),
      *(_DWORD *)(a1 + 132),
      v87[8],
      v87[10],
      v87[11],
      v87[12]);
  }
  *a5 += *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) - v104;
  return v91;
}
