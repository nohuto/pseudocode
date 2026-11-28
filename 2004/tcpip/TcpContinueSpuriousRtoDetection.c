/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C0096268
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005CE8C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005DD64 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000AE80 (TcpUpdatePathInfoTcb.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0096CB8 (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FD6D8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qDd @ 0x1C010036C (WPP_SF_qDd.c)
 *     LedbatEtwEvent @ 0x1C0115C88 (LedbatEtwEvent.c)
 *     CTcpSpuriousTimeout @ 0x1C0118544 (CTcpSpuriousTimeout.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(_WORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // ecx
  int v4; // r15d
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  char *v7; // rdi
  unsigned __int16 v8; // r9
  unsigned int v9; // ecx
  unsigned int v10; // r10d
  unsigned __int64 v11; // rdi
  __int16 v12; // dx
  unsigned __int16 v13; // dx
  unsigned int *v14; // r10
  unsigned int v15; // r8d
  KSPIN_LOCK v16; // rax
  unsigned int v17; // r9d
  unsigned int v18; // r11d
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned __int64 v21; // rax
  __int64 v22; // rbx
  char *v23; // rdi
  unsigned __int16 v25; // dx
  __int64 v26; // rdx
  __int16 v27; // ax
  unsigned int *v28; // r11
  KSPIN_LOCK v29; // rax
  unsigned int v30; // r9d
  unsigned int v31; // r10d
  unsigned int v32; // ecx
  unsigned __int64 v33; // rax
  __int64 v34; // rbx
  char *v35; // r15
  _DWORD *v36; // rcx
  int v37; // eax
  int v38; // ebx
  unsigned __int64 v39; // r11
  unsigned int v40; // ecx
  KSPIN_LOCK v41; // rdx
  KSPIN_LOCK v42; // r9
  KSPIN_LOCK v43; // r8
  unsigned int v44; // r10d
  KSPIN_LOCK v45; // rax
  unsigned int v46; // eax
  _DWORD *v47; // rdx
  int v48; // r9d
  int v49; // r8d
  int v50; // edx
  unsigned int v51; // ebx
  __int128 *v52; // rdx
  int v53; // ecx
  int v54; // r9d
  unsigned __int64 v55; // r11
  unsigned int v56; // ecx
  KSPIN_LOCK v57; // rdx
  unsigned __int64 v58; // r9
  __int64 *v59; // r8
  int v60; // r10d
  unsigned __int64 v61; // rax
  unsigned int v62; // eax
  _QWORD *v63; // rbx
  KSPIN_LOCK v64; // rdi
  KSPIN_LOCK v65; // r13
  __int16 v66; // r15
  _QWORD *v67; // rax
  int v68; // [rsp+28h] [rbp-E0h]
  int v69; // [rsp+28h] [rbp-E0h]
  int v70; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v71; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v72; // [rsp+60h] [rbp-A8h]
  __int128 v73; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v74; // [rsp+78h] [rbp-90h]
  __int64 v75; // [rsp+88h] [rbp-80h]
  int v76; // [rsp+90h] [rbp-78h]
  unsigned int v77; // [rsp+94h] [rbp-74h]
  __int128 v78; // [rsp+A8h] [rbp-60h]
  __int64 v79; // [rsp+B8h] [rbp-50h]
  _QWORD v80[26]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v81[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v82[2]; // [rsp+1A8h] [rbp+A0h] BYREF

  v76 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a2;
  v72 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = (char *)TimerTable + 408 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v7 + 3) )
    {
      *((_QWORD *)v7 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                              (__int64)TimerTable + 408 * LockArray_high,
                              MEMORY[0xFFFFF78000000008]);
      *((_QWORD *)v7 + 3) = v6;
    }
    v5 = *((_QWORD *)v7 + 2);
  }
  else
  {
    v5 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = SpinLock[60];
  v9 = (unsigned int)(*((_DWORD *)SpinLock + 31) - *((_DWORD *)SpinLock + 202)) >> 31;
  LOWORD(v70) = 0;
  v10 = HIBYTE(v8) & 3;
  v11 = v5 / 0x3E8;
  v12 = HIBYTE(v8);
  v77 = v10;
  if ( !(_BYTE)v9 )
  {
    if ( (HIBYTE(v8) & 3) == 3 || v10 == 3 )
    {
      v13 = v8;
    }
    else
    {
      v13 = v8 ^ (v8 ^ ((v12 - 1) << 8)) & 0x300;
      SpinLock[60] = v13;
    }
    if ( (SpinLock[345] & 0x800) != 0 )
    {
      v14 = (unsigned int *)(SpinLock + 98);
      v15 = 3 - (HIBYTE(v13) & 3);
      v16 = *((_QWORD *)SpinLock + 100);
      if ( v16 )
      {
        v17 = *(_DWORD *)(v16 + 8);
        v18 = *(_DWORD *)(v16 + 12);
      }
      else
      {
        v17 = *v14;
        v18 = *v14;
      }
      if ( (SpinLock[340] & 7) == 1 )
        goto LABEL_34;
      if ( (SpinLock[340] & 7) != 2 )
      {
        if ( (SpinLock[340] & 7) != 3 )
        {
          if ( (SpinLock[340] & 7) == 4 )
          {
            if ( v15 > 1 )
              *((_DWORD *)SpinLock + 48) = 3 * *((_DWORD *)SpinLock + 41);
            LedbatEtwEvent(SpinLock + 104, 9LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          }
          else if ( (SpinLock[340] & 7) == 5 )
          {
            if ( v15 <= 1 )
            {
              v19 = *((_DWORD *)SpinLock + 48);
            }
            else
            {
              v19 = 3 * *((_DWORD *)SpinLock + 41);
              *((_DWORD *)SpinLock + 48) = v19;
            }
            if ( v19 >= *v14 )
            {
              v20 = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (TcpStartedModules & 0x100) != 0 )
              {
                v22 = MEMORY[0xFFFFF78000000008];
                v23 = (char *)TimerTable + 408 * v20;
                if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v23 + 3) )
                {
                  *((_QWORD *)v23 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                           (__int64)TimerTable + 408 * v20,
                                           MEMORY[0xFFFFF78000000008]);
                  *((_QWORD *)v23 + 3) = v22;
                }
                v21 = *((_QWORD *)v23 + 2);
              }
              else
              {
                v21 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              }
              *((_QWORD *)SpinLock + 26) = v21 >> 10;
            }
          }
          goto LABEL_36;
        }
LABEL_34:
        if ( v15 > 1 )
          *((_DWORD *)SpinLock + 48) = 3 * *((_DWORD *)SpinLock + 41);
        goto LABEL_36;
      }
      CTcpSpuriousTimeout(
        (_DWORD)SpinLock + 208,
        (_DWORD)SpinLock + 192,
        (_DWORD)SpinLock + 196,
        *((_DWORD *)SpinLock + 41),
        0,
        v17,
        v18,
        v15);
    }
LABEL_36:
    SpinLock[60] &= 0xFCFFu;
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206D42 & 0x20) != 0 )
    {
      v68 = *((_DWORD *)SpinLock + 32);
      v81[1] = 0LL;
      v81[0] = SpinLock;
      McTemplateK0pq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SPURIOUS_RTO_DETECTION_END,
        v81,
        SpinLock,
        v68);
    }
    return 0;
  }
  v25 = v8 ^ (v8 ^ ((v12 - 1) << 8)) & 0x300;
  SpinLock[60] = v25;
  if ( (v25 & 0x300) != 0x200 )
  {
    v27 = SpinLock[332];
    if ( v27 && (v27 & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98) + 16LL) + 128LL);
      v25 = SpinLock[60];
    }
    if ( (SpinLock[345] & 0x800) != 0 )
    {
      v28 = (unsigned int *)(SpinLock + 98);
      v29 = *((_QWORD *)SpinLock + 100);
      if ( v29 )
      {
        v30 = *(_DWORD *)(v29 + 8);
        v31 = *(_DWORD *)(v29 + 12);
      }
      else
      {
        v30 = *v28;
        v31 = *v28;
      }
      switch ( SpinLock[340] & 7 )
      {
        case 1:
          goto LABEL_67;
        case 2:
          CTcpSpuriousTimeout(
            (_DWORD)SpinLock + 208,
            (_DWORD)SpinLock + 192,
            (_DWORD)SpinLock + 196,
            *((_DWORD *)SpinLock + 41),
            1,
            v30,
            v31,
            3 - (HIBYTE(v25) & 3));
          break;
        case 3:
LABEL_67:
          *v28 = v30;
          *((_DWORD *)SpinLock + 48) = v31;
          break;
        case 4:
          *v28 = v30;
          *((_DWORD *)SpinLock + 48) = v31;
          LedbatEtwEvent(SpinLock + 104, 9LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          break;
        case 5:
          *v28 = v30;
          *((_DWORD *)SpinLock + 48) = v31;
          if ( v31 >= *v28 )
          {
            v32 = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v34 = MEMORY[0xFFFFF78000000008];
              v35 = (char *)TimerTable + 408 * v32;
              if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v35 + 3) )
              {
                *((_QWORD *)v35 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                         (__int64)TimerTable + 408 * v32,
                                         MEMORY[0xFFFFF78000000008]);
                *((_QWORD *)v35 + 3) = v34;
              }
              v33 = *((_QWORD *)v35 + 2);
              v4 = v76;
            }
            else
            {
              v33 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            *((_QWORD *)SpinLock + 26) = v33 >> 10;
          }
          break;
      }
    }
    v36 = (_DWORD *)*((_QWORD *)SpinLock + 100);
    SpinLock[60] &= 0xFCFFu;
    v37 = *((_DWORD *)SpinLock + 31);
    BYTE1(v70) = 1;
    *v36 = v37;
    if ( (SpinLock[332] & 4) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98) + 8LL) + 8LL);
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206D42 & 0x20) != 0 )
    {
      v69 = *((_DWORD *)SpinLock + 32);
      v82[1] = 0LL;
      v82[0] = SpinLock;
      McTemplateK0pq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        v82,
        SpinLock,
        v69);
    }
    v38 = *((_DWORD *)SpinLock + 33);
    v39 = *((_QWORD *)SpinLock + 42);
    v40 = v38 - *((_DWORD *)SpinLock + 31);
    v79 = 0LL;
    v78 = 0LL;
    if ( (SpinLock[61] & 0x2000) == 0 && v40 )
      --v40;
    v41 = *((_QWORD *)SpinLock + 43);
    if ( v41 )
    {
      v42 = *(_QWORD *)(v41 + 24);
      v43 = *(_QWORD *)(v41 + 8);
      v44 = *(_DWORD *)(v41 + 16);
      *(_QWORD *)&v78 = v42;
    }
    else
    {
      v44 = v79;
      v43 = *((_QWORD *)&v78 + 1);
      v42 = v78;
    }
    v45 = v40;
    if ( v40 < v39 )
    {
      while ( v45 >= v42 )
      {
        v41 = *(_QWORD *)v41;
        v40 -= v78;
        v45 = v40;
        v42 = *(_QWORD *)(v41 + 24);
        v43 = *(_QWORD *)(v41 + 8);
        v44 = *(_DWORD *)(v41 + 16);
        *(_QWORD *)&v78 = v42;
      }
      if ( v40 )
      {
        v42 -= v40;
        v46 = *(_DWORD *)(v43 + 40) - v44;
        if ( v40 >= v46 )
        {
          do
          {
            v43 = *(_QWORD *)v43;
            v40 -= v46;
            v46 = *(_DWORD *)(v43 + 40);
          }
          while ( v40 >= v46 );
          v44 = v40;
        }
        else
        {
          v44 += v40;
        }
      }
    }
    else
    {
      v41 = 0LL;
    }
    *((_DWORD *)SpinLock + 32) = v38;
    *((_QWORD *)SpinLock + 45) = v41;
    if ( v41 )
    {
      *((_QWORD *)SpinLock + 46) = v42;
      *((_QWORD *)SpinLock + 47) = v43;
      *((_DWORD *)SpinLock + 96) = v44;
    }
    if ( v4 )
      return 0;
    goto LABEL_93;
  }
  if ( v4 )
  {
    v26 = v10;
LABEL_45:
    TcpTerminateSpuriousRtoDetection(SpinLock, v26);
    return 0;
  }
