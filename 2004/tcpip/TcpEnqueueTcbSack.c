/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C0002E6C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpMaxSackCount @ 0x1C0002CC8 (TcpMaxSackCount.c)
 *     TcpRackGetRecoverySeq @ 0x1C0002D74 (TcpRackGetRecoverySeq.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpComputeRtoTcbSend @ 0x1C005C780 (TcpComputeRtoTcbSend.c)
 *     TcpComputeRtoTcb @ 0x1C005C850 (TcpComputeRtoTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FD6D8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FD9B0 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FDC68 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE25C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FFE94 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateRtt @ 0x1C0100188 (TcpUpdateRtt.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0118DD8 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpTimelineAdvance @ 0x1C0119F5C (TcpTimelineAdvance.c)
 */

char __fastcall TcpEnqueueTcbSack(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v5; // r13
  __int64 v7; // r12
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbx
  char *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  int v15; // r15d
  unsigned __int32 v16; // ebx
  unsigned __int32 v17; // esi
  unsigned int v18; // eax
  unsigned __int32 v19; // r10d
  unsigned __int32 v20; // r11d
  unsigned __int32 *v21; // r13
  PVOID PoolWithTag; // rax
  __int64 v24; // rbx
  __int64 v25; // rcx
  unsigned int v26; // esi
  unsigned int v27; // r14d
  unsigned __int32 v28; // r8d
  __int64 v29; // rdx
  int v30; // r11d
  int v31; // eax
  _QWORD *v32; // r14
  __int64 *v33; // r12
  int v34; // r13d
  _QWORD *v35; // rcx
  int v36; // r10d
  int v37; // r15d
  int v38; // r8d
  int v39; // r9d
  int v40; // eax
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  __int64 v43; // r8
  __int64 *v44; // r8
  int v45; // r10d
  int v46; // r9d
  _DWORD *v47; // r11
  unsigned int RecoverySeq; // eax
  _QWORD *v49; // r13
  int v50; // ecx
  _DWORD *v51; // rcx
  int v52; // r9d
  int v53; // r14d
  char v54; // r15
  __int64 v55; // r8
  int v56; // eax
  __int64 v57; // r8
  __int64 v58; // r15
  __int64 v59; // r8
  int v60; // ecx
  __int64 v61; // r8
  int v62; // ecx
  __int64 v63; // rax
  __int64 v64; // rcx
  int v65; // r15d
  unsigned __int64 v66; // r12
  unsigned int v67; // r14d
  __int16 v68; // dx
  int v69; // eax
  bool v70; // zf
  int v71; // ecx
  int v72; // eax
  __int64 v73; // rdx
  int v74; // ecx
  __int64 *v75; // r15
  int v76; // r12d
  __int64 v77; // rbx
  int v78; // ecx
  int v79; // ecx
  __int64 v80; // rsi
  __int64 v81; // rcx
  _DWORD *v82; // rdx
  char v83; // [rsp+28h] [rbp-D8h]
  int v84; // [rsp+28h] [rbp-D8h]
  int v85; // [rsp+30h] [rbp-D0h]
  char v86; // [rsp+60h] [rbp-A0h]
  int v87; // [rsp+64h] [rbp-9Ch]
  int v88; // [rsp+68h] [rbp-98h]
  int v89; // [rsp+6Ch] [rbp-94h]
  int v91; // [rsp+74h] [rbp-8Ch]
  int v92; // [rsp+78h] [rbp-88h]
  int v94; // [rsp+88h] [rbp-78h]
  unsigned __int32 v95; // [rsp+8Ch] [rbp-74h]
  unsigned __int32 v96; // [rsp+90h] [rbp-70h]
  int v97; // [rsp+94h] [rbp-6Ch]
  unsigned int v98; // [rsp+98h] [rbp-68h]
  int v99; // [rsp+9Ch] [rbp-64h]
  _DWORD *v100; // [rsp+A0h] [rbp-60h]
  int v101; // [rsp+A8h] [rbp-58h]
  __int128 v102; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v103; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v104; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v105; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v106[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v107[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v108[2]; // [rsp+118h] [rbp+18h] BYREF

  v5 = a3;
  v7 = a4;
  v97 = a2;
  v8 = ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 8) + 1LL) - 2) >> 3;
  v86 = 0;
  v101 = v8;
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
  v99 = *(_DWORD *)(v9 + 40);
  if ( !*(_DWORD *)(v9 + 32) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v10 = MEMORY[0xFFFFF78000000008];
      v11 = (char *)TimerTable + 408 * v7;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v11 + 3) )
      {
        *((_QWORD *)v11 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                 (char *)TimerTable + 408 * v7,
                                 MEMORY[0xFFFFF78000000008]);
        *((_QWORD *)v11 + 3) = v10;
      }
      v12 = *((_QWORD *)v11 + 2);
    }
    else
    {
      LODWORD(v12) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 16LL) = v12;
  }
  v13 = *(_QWORD *)(v5 + 8);
  v14 = 0LL;
  v15 = *(_DWORD *)(a1 + 124);
  v89 = v15;
  v94 = 0;
  v16 = _byteswap_ulong(*(_DWORD *)(v13 + 2));
  v17 = _byteswap_ulong(*(_DWORD *)(v13 + 6));
  v18 = v8 - 1;
  v98 = v8 - 1;
  do
  {
    if ( (unsigned int)v14 < v18 )
    {
      v63 = *(_QWORD *)(v5 + 8);
      v64 = (unsigned int)(v14 + 1);
      v20 = _byteswap_ulong(*(_DWORD *)(v63 + 8 * v64 + 2));
      v19 = _byteswap_ulong(*(_DWORD *)(v63 + 8 * v64 + 6));
    }
    else
    {
      v19 = 0;
      v20 = 0;
    }
    v95 = v20;
    v96 = v19;
    if ( (int)(v16 - v17) < 0 )
    {
      a2 = *(unsigned int *)(a1 + 124);
      v21 = (unsigned __int32 *)(a1 + 132);
      v100 = (_DWORD *)(a1 + 132);
      if ( (int)(v16 - a2) < 0 || (v28 = *v21, (int)(v16 - *v21) >= 0) )
      {
        if ( (int)(v17 - a2) <= 0 )
          goto LABEL_17;
        v28 = *v21;
        if ( (int)(v17 - *v21) > 0 )
          goto LABEL_17;
        v100 = (_DWORD *)(a1 + 132);
      }
      if ( !(_DWORD)v14
        && ((int)(v16 - v97) < 0 || (unsigned int)v8 > 1 && (int)(v16 - v20) >= 0 && (int)(v17 - v19) <= 0) )
      {
        ++*(_BYTE *)(a1 + 643);
        goto LABEL_17;
      }
      if ( (int)(v16 - a2) < 0 )
      {
        v16 = *(_DWORD *)(a1 + 124);
        if ( (int)(a2 - v17) >= 0 )
          goto LABEL_17;
      }
      if ( (int)(v17 - v28) > 0 )
      {
        v17 = v28;
        if ( (int)(v16 - v28) >= 0 )
          goto LABEL_17;
      }
      if ( (*(_WORD *)(a1 + 120) & 0x1800) == 0x1800 )
      {
        v65 = TcpTimelineAdvance(a1 + 816, v17);
        if ( v65 )
        {
          v66 = TcpQueryMicrosecondCount((unsigned int)v7, 0LL) / 0x3E8uLL;
          v67 = TcpQueryMicrosecondCount(a4, 0LL) - v65;
          if ( v67 > 0x1D4C000 )
            v67 = 30720000;
          v68 = *(_WORD *)(a1 + 122) & 0x1F;
          if ( v68 != 0
            && (*(_BYTE *)(a1 + 116) & 1) != 0
            && v68 != 19
            && v67 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
          {
            TcpTcbChangeFastopenState(a1, 21LL);
          }
          TcpUpdateRtt(a1, v67);
          if ( v67 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
          {
            *(_DWORD *)(a1 + 692) &= ~1u;
            TcpUpdateRtt(a1, v67);
          }
          *(_DWORD *)(a1 + 616) = 0;
          *(_WORD *)(a1 + 120) &= 0xC7FFu;
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
          {
            v102 = 0LL;
            if ( (byte_1C0206D43 & 1) != 0 )
            {
              v85 = *(_DWORD *)(a1 + 600) >> 3;
              v83 = *(_DWORD *)(a1 + 604) >> 2;
              v102 = (unsigned __int64)a1;
              McTemplateK0pqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_RTT_RESILIENCY_DETECTION,
                (unsigned int)&v102,
                a1,
                0,
                v83,
                v85);
            }
          }
          if ( (int)(*(_DWORD *)(a1 + 124) - *v21) < 0 )
          {
            v69 = TcpComputeRtoTcbSend(a1);
            TcpStartTimerTcbAndTraceInternal(a1, 0, v69, v66, a4, 0);
          }
        }
      }
      if ( (*(_WORD *)(a1 + 120) & 0x400) == 0 )
      {
        v29 = *(unsigned int *)(a1 + 692);
        if ( (v29 & 0x80000) == 0 && (*(_DWORD *)(a1 + 116) & 0x20000000) != 0 )
        {
          v61 = *(unsigned int *)(a1 + 176);
          if ( (int)(*(_DWORD *)(a1 + 176) - v16) >= 0 && (int)(v61 - v17) <= 0 )
          {
            v62 = *(_DWORD *)(a1 + 692);
            if ( dword_1C01FECA4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v14 = 512LL, (*(_WORD *)(a1 + 690) & 0x200) != 0) )
              {
                v103 = 0LL;
                v62 = v29;
                if ( (byte_1C0206D42 & 8) != 0 )
                {
                  v103 = (unsigned __int64)a1;
                  McTemplateK0pqqzq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
                    (unsigned int)&v103,
                    a1,
                    v61,
                    0,
                    0LL,
                    1);
                  v62 = *(_DWORD *)(a1 + 692);
                }
              }
            }
            *(_DWORD *)(a1 + 692) = v62 | 0x80000;
            LODWORD(v29) = HIDWORD(KeGetPcr()[1].LockArray);
            TcpTcbDelay(a1, v29, v61, v14);
          }
        }
      }
      a2 = *(_QWORD *)(a1 + 800);
      *(_WORD *)(a1 + 122) &= ~0x40u;
      v30 = 0;
      v31 = 0;
      v87 = 0;
      v32 = 0LL;
      v88 = 0;
      v33 = (__int64 *)(a2 + 24);
      v34 = 0;
      v35 = *(_QWORD **)(a2 + 24);
      v36 = 0;
      if ( v35 )
      {
        v37 = *(_DWORD *)(a2 + 52);
        while ( 1 )
        {
          v38 = *((_DWORD *)v35 + 2);
          v39 = *((_DWORD *)v35 + 3);
          if ( v38 != v37 )
            v31 = v30;
          v30 = v31;
          v87 = v31;
          v92 = v31;
          v40 = v36;
          if ( v38 != v37 )
            v40 = v34;
          v34 = v40;
          v91 = v40;
          v41 = v35;
          if ( v38 != v37 )
            v41 = v32;
          v32 = v41;
          if ( (int)(v16 - v39) <= 0 )
            break;
          v88 += v39 - v38;
          v33 = v35;
          v36 += *((_DWORD *)v35 + 4);
          v70 = *v35 == 0LL;
          v35 = (_QWORD *)*v35;
          v31 = v88;
          if ( v70 )
          {
            v87 = v30;
            goto LABEL_55;
          }
        }
        if ( (int)(v17 - v38) >= 0 )
        {
          if ( (int)(v16 - v38) < 0 || (int)(v17 - v39) > 0 )
          {
            ++*(_DWORD *)(a2 + 36);
            v49 = v41;
            v86 = 1;
            ++*(_DWORD *)(*v33 + 16);
            v50 = *(_DWORD *)(*v33 + 8);
            if ( (int)(v16 - v50) < 0 )
            {
              v71 = v50 - v16;
              *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) += v71;
              *(_DWORD *)(*v33 + 8) = v16;
              a2 = *(_QWORD *)(a1 + 800);
              if ( v41 == (_QWORD *)*v33 )
              {
                *(_DWORD *)(a2 + 52) = *((_DWORD *)v41 + 2);
                *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL)
                                                          - v30
                                                          - *(_DWORD *)(a1 + 124);
              }
              else if ( (int)(v16 - *(_DWORD *)(a2 + 52)) < 0 )
              {
                v72 = *(_DWORD *)(a2 + 48);
                if ( v72 )
                  *(_DWORD *)(a2 + 48) = v72 - v71;
              }
            }
            v51 = (_DWORD *)*v33;
            v52 = *(_DWORD *)(*v33 + 12);
            if ( (int)(v17 - v52) > 0 )
            {
              a2 = *(_QWORD *)(a1 + 800);
              v53 = 0;
              v54 = 0;
              v55 = a2;
              v56 = *(_DWORD *)(a2 + 48);
              if ( v56 && (int)(v16 - *(_DWORD *)(a2 + 52)) < 0 )
              {
                v54 = 1;
                *(_DWORD *)(a2 + 48) = v52 + v56 - v17;
                v55 = *(_QWORD *)(a1 + 800);
                v51 = (_DWORD *)*v33;
              }
              *(_DWORD *)(v55 + 40) += v17 - v51[3];
              *(_DWORD *)(*v33 + 12) = v17;
              v57 = *(_QWORD *)*v33;
              if ( v57 )
              {
                while ( (int)(v17 - *(_DWORD *)(v57 + 8)) >= 0 )
                {
                  --*(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL);
                  *(_DWORD *)(*v33 + 16) += *(_DWORD *)(v57 + 16);
                  *(_QWORD *)*v33 = *(_QWORD *)v57;
                  v73 = *(_QWORD *)(a1 + 800);
                  if ( *(_DWORD *)(v73 + 52) == *(_DWORD *)(v57 + 8) )
                  {
                    *(_DWORD *)(v73 + 52) = *(_DWORD *)(*v33 + 8);
                    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL)
                                                              - *(_DWORD *)(a1 + 124)
                                                              - v88;
                    v54 = 0;
                  }
                  v74 = *(_DWORD *)(v57 + 12);
                  if ( (int)(v17 - v74) <= 0 )
                  {
                    *(_DWORD *)(*v33 + 12) = v74;
                    v53 += v17 - *(_DWORD *)(v57 + 8);
                    FsbFree(v57);
                    break;
                  }
                  v53 += v74 - *(_DWORD *)(v57 + 8);
                  FsbFree(v57);
                  v57 = *(_QWORD *)*v33;
                  if ( !v57 )
                    break;
                }
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) -= v53;
              if ( v54 )
                *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) += v53;
            }
            v32 = v49;
            v34 = v91;
            v87 = v92;
          }
          else
          {
            v87 = v30;
          }
          v16 = v17;
        }
      }
