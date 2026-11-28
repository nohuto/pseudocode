/*
 * XREFs of TcpBwNotifyReceive @ 0x1C003AC64
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpBwUpdateEre @ 0x1C003A138 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C003AFA8 (TcpBwUpdateCwndEstimate.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_qd @ 0x1C0138600 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0138654 (WPP_SF_qDd.c)
 */

char __fastcall TcpBwNotifyReceive(__int64 a1, int a2, __int64 a3)
{
  unsigned int LockArray_high; // ecx
  __int64 v6; // rdi
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rbp
  KSPIN_LOCK v9; // rbx
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rax
  char v13; // r12
  int v14; // r15d
  unsigned __int8 v15; // r14
  char v16; // r11
  unsigned int v17; // ebp
  char v18; // dl
  unsigned __int8 v19; // cl
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // r10d
  __int64 v24; // rcx
  unsigned int v25; // r9d
  unsigned int v26; // r8d
  int v27; // edx
  unsigned int v28; // eax
  unsigned int v29; // eax
  __int16 v30; // cx
  unsigned int v31; // r9d
  unsigned int v32; // kr00_4
  unsigned __int64 v33; // rdx
  unsigned int v34; // ebp
  unsigned int v35; // ecx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = MEMORY[0xFFFFF78000000008];
    v8 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v8[3] )
    {
      v8[2] = TcpConvertPerformanceCounterToMicroseconds(
                &TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008],
                a3);
      v8[3] = v7;
    }
    v9 = v8[2];
  }
  else
  {
    LODWORD(v9) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], a3);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1, a2);
  }
  v10 = *(unsigned int *)(v6 + 20);
  v11 = *(_DWORD *)(v6 + 24);
  if ( (int)v9 - (int)v10 - v11 >= 0 )
  {
    if ( v6 == *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1, v10, 0LL);
      v11 = *(_DWORD *)(v6 + 24);
      LODWORD(v10) = *(_DWORD *)(v6 + 20);
      v13 = 1;
    }
    else
    {
      v13 = 0;
    }
    v14 = v11 + v10;
    v15 = 0;
    if ( (*(_WORD *)(a1 + 616) & 0x100) == 0 || (v16 = 1, v6 != *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL)) )
      v16 = 0;
    while ( 1 )
    {
      v17 = 1000;
      if ( (int)v9 - v14 < 0 )
        break;
      if ( v15 >= 0x10u )
        goto LABEL_29;
      if ( v16 )
      {
        v21 = *(_QWORD *)(a1 + 496);
        if ( v21 )
          v22 = *(_QWORD *)(v21 + 24);
        else
          LODWORD(v22) = 0;
        v23 = v22 + *(_DWORD *)(a1 + 416);
        v24 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 64LL);
        v25 = *(_DWORD *)(v24 + 16);
        v26 = *(_DWORD *)(v24 + 8);
        if ( v25 )
          v27 = v25 + v26 - (v25 >> 4);
        else
          v27 = 16 * v26;
        v28 = *(_DWORD *)(v24 + 12);
        *(_DWORD *)(v24 + 16) = v27;
        if ( v28 <= v26 )
          v28 = v26;
        *(_DWORD *)(v24 + 12) = v28;
        *(_DWORD *)(v24 + 8) = 0;
        if ( v23 >= *(_DWORD *)(a1 + 600) >> 3 )
        {
          if ( v23 < *(_DWORD *)(a1 + 600) - (*(_DWORD *)(a1 + 600) >> 4) )
            *(_BYTE *)(v24 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v24 + 24) |= 3u;
        }
      }
      v18 = *(_BYTE *)(v6 + 16);
      v19 = v18 + 1;
      v20 = *(_QWORD *)(v6 + 32);
      if ( v18 == 15 )
        v19 = 0;
      *(_BYTE *)(v6 + 16) = v19;
      *(_DWORD *)(v20 + 4LL * v19) = 0;
      *(_DWORD *)(v6 + 20) = v14;
      v14 += *(_DWORD *)(v6 + 24);
      ++v15;
    }
    if ( v15 < 0x10u )
      goto LABEL_32;
LABEL_29:
    v29 = 1000;
    *(_DWORD *)(v6 + 20) = v9;
    if ( *(_DWORD *)(a1 + 552) >> 3 > 0x3E8u )
      v29 = *(_DWORD *)(a1 + 552) >> 3;
    *(_DWORD *)(v6 + 24) = v29 / 0xF;
LABEL_32:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        a1,
        v15,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v6, v15 >= 0x10u, v9);
    v30 = *(_WORD *)(a1 + 616);
    if ( v13 )
    {
      if ( (v30 & 0x80u) == 0 )
        goto LABEL_8;
    }
    else if ( (v30 & 0x40) == 0 )
    {
      goto LABEL_8;
    }
    v31 = *(_DWORD *)(v6 + 24);
    if ( *(_DWORD *)(a1 + 552) >> 3 > 0x3E8u )
      v17 = *(_DWORD *)(a1 + 552) >> 3;
    v32 = v17;
    v33 = (v17 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v34 = v17 / 0xF;
    v35 = v32 / 0xF - v31;
    if ( v32 / 0xF <= v31 )
      v35 = v31 - v32 / 0xF;
    if ( v31 >> 2 <= v35 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          21LL,
          &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
          a1,
          v31,
          v33 >> 3);
      }
      *(_DWORD *)(v6 + 24) = v34;
      if ( v15 < 0x10u )
      {
        memset(*(void **)(v6 + 32), 0, 0x40uLL);
        *(_DWORD *)(v6 + 20) = v9;
      }
    }
  }
LABEL_8:
  LOBYTE(v12) = *(_BYTE *)(a1 + 616);
  if ( (v12 & 0x80u) != 0LL )
  {
    v12 = *(_QWORD *)(v6 + 32);
    *(_DWORD *)(v12 + 4LL * *(unsigned __int8 *)(v6 + 16)) += a2;
  }
  return v12;
}
