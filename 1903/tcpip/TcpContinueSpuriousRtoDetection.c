/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C00BA548
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002D684 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BA490 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpCcmSpuriousTimeout @ 0x1C00BAB30 (TcpCcmSpuriousTimeout.c)
 *     TcpUpdateTcbSend @ 0x1C00BAC64 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0134184 (McTemplateK0pq.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(_WORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // r8d
  int v9; // r13d
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int16 v12; // dx
  _DWORD *v13; // rdx
  int v14; // ecx
  int v15; // r15d
  int v16; // esi
  int v17; // edx
  unsigned int v18; // r14d
  int v19; // ecx
  int v20; // edx
  unsigned __int64 v21; // r11
  unsigned int v22; // ecx
  KSPIN_LOCK v23; // rdx
  unsigned __int64 v24; // r9
  __int64 *v25; // r8
  int v26; // r10d
  unsigned int v27; // eax
  __int64 *v28; // rdx
  _QWORD *v29; // rbx
  KSPIN_LOCK v30; // rsi
  KSPIN_LOCK v31; // r13
  __int16 v32; // r14
  _QWORD *v33; // rax
  __int16 v35; // ax
  _DWORD *v36; // rcx
  int v37; // eax
  __int64 v38; // [rsp+28h] [rbp-E0h]
  int v39; // [rsp+28h] [rbp-E0h]
  int v40; // [rsp+28h] [rbp-E0h]
  int v41; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v42; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v43; // [rsp+60h] [rbp-A8h]
  _QWORD v44[6]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v45[28]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v46[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v47[2]; // [rsp+188h] [rbp+80h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v6[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v6[3] = v5;
    }
    v7 = v6[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = (unsigned __int16)SpinLock[60];
  LOWORD(v41) = 0;
  v9 = (v8 >> 8) & 3;
  v10 = (unsigned __int16)v8;
  LOWORD(v10) = BYTE1(v8);
  v11 = v7 / 0x3E8;
  if ( *((_DWORD *)SpinLock + 31) - *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 8LL) >= 0 )
  {
    if ( (BYTE1(v8) & 3) != 3 && v9 != 3 )
      SpinLock[60] = v8 ^ (v8 ^ (((_WORD)v10 - 1) << 8)) & 0x300;
    TcpCcmSpuriousTimeout(SpinLock, 0LL);
    SpinLock[60] &= 0xFCFFu;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0)
      && (byte_1C020AC92 & 0x20) != 0 )
    {
      v39 = *((_DWORD *)SpinLock + 32);
      v46[1] = 0LL;
      v46[0] = SpinLock;
      McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SPURIOUS_RTO_DETECTION_END, v46, SpinLock, v39);
    }
    return 0;
  }
  v12 = v8 ^ (v8 ^ (((_WORD)v10 - 1) << 8)) & 0x300;
  SpinLock[60] = v12;
  LOWORD(v10) = v12 & 0x300;
  if ( (_WORD)v10 == 512 )
  {
    if ( a2 )
    {
LABEL_64:
      TcpTerminateSpuriousRtoDetection((__int64)SpinLock, v9);
      return 0;
    }
  }
  else
  {
    v35 = SpinLock[308];
    if ( v35 && (v35 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91) + 16LL) + 128LL);
    LOBYTE(v10) = 1;
    TcpCcmSpuriousTimeout(SpinLock, v10);
    v36 = (_DWORD *)*((_QWORD *)SpinLock + 93);
    SpinLock[60] &= 0xFCFFu;
    v37 = *((_DWORD *)SpinLock + 31);
    BYTE1(v41) = 1;
    *v36 = v37;
    if ( (SpinLock[308] & 4) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91) + 8LL) + 64LL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0)
      && (byte_1C020AC92 & 0x20) != 0 )
    {
      v40 = *((_DWORD *)SpinLock + 32);
      v47[1] = 0LL;
      v47[0] = SpinLock;
      McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT, v47, SpinLock, v40);
    }
    TcpUpdateTcbSend(SpinLock, *((unsigned int *)SpinLock + 33));
    if ( a2 )
      return 0;
  }
  v13 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v13[7] != *((_DWORD *)SpinLock + 43) || v13[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v13 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  v14 = *((_DWORD *)SpinLock + 41);
  v15 = *((_DWORD *)SpinLock + 31);
  v16 = *((_DWORD *)SpinLock + 33);
  v17 = *((_DWORD *)SpinLock + 72);
  v18 = 2 * v14;
  if ( v17 + v15 - 2 * v14 - v16 < 0 || (int)(v15 + *((_DWORD *)SpinLock + 37) - v18 - v16) < 0 )
  {
    if ( v17 + v15 - v14 - v16 < 0 || v15 + *((_DWORD *)SpinLock + 37) - v14 - v16 < 0 )
      v18 = 0;
    else
      v18 = *((_DWORD *)SpinLock + 41);
  }
  v42 = 0;
  if ( v18 )
  {
    if ( (SpinLock[60] & 0x300) != 0 )
    {
      memset(v44, 0, 0x28uLL);
      v19 = v16;
      v20 = v15;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v38) = v18;
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_bbe33e76ae353ca57f9138e1f414467a_Traceguids,
          SpinLock,
          v38,
          v16);
        v19 = *((_DWORD *)SpinLock + 33);
        v20 = *((_DWORD *)SpinLock + 31);
      }
      v21 = *((_QWORD *)SpinLock + 36);
      LODWORD(v44[0]) = v19;
      v22 = v19 - v20;
      v23 = *((_QWORD *)SpinLock + 37);
      v44[1] = v23;
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 24);
        v25 = *(__int64 **)(v23 + 8);
        v26 = *(_DWORD *)(v23 + 16);
        v44[2] = v24;
        v44[3] = v25;
        LODWORD(v44[4]) = v26;
      }
      else
      {
        v26 = v44[4];
        v25 = (__int64 *)v44[3];
        v24 = v44[2];
      }
      if ( v22 >= v21 )
      {
        v44[1] = 0LL;
      }
      else
      {
        if ( v22 >= v24 )
        {
          do
          {
            v23 = *(_QWORD *)v23;
            v22 -= LODWORD(v44[2]);
            v24 = *(_QWORD *)(v23 + 24);
            v25 = *(__int64 **)(v23 + 8);
            v26 = *(_DWORD *)(v23 + 16);
            v44[2] = v24;
            v44[3] = v25;
            LODWORD(v44[4]) = v26;
          }
          while ( v22 >= v24 );
          v44[1] = v23;
        }
        if ( v22 )
        {
          v27 = *((_DWORD *)v25 + 10) - v26;
          v44[2] = v24 - v22;
          if ( v22 >= v27 )
          {
            do
            {
              v25 = (__int64 *)*v25;
              v22 -= v27;
              v27 = *((_DWORD *)v25 + 10);
            }
            while ( v22 >= v27 );
            v44[3] = v25;
            LODWORD(v44[4]) = v22;
          }
          else
          {
            LODWORD(v44[4]) = v22 + v26;
          }
        }
      }
      v28 = v44;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v38) = v18;
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22LL,
          &WPP_bbe33e76ae353ca57f9138e1f414467a_Traceguids,
          SpinLock,
          v38,
          *((_DWORD *)SpinLock + 32));
      }
      v28 = 0LL;
    }
    v29 = (_QWORD *)TcpBeginTcbSend((__int64)SpinLock, v28, v18, 16, &v42, (unsigned __int8 *)&v41, v43, v11, 0LL);
    if ( v29 )
    {
      v30 = *((_QWORD *)SpinLock + 90);
      if ( v30 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock + 90));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      v31 = *((_QWORD *)SpinLock + 2);
      v32 = v42 & 2;
      memset(v45, 0, 0xD8uLL);
      v45[3] = *((_QWORD *)SpinLock + 89);
      LOWORD(v45[7]) = 6;
      v45[1] = *((_QWORD *)SpinLock + 88);
      v45[2] = SpinLock + 56;
      HIDWORD(v45[7]) = (unsigned __int8)v41;
      v45[4] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v45[6]) = (unsigned __int16)SpinLock[85];
      HIDWORD(v45[8]) = *((_DWORD *)SpinLock + 70);
      v45[5] = v30;
      do
      {
        v45[0] = v29;
        v33 = v29;
        if ( v29[20] || v29[40] )
        {
          LOWORD(v45[6]) = -1;
        }
        else
        {
          LOWORD(v45[6]) = 16;
          LOWORD(v45[8]) = v32;
        }
        v29 = (_QWORD *)*v29;
        *v33 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v31 + 48) + 16LL))(*(_QWORD *)(v31 + 40), v45);
      }
      while ( v29 );
      if ( v30 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v30);
      return 1;
    }
  }
  if ( (SpinLock[60] & 0x300) != 0 )
    goto LABEL_64;
  if ( BYTE1(v41) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return 1;
  }
  return 0;
}
