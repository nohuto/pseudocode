/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C006CB74
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C00108EC (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpFastRetransmitTcbSend @ 0x1C006A538 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C0001884 (TcpLocateTcbSack.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpLocateTcbSend @ 0x1C006D00C (TcpLocateTcbSend.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 */

void __fastcall TcpSackRetransmitTcbSend(__int64 a1, _QWORD *a2)
{
  unsigned int LockArray_high; // r12d
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  unsigned __int64 v7; // rbx
  char *v8; // r13
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  int v11; // r15d
  _DWORD *v12; // r8
  int v13; // esi
  unsigned int v14; // edx
  __int64 v15; // r9
  int v16; // ecx
  unsigned int v17; // r8d
  __int64 v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // r15
  __int16 v22; // r14
  _QWORD *v23; // rax
  __int64 *TcbSack; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // r12d
  char *v28; // rdx
  __int64 v29; // r9
  _QWORD *v30; // rax
  __int128 v31; // xmm1
  __int64 v32; // xmm0_8
  __int64 v33; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v34[4]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v35[2]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v38; // [rsp+68h] [rbp-98h] BYREF
  int v39[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  _QWORD v42[28]; // [rsp+A0h] [rbp-60h] BYREF
  char v43; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v44[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v45[2]; // [rsp+1B8h] [rbp+B8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v36 = LockArray_high;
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
  v8 = 0LL;
  v34[0] = 0;
  v9 = *(_QWORD *)(a1 + 720);
  v10 = v7 / 0x3E8;
  v11 = *(_DWORD *)(a1 + 192) + *(_DWORD *)(v9 + 40) + *(_DWORD *)(v9 + 48) - *(_DWORD *)(v9 + 44);
  if ( v11 <= 0 )
    goto LABEL_20;
  if ( a2 )
  {
    v38 = 0LL;
  }
  else
  {
    v12 = *(_DWORD **)(a1 + 24);
    a2 = &v38;
    if ( v12[7] != *(_DWORD *)(a1 + 172) || v12[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL) )
    {
      TcpUpdatePathInfoTcb(a1, 0LL);
      v9 = *(_QWORD *)(a1 + 720);
    }
  }
  v13 = *(_DWORD *)(v9 + 4);
  v35[0] = 0;
  if ( v13 - *(_DWORD *)(v9 + 52) < 0 )
  {
    v37 = *(_QWORD *)(v9 + 24);
    v39[0] = v13;
    while ( 1 )
    {
      TcbSack = TcpLocateTcbSack(a1, v13, (char *)&v37);
      v25 = *(_QWORD *)(a1 + 720);
      if ( TcbSack )
      {
        v13 = *(_DWORD *)(v25 + 52);
        if ( *((_DWORD *)TcbSack + 2) == v13 )
          goto LABEL_50;
        v13 = *((_DWORD *)TcbSack + 3);
        v26 = *TcbSack;
      }
      else
      {
        v26 = v37;
        if ( v37 != *(_QWORD *)(v25 + 24) || v13 - *(_DWORD *)(v37 + 8) >= 0 )
          v26 = *(_QWORD *)v37;
      }
      v27 = v11;
      if ( v11 >= (unsigned int)(*(_DWORD *)(v26 + 8) - v13) )
        v27 = *(_DWORD *)(v26 + 8) - v13;
      if ( v8 )
      {
        v28 = v8;
        v31 = v40;
        *(_OWORD *)v8 = *(_OWORD *)v39;
        v32 = v41;
        *((_OWORD *)v8 + 1) = v31;
        *((_QWORD *)v8 + 4) = v32;
      }
      else
      {
        v8 = &v43;
        v28 = 0LL;
      }
      v39[0] = v13;
      TcpLocateTcbSend(a1, v28, v39);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v44[0] = a1;
        v44[1] = 0LL;
        LODWORD(v33) = v39[0];
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SACK_RETRANSMIT_SEND,
          (unsigned int)v44,
          a1,
          v27,
          v33);
      }
      LOBYTE(v29) = 16;
      v30 = (_QWORD *)TcpBeginTcbSend(a1, v39, v27, v29, v35, v34, v36, v10, 0LL);
      *a2 = v30;
      if ( !v30 )
        break;
      v11 -= v27;
      v13 += v27;
      do
      {
        a2 = v30;
        v30 = (_QWORD *)*v30;
      }
      while ( v30 );
      if ( !v11 || v13 - *(_DWORD *)(*(_QWORD *)(a1 + 720) + 52LL) >= 0 )
        goto LABEL_50;
    }
    v11 = 0;
LABEL_50:
    LockArray_high = v36;
    *(_DWORD *)(*(_QWORD *)(a1 + 720) + 4LL) = v13;
  }
  v14 = *(_DWORD *)(a1 + 164);
  if ( v11 >= v14 )
  {
    v15 = *(unsigned int *)(a1 + 128);
    v16 = *(_DWORD *)(a1 + 124);
    if ( (int)(v14 + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 148) - v16) < 0
      && (int)(v14 + v15 - *(_DWORD *)(a1 + 280) - v16) < 0 )
    {
      v17 = *(_DWORD *)(a1 + 164);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0) )
      {
        v17 = *(_DWORD *)(a1 + 164);
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          LODWORD(v33) = *(_DWORD *)(a1 + 128);
          v45[0] = a1;
          v45[1] = 0LL;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
            (unsigned int)v45,
            a1,
            v14,
            v33);
          v17 = *(_DWORD *)(a1 + 164);
        }
      }
      LOBYTE(v15) = 16;
      v18 = TcpBeginTcbSend(a1, 0LL, v17, v15, v35, v34, LockArray_high, v10, 0LL);
      *a2 = v18;
      if ( v18 )
        a2 = (_QWORD *)v18;
    }
  }
  *a2 = 0LL;
  v19 = v38;
  if ( v38 )
  {
    v20 = *(_QWORD *)(a1 + 688);
    if ( v20 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 688));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    v21 = *(_QWORD *)(a1 + 16);
    v22 = v35[0] & 2;
    memset(v42, 0, 0xD8uLL);
    v42[3] = *(_QWORD *)(a1 + 680);
    LOWORD(v42[7]) = 6;
    v42[1] = *(_QWORD *)(a1 + 672);
    v42[2] = a1 + 112;
    HIDWORD(v42[7]) = v34[0];
    v42[4] = *(_QWORD *)(a1 + 24);
    HIDWORD(v42[6]) = *(unsigned __int16 *)(a1 + 170);
    HIDWORD(v42[8]) = *(_DWORD *)(a1 + 272);
    v42[10] = 0LL;
    LODWORD(v42[9]) = 0;
    v42[5] = v20;
    do
    {
      v42[0] = v19;
      v23 = v19;
      if ( v19[20] )
      {
        LOWORD(v42[6]) = -1;
      }
      else
      {
        LOWORD(v42[6]) = 16;
        LOWORD(v42[8]) = v22;
      }
      v19 = (_QWORD *)*v19;
      *v23 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v21 + 48) + 16LL))(*(_QWORD *)(v21 + 40), v42);
    }
    while ( v19 );
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v20);
  }
  else
  {
LABEL_20:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  }
}