LABEL_55:
      if ( (int)(v16 - v17) >= 0 )
        goto LABEL_56;
      v58 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL) >= (unsigned int)TcpMaxSackCount(a1, a2) )
      {
        if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0 )
          goto LABEL_154;
        v104 = 0LL;
        if ( (byte_1C0206D48 & 1) == 0 )
          goto LABEL_154;
        v104 = (unsigned __int64)a1;
        McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SACK_UPDATE_LIMIT_REACHED, &v104, a1, 0);
      }
      else
      {
        v58 = FsbAllocateAtDpcLevel(TcpSackPool);
      }
      if ( v58 )
      {
        *(_DWORD *)(v58 + 8) = v16;
        *(_DWORD *)(v58 + 12) = v17;
        *(_DWORD *)(v58 + 16) = 1;
        *(_QWORD *)v58 = *v33;
        *v33 = v58;
        v86 = 1;
        ++*(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL);
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 36LL) += *(_DWORD *)(v58 + 16);
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) += *(_DWORD *)(v58 + 12) - *(_DWORD *)(v58 + 8);
        a2 = *(_QWORD *)(a1 + 800);
        v59 = a2;
        v60 = *(_DWORD *)(a2 + 48);
        if ( v60 && (int)(v16 - *(_DWORD *)(a2 + 52)) < 0 )
        {
          *(_DWORD *)(a2 + 48) = v16 + v60 - v17;
          v59 = *(_QWORD *)(a1 + 800);
        }
        if ( *(_DWORD *)(v59 + 32) == 1
          && dword_1C01FECA4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v105 = 0LL;
          if ( (byte_1C0206D42 & 0x40) != 0 )
          {
            v105 = (unsigned __int64)a1;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LOSS_RECOVERY_SACK_ENTRY,
              (unsigned int)&v105,
              a1,
              *(_DWORD *)(a1 + 124),
              *v100,
              0LL,
              0);
          }
        }
        if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 124LL);
