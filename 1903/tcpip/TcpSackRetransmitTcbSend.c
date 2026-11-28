/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C002D7E0
 * Callers:
 *     TcpFastRetransmitTcbSend @ 0x1C002CA78 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002D684 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     InetSendDatagramsOnPathAf @ 0x1C002CCAC (InetSendDatagramsOnPathAf.c)
 *     TcpLocateTcbSend @ 0x1C002DC58 (TcpLocateTcbSend.c)
 *     TcpLocateTcbSack @ 0x1C002DF24 (TcpLocateTcbSack.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 */

void __fastcall TcpSackRetransmitTcbSend(unsigned int *SpinLock, __int64 *a2, __int64 a3)
{
  unsigned int LockArray_high; // r13d
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rsi
  unsigned __int64 v8; // rbx
  KSPIN_LOCK v9; // r14
  __int64 v10; // r10
  unsigned __int128 v11; // rax
  int v12; // r15d
  unsigned __int64 v13; // rbx
  unsigned int v14; // esi
  __int64 v15; // r9
  unsigned int v16; // ecx
  _QWORD *v17; // rsi
  unsigned int v18; // r8d
  __int64 v19; // rbx
  _BYTE *v20; // r13
  __int64 *v21; // rcx
  int v22; // r14d
  _BYTE *v23; // rdx
  int v24; // r9d
  __int128 v25; // xmm1
  __int64 v26; // xmm0_8
  __int64 v27; // [rsp+28h] [rbp-D8h]
  _BYTE v28[4]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v29[2]; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v30; // [rsp+88h] [rbp-78h]
  __int64 *v31; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v32; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v33[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v34[40]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int *v35; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-8h]
  _QWORD v37[2]; // [rsp+100h] [rbp+0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v30 = LockArray_high;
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
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = *((_QWORD *)SpinLock + 93);
  v10 = 0LL;
  v28[0] = 0;
  v11 = v8 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v12 = SpinLock[48] + *(_DWORD *)(v9 + 40) + *(_DWORD *)(v9 + 48) - *(_DWORD *)(v9 + 44);
  v13 = v8 / 0x3E8;
  if ( v12 <= 0 )
    goto LABEL_14;
  if ( a2 )
  {
    v32 = 0LL;
  }
  else
  {
    *((_QWORD *)&v11 + 1) = *((_QWORD *)SpinLock + 3);
    a2 = (__int64 *)&v32;
    if ( *(_QWORD *)(*((_QWORD *)&v11 + 1) + 24LL) != __PAIR64__(
                                                        SpinLock[43],
                                                        *(_DWORD *)(**(_QWORD **)(**((_QWORD **)&v11 + 1) + 8LL) + 20LL)) )
    {
      TcpUpdatePathInfoTcb(SpinLock, 0LL);
      v9 = *((_QWORD *)SpinLock + 93);
      v10 = 0LL;
    }
  }
  v14 = *(_DWORD *)(v9 + 4);
  v15 = 512LL;
  v29[0] = 0;
  if ( (int)(v14 - *(_DWORD *)(v9 + 52)) < 0 )
  {
    memset(v33, 0, sizeof(v33));
    memset(v34, 0, sizeof(v34));
    v20 = 0LL;
    v31 = *(__int64 **)(v9 + 24);
    *(_DWORD *)v33 = v14;
    while ( 1 )
    {
      *(_QWORD *)&v11 = TcpLocateTcbSack(SpinLock, v14, &v31);
      *((_QWORD *)&v11 + 1) = *((_QWORD *)SpinLock + 93);
      if ( (_QWORD)v11 )
      {
        v14 = *(_DWORD *)(*((_QWORD *)&v11 + 1) + 52LL);
        if ( *(_DWORD *)(v11 + 8) == v14 )
          goto LABEL_45;
        v14 = *(_DWORD *)(v11 + 12);
        v21 = *(__int64 **)v11;
      }
      else
      {
        v21 = v31;
        if ( v31 != *(__int64 **)(*((_QWORD *)&v11 + 1) + 24LL) || (int)(v14 - *((_DWORD *)v31 + 2)) >= 0 )
          v21 = (__int64 *)*v31;
      }
      v22 = v12;
      if ( v12 >= *((_DWORD *)v21 + 2) - v14 )
        v22 = *((_DWORD *)v21 + 2) - v14;
      if ( v20 )
      {
        v23 = v20;
        v25 = *(_OWORD *)&v33[16];
        *(_OWORD *)v20 = *(_OWORD *)v33;
        v26 = *(_QWORD *)&v33[32];
        *((_OWORD *)v20 + 1) = v25;
        *((_QWORD *)v20 + 4) = v26;
      }
      else
      {
        v20 = v34;
        v23 = 0LL;
      }
      *(_DWORD *)v33 = v14;
      TcpLocateTcbSend(SpinLock, v23, v33);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v35 = 0LL;
        v36 = 0LL;
        if ( (byte_1C020AC92 & 4) != 0 )
        {
          v36 = 0LL;
          LODWORD(v27) = *(_DWORD *)v33;
          v35 = SpinLock;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SACK_RETRANSMIT_SEND,
            (unsigned int)&v35,
            (_DWORD)SpinLock,
            v22,
            v27);
        }
      }
      LOBYTE(v24) = 16;
      *(_QWORD *)&v11 = TcpBeginTcbSend(
                          (_DWORD)SpinLock,
                          (unsigned int)v33,
                          v22,
                          v24,
                          (__int64)v29,
                          (__int64)v28,
                          v30,
                          v13,
                          0LL);
      v10 = 0LL;
      *a2 = v11;
      if ( !(_QWORD)v11 )
        break;
      v12 -= v22;
      v14 += v22;
      do
      {
        a2 = (__int64 *)v11;
        *(_QWORD *)&v11 = *(_QWORD *)v11;
      }
      while ( (_QWORD)v11 );
      if ( !v12 || (int)(v14 - *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 52LL)) >= 0 )
        goto LABEL_45;
    }
    v12 = 0;