LABEL_93:
  v47 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v47[7] != *((_DWORD *)SpinLock + 43) || v47[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v47 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  v48 = *((_DWORD *)SpinLock + 41);
  v49 = *((_DWORD *)SpinLock + 33);
  v50 = *((_DWORD *)SpinLock + 31);
  v51 = 2 * v48;
  if ( v50 + *((_DWORD *)SpinLock + 84) - v49 - 2 * v48 < 0 || (int)(v50 + *((_DWORD *)SpinLock + 37) - v49 - v51) < 0 )
  {
    if ( v50 + *((_DWORD *)SpinLock + 84) - v48 - v49 < 0
      || (v51 = *((_DWORD *)SpinLock + 41), v50 + *((_DWORD *)SpinLock + 37) - v48 - v49 < 0) )
    {
      v51 = 0;
    }
  }
  v71 = 0;
  if ( !v51 )
    goto LABEL_139;
  if ( (SpinLock[60] & 0x300) != 0 )
  {
    v73 = 0LL;
    v75 = 0LL;
    v74 = 0LL;
    v53 = v49;
    v54 = v50;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        23LL,
        &WPP_48e871ec709633577f1a87fdb900c011_Traceguids,
        SpinLock,
        v51,
        v49);
      v53 = *((_DWORD *)SpinLock + 33);
      v54 = *((_DWORD *)SpinLock + 31);
    }
    v55 = *((_QWORD *)SpinLock + 42);
    LODWORD(v73) = v53;
    v56 = v53 - v54;
    if ( (SpinLock[61] & 0x2000) == 0 && v56 )
      --v56;
    v57 = *((_QWORD *)SpinLock + 43);
    *((_QWORD *)&v73 + 1) = v57;
    if ( v57 )
    {
      v58 = *(_QWORD *)(v57 + 24);
      *(_QWORD *)&v74 = v58;
      v59 = *(__int64 **)(v57 + 8);
      *((_QWORD *)&v74 + 1) = v59;
      v60 = *(_DWORD *)(v57 + 16);
      LODWORD(v75) = v60;
    }
    else
    {
      v60 = v75;
      v59 = (__int64 *)*((_QWORD *)&v74 + 1);
      v58 = v74;
    }
    v61 = v56;
    if ( v56 < v55 )
    {
      while ( v61 >= v58 )
      {
        v57 = *(_QWORD *)v57;
        v56 -= v74;
        *((_QWORD *)&v73 + 1) = v57;
        v61 = v56;
        v58 = *(_QWORD *)(v57 + 24);
        *(_QWORD *)&v74 = v58;
        v59 = *(__int64 **)(v57 + 8);
        *((_QWORD *)&v74 + 1) = v59;
        v60 = *(_DWORD *)(v57 + 16);
        LODWORD(v75) = v60;
      }
      if ( v56 )
      {
        *(_QWORD *)&v74 = v58 - v56;
        v62 = *((_DWORD *)v59 + 10) - v60;
        if ( v56 >= v62 )
        {
          do
          {
            v59 = (__int64 *)*v59;
            v56 -= v62;
            v62 = *((_DWORD *)v59 + 10);
          }
          while ( v56 >= v62 );
          *((_QWORD *)&v74 + 1) = v59;
          LODWORD(v75) = v56;
        }
        else
        {
          LODWORD(v75) = v56 + v60;
        }
      }
    }
    else
    {
      *((_QWORD *)&v73 + 1) = 0LL;
    }
    v52 = &v73;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        22LL,
        &WPP_48e871ec709633577f1a87fdb900c011_Traceguids,
        SpinLock,
        v51,
        *((_DWORD *)SpinLock + 32));
    }
    v52 = 0LL;
  }
  v63 = (_QWORD *)TcpBeginTcbSend((unsigned __int64)SpinLock, v52, v51, 16, &v71, &v70, v72, v11, 0LL);
  if ( v63 )
  {
    v64 = *((_QWORD *)SpinLock + 97);
    if ( v64 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL))(*((_QWORD *)SpinLock + 97));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v65 = *((_QWORD *)SpinLock + 2);
    v66 = v71 & 2;
    memset(v80, 0, 0xC8uLL);
    v80[3] = *((_QWORD *)SpinLock + 96);
    LOWORD(v80[7]) = 6;
    v80[1] = *((_QWORD *)SpinLock + 95);
    v80[2] = SpinLock + 56;
    HIDWORD(v80[7]) = (unsigned __int8)v70;
    v80[4] = *((_QWORD *)SpinLock + 3);
    HIDWORD(v80[6]) = (unsigned __int16)SpinLock[85];
    HIDWORD(v80[8]) = *((_DWORD *)SpinLock + 83);
    v80[5] = v64;
    do
    {
      v80[0] = v63;
      v67 = v63;
      if ( v63[20] || v63[40] )
      {
        LOWORD(v80[6]) = -1;
      }
      else
      {
        LOWORD(v80[6]) = 16;
        LOWORD(v80[8]) = v66;
      }
      v63 = (_QWORD *)*v63;
      *v67 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v65 + 48) + 16LL))(*(_QWORD *)(v65 + 40), v80);
    }
    while ( v63 );
    if ( v64 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v64);
  }
  else
  {
LABEL_139:
    if ( (SpinLock[60] & 0x300) != 0 )
    {
      v26 = v77;
      goto LABEL_45;
    }
    if ( !BYTE1(v70) )
      return 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  return 1;
}
