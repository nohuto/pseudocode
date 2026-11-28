/*
 * XREFs of TcpBwNotifyReceive @ 0x1C002AC44
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C002AF88 (TcpBwUpdateCwndEstimate.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 */

char __fastcall TcpBwNotifyReceive(__int64 a1, int a2)
{
  unsigned int LockArray_high; // ecx
  __int64 v5; // rdi
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rbp
  KSPIN_LOCK v8; // rbx
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rax
  char v12; // r12
  int v13; // r15d
  unsigned __int8 v14; // r14
  char v15; // r11
  unsigned int v16; // ebp
  char v17; // dl
  unsigned __int8 v18; // cl
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // r10d
  __int64 v23; // rcx
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  int v26; // edx
  unsigned int v27; // eax
  unsigned int v28; // eax
  __int16 v29; // cx
  unsigned int v30; // r9d
  unsigned int v31; // kr00_4
  unsigned __int64 v32; // rdx
  unsigned int v33; // ebp
  unsigned int v34; // ecx
  __int64 v36; // [rsp+20h] [rbp-38h]
  __int64 v37; // [rsp+28h] [rbp-30h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v7[3] = v6;
    }
    v8 = v7[2];
  }
  else
  {
    LODWORD(v8) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1, a2);
  }
  v9 = *(unsigned int *)(v5 + 20);
  v10 = *(_DWORD *)(v5 + 24);
  if ( (int)v8 - (int)v9 - v10 >= 0 )
  {
    if ( v5 == *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1, v9, 0LL);
      v10 = *(_DWORD *)(v5 + 24);
      LODWORD(v9) = *(_DWORD *)(v5 + 20);
      v12 = 1;
    }
    else
    {
      v12 = 0;
    }
    v13 = v10 + v9;
    v14 = 0;
    if ( (*(_WORD *)(a1 + 616) & 0x100) == 0 || (v15 = 1, v5 != *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL)) )
      v15 = 0;
    while ( 1 )
    {
      v16 = 1000;
      if ( (int)v8 - v13 < 0 )
        break;
      if ( v14 >= 0x10u )
        goto LABEL_29;
      if ( v15 )
      {
        v20 = *(_QWORD *)(a1 + 496);
        if ( v20 )
          v21 = *(_QWORD *)(v20 + 24);
        else
          LODWORD(v21) = 0;
        v22 = v21 + *(_DWORD *)(a1 + 416);
        v23 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 64LL);
        v24 = *(_DWORD *)(v23 + 16);
        v25 = *(_DWORD *)(v23 + 8);
        if ( v24 )
          v26 = v24 + v25 - (v24 >> 4);
        else
          v26 = 16 * v25;
        v27 = *(_DWORD *)(v23 + 12);
        *(_DWORD *)(v23 + 16) = v26;
        if ( v27 <= v25 )
          v27 = v25;
        *(_DWORD *)(v23 + 12) = v27;
        *(_DWORD *)(v23 + 8) = 0;
        if ( v22 >= *(_DWORD *)(a1 + 600) >> 3 )
        {
          if ( v22 < *(_DWORD *)(a1 + 600) - (*(_DWORD *)(a1 + 600) >> 4) )
            *(_BYTE *)(v23 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v23 + 24) |= 3u;
        }
      }
      v17 = *(_BYTE *)(v5 + 16);
      v18 = v17 + 1;
      v19 = *(_QWORD *)(v5 + 32);
      if ( v17 == 15 )
        v18 = 0;
      *(_BYTE *)(v5 + 16) = v18;
      *(_DWORD *)(v19 + 4LL * v18) = 0;
      *(_DWORD *)(v5 + 20) = v13;
      v13 += *(_DWORD *)(v5 + 24);
      ++v14;
    }
    if ( v14 < 0x10u )
      goto LABEL_32;
LABEL_29:
    v28 = 1000;
    *(_DWORD *)(v5 + 20) = v8;
    if ( *(_DWORD *)(a1 + 552) >> 3 > 0x3E8u )
      v28 = *(_DWORD *)(a1 + 552) >> 3;
    *(_DWORD *)(v5 + 24) = v28 / 0xF;
LABEL_32:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v36) = v14;
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        a1,
        v36,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v5, v14 >= 0x10u, v8);
    v29 = *(_WORD *)(a1 + 616);
    if ( v12 )
    {
      if ( (v29 & 0x80u) == 0 )
        goto LABEL_8;
    }
    else if ( (v29 & 0x40) == 0 )
    {
      goto LABEL_8;
    }
    v30 = *(_DWORD *)(v5 + 24);
    if ( *(_DWORD *)(a1 + 552) >> 3 > 0x3E8u )
      v16 = *(_DWORD *)(a1 + 552) >> 3;
    v31 = v16;
    v32 = (v16 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v33 = v16 / 0xF;
    v34 = v31 / 0xF - v30;
    if ( v31 / 0xF <= v30 )
      v34 = v30 - v31 / 0xF;
    if ( v30 >> 2 <= v34 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v37) = v32 >> 3;
        LODWORD(v36) = *(_DWORD *)(v5 + 24);
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          21LL,
          &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
          a1,
          v36,
          v37);
      }
      *(_DWORD *)(v5 + 24) = v33;
      if ( v14 < 0x10u )
      {
        memset(*(void **)(v5 + 32), 0, 0x40uLL);
        *(_DWORD *)(v5 + 20) = v8;
      }
    }
  }
LABEL_8:
  LOBYTE(v11) = *(_BYTE *)(a1 + 616);
  if ( (v11 & 0x80u) != 0LL )
  {
    v11 = *(_QWORD *)(v5 + 32);
    *(_DWORD *)(v11 + 4LL * *(unsigned __int8 *)(v5 + 16)) += a2;
  }
  return v11;
}