LABEL_45:
    v15 = 512LL;
    LockArray_high = v30;
    *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 4LL) = v14;
  }
  v16 = SpinLock[41];
  if ( v12 >= v16 )
  {
    *((_QWORD *)&v11 + 1) = SpinLock[32];
    a3 = SpinLock[31];
    if ( (int)(v16 + SpinLock[32] - SpinLock[37] - a3) < 0 && (int)(v16 + DWORD2(v11) - SpinLock[72] - a3) < 0 )
    {
      v18 = SpinLock[41];
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (TcpipTraceFiltersExist == (_BYTE)v10 || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v18 = SpinLock[41];
        if ( (byte_1C020AC92 & 4) != 0 )
        {
          LODWORD(v27) = SpinLock[32];
          v37[1] = v10;
          v37[0] = SpinLock;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
            (unsigned int)v37,
            (_DWORD)SpinLock,
            v16,
            v27);
          v18 = SpinLock[41];
          v10 = 0LL;
        }
      }
      LOBYTE(v15) = 16;
      *(_QWORD *)&v11 = TcpBeginTcbSend(
                          (_DWORD)SpinLock,
                          0,
                          v18,
                          v15,
                          (__int64)v29,
                          (__int64)v28,
                          LockArray_high,
                          v13,
                          v10);
      v10 = 0LL;
      *a2 = v11;
      if ( (_QWORD)v11 )
        a2 = (__int64 *)v11;
    }
  }
  *a2 = v10;
  v17 = v32;
  if ( v32 )
  {
    v19 = *((_QWORD *)SpinLock + 90);
    if ( v19 )
      (*(void (__fastcall **)(KSPIN_LOCK, _QWORD, __int64, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL)
                                                                   + 128LL))(
        *((_QWORD *)SpinLock + 90),
        *((_QWORD *)&v11 + 1),
        a3,
        v15);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v17,
      0LL,
      0,
      *((_QWORD *)SpinLock + 89),
      *((_QWORD *)SpinLock + 3),
      v19,
      6,
      *((_QWORD *)SpinLock + 88),
      (__int64)(SpinLock + 28),
      v28[0],
      16,
      v29[0] & 2,
      *((_WORD *)SpinLock + 85),
      SpinLock[70]);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v19);
  }
  else
  {
LABEL_14:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