LABEL_56:
        v42 = (_QWORD *)*v33;
        v15 = v89;
        if ( !*(_QWORD *)*v33 )
        {
          if ( (int)(v17 - *((_DWORD *)v42 + 3)) >= 0 )
            v15 = v17;
          v89 = v15;
        }
        v43 = *(_QWORD *)(a1 + 800);
        if ( *((_DWORD *)v42 + 2) - *(_DWORD *)(v43 + 52) > 0 )
        {
          if ( v32 )
            v44 = v32;
          else
            v44 = *(__int64 **)(v43 + 24);
          v45 = v32 != 0LL ? v34 : 0;
          v46 = v32 != 0LL ? v87 : 0;
          do
          {
            v47 = *(_DWORD **)(a1 + 800);
            if ( (unsigned int)(v47[9] - v45) < 3 )
            {
              a2 = (unsigned int)(v47[10] - v46);
              if ( (unsigned int)a2 < 3 * *(_DWORD *)(a1 + 164) )
                break;
            }
            v47[13] = *((_DWORD *)v44 + 2);
            a2 = *(_QWORD *)(a1 + 800);
            *(_DWORD *)(a2 + 48) = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a1 + 124) - v46;
            v45 += *((_DWORD *)v44 + 4);
            v46 += *((_DWORD *)v44 + 3) - *((_DWORD *)v44 + 2);
            v44 = (__int64 *)*v44;
          }
          while ( v44 != *(__int64 **)*v33 );
        }
        LODWORD(v8) = v101;
        LODWORD(v14) = v94;
        goto LABEL_67;
      }
LABEL_154:
      LODWORD(v8) = v101;
      v15 = v89;
      LODWORD(v14) = v101;
LABEL_67:
      LODWORD(v7) = a4;
LABEL_17:
      v5 = a3;
    }
    v16 = v95;
    v14 = (unsigned int)(v14 + 1);
    v17 = v96;
    v18 = v98;
    v94 = v14;
  }
  while ( (unsigned int)v14 < (unsigned int)v8 );
  if ( (*(_BYTE *)(a1 + 685) & 0x40) != 0 )
  {
    v24 = *(_QWORD *)(a1 + 800);
    v25 = v24;
    v26 = *(_DWORD *)(v24 + 52);
    v27 = v26;
    if ( (int)(v15 - v26) > 0 && *(_DWORD *)(a1 + 132) - v15 >= 0 )
    {
      RecoverySeq = TcpRackGetRecoverySeq(a1, v15, v26);
      v27 = RecoverySeq;
      v25 = v24;
      if ( dword_1C01FECA4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (a2 = 512LL, (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v25 = v24;
          if ( (byte_1C0206D42 & 4) != 0 )
          {
            v106[1] = 0LL;
            v84 = *(_DWORD *)(a1 + 608);
            v106[0] = a1;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_RACK_EVENT,
              (unsigned int)v106,
              a1,
              5,
              v84,
              0,
              0,
              RecoverySeq,
              v15,
              v26);
            v25 = *(_QWORD *)(a1 + 800);
          }
        }
      }
    }
    if ( (int)(v27 - *(_DWORD *)(v25 + 52)) > 0 )
    {
      v75 = (__int64 *)(v25 + 24);
      v76 = 0;
      v77 = *(_QWORD *)(v25 + 24);
      if ( !v77 )
        goto LABEL_163;
      do
      {
        v78 = *(_DWORD *)(v77 + 12);
        if ( (int)(v27 - v78) <= 0 )
          break;
        v79 = v78 - *(_DWORD *)(v77 + 8);
        v75 = (__int64 *)v77;
        v77 = *(_QWORD *)v77;
        v76 += v79;
      }
      while ( v77 );
      if ( !v77 || (int)(v27 - *(_DWORD *)(v77 + 8)) < 0 )
      {
LABEL_163:
        v80 = 0LL;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL) >= (unsigned int)TcpMaxSackCount(a1, a2) )
        {
          if ( dword_1C01FECA4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
            && (byte_1C0206D48 & 1) != 0 )
          {
            v107[1] = 0LL;
            v107[0] = a1;
            McTemplateK0pq_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SACK_UPDATE_LIMIT_REACHED,
              v107,
              a1,
              1);
            goto LABEL_170;
          }
        }
        else
        {
          v80 = FsbAllocateAtDpcLevel(TcpSackPool);
LABEL_170:
          if ( v80 )
          {
            *(_DWORD *)(v80 + 16) = 1;
            *(_DWORD *)(v80 + 8) = v27;
            *(_DWORD *)(v80 + 12) = v27;
            *(_QWORD *)v80 = v77;
            *v75 = v80;
            v86 = 1;
            ++*(_DWORD *)(*(_QWORD *)(a1 + 800) + 32LL);
            *(_DWORD *)(*(_QWORD *)(a1 + 800) + 36LL) += *(_DWORD *)(v80 + 16);
          }
        }
        v77 = v80;
      }
      if ( v77 )
      {
        v81 = *(_QWORD *)(a1 + 800);
        if ( *(_DWORD *)(v77 + 8) - *(_DWORD *)(v81 + 52) > 0 )
        {
          *(_DWORD *)(v81 + 52) = *(_DWORD *)(v77 + 8);
          *(_DWORD *)(*(_QWORD *)(a1 + 800) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 800) + 52LL)
                                                    - *(_DWORD *)(a1 + 124)
                                                    - v76;
          if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
            ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 132LL);
        }
      }
    }
  }
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206D48 & 1) != 0 )
  {
    v82 = *(_DWORD **)(a1 + 800);
    v108[1] = 0LL;
    v108[0] = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)v108,
      a1,
      *(_DWORD *)(a1 + 124),
      *(_DWORD *)(a1 + 132),
      v82[8],
      v82[10],
      v82[11],
      v82[12]);
  }
  *a5 += *(_DWORD *)(*(_QWORD *)(a1 + 800) + 40LL) - v99;
  return v86;
}
