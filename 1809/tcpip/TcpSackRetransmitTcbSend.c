/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C005FB44
 * Callers:
 *     TcpFastRetransmitTcbSend @ 0x1C005ED4C (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpLocateTcbSend @ 0x1C006002C (TcpLocateTcbSend.c)
 *     TcpLocateTcbSack @ 0x1C0060228 (TcpLocateTcbSack.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 */

void __fastcall TcpSackRetransmitTcbSend(_DWORD *SpinLock, _QWORD *a2)
{
  unsigned int LockArray_high; // r12d
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  unsigned __int64 v7; // rbx
  char *v8; // r13
  KSPIN_LOCK v9; // rdx
  unsigned __int64 v10; // rbx
  int v11; // r15d
  _DWORD *v12; // r8
  unsigned int v13; // esi
  unsigned int v14; // ecx
  int v15; // r8d
  unsigned int v16; // r8d
  __int64 v17; // rax
  _QWORD *v18; // rbx
  KSPIN_LOCK v19; // rsi
  KSPIN_LOCK v20; // r15
  __int16 v21; // r14
  _QWORD *v22; // rax
  __int64 v23; // rax
  KSPIN_LOCK v24; // rdx
  __int64 *v25; // rcx
  unsigned int v26; // r12d
  char *v27; // rdx
  _QWORD *v28; // rax
  __int128 v29; // xmm1
  __int64 v30; // xmm0_8
  __int64 v31; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v33[2]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v34; // [rsp+58h] [rbp-A8h]
  __int64 *v35; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v36; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v37[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h]
  _QWORD v39[28]; // [rsp+A0h] [rbp-60h] BYREF
  char v40; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v41[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v42[2]; // [rsp+1B8h] [rbp+B8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v34 = LockArray_high;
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
  v32[0] = 0;
  v9 = *((_QWORD *)SpinLock + 98);
  v10 = v7 / 0x3E8;
  v11 = SpinLock[48] + *(_DWORD *)(v9 + 40) + *(_DWORD *)(v9 + 48) - *(_DWORD *)(v9 + 44);
  if ( v11 <= 0 )
    goto LABEL_28;
  if ( a2 )
  {
    v36 = 0LL;
  }
  else
  {
    v12 = (_DWORD *)*((_QWORD *)SpinLock + 3);
    a2 = &v36;
    if ( v12[7] != SpinLock[43] || v12[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL) )
    {
      TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
      v9 = *((_QWORD *)SpinLock + 98);
    }
  }
  v13 = *(_DWORD *)(v9 + 4);
  v33[0] = 0;
  if ( (int)(v13 - *(_DWORD *)(v9 + 52)) < 0 )
  {
    v35 = *(__int64 **)(v9 + 24);
    LODWORD(v37[0]) = v13;
    while ( 1 )
    {
      v23 = TcpLocateTcbSack(SpinLock, v13, &v35);
      v24 = *((_QWORD *)SpinLock + 98);
      if ( v23 )
      {
        v13 = *(_DWORD *)(v24 + 52);
        if ( *(_DWORD *)(v23 + 8) == v13 )
          goto LABEL_48;
        v13 = *(_DWORD *)(v23 + 12);
        v25 = *(__int64 **)v23;
      }
      else
      {
        v25 = v35;
        if ( v35 != *(__int64 **)(v24 + 24) || (int)(v13 - *((_DWORD *)v35 + 2)) >= 0 )
          v25 = (__int64 *)*v35;
      }
      v26 = v11;
      if ( v11 >= *((_DWORD *)v25 + 2) - v13 )
        v26 = *((_DWORD *)v25 + 2) - v13;
      if ( v8 )
      {
        v27 = v8;
        v29 = v37[1];
        *(_OWORD *)v8 = v37[0];
        v30 = v38;
        *((_OWORD *)v8 + 1) = v29;
        *((_QWORD *)v8 + 4) = v30;
      }
      else
      {
        v8 = &v40;
        v27 = 0LL;
      }
      LODWORD(v37[0]) = v13;
      TcpLocateTcbSend(SpinLock, v27, v37);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && (byte_1C0206F32 & 4) != 0 )
      {
        v41[0] = SpinLock;
        v41[1] = 0LL;
        LODWORD(v31) = v37[0];
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SACK_RETRANSMIT_SEND,
          (unsigned int)v41,
          (_DWORD)SpinLock,
          v26,
          v31);
      }
      v28 = (_QWORD *)TcpBeginTcbSend((__int64)SpinLock, (unsigned int *)v37, v26, 16, v33, v32, v34, v10, 0LL);
      *a2 = v28;
      if ( !v28 )
        break;
      v11 -= v26;
      v13 += v26;
      do
      {
        a2 = v28;
        v28 = (_QWORD *)*v28;
      }
      while ( v28 );
      if ( !v11 || (int)(v13 - *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 52LL)) >= 0 )
        goto LABEL_48;
    }
    v11 = 0;
LABEL_48:
    LockArray_high = v34;
    *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 4LL) = v13;
  }
  v14 = SpinLock[41];
  if ( v11 >= v14 )
  {
    v15 = SpinLock[31];
    if ( (int)(v14 + SpinLock[32] - SpinLock[37] - v15) < 0 && (int)(v14 + SpinLock[32] - SpinLock[84] - v15) < 0 )
    {
      v16 = SpinLock[41];
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v16 = SpinLock[41];
        if ( (byte_1C0206F32 & 4) != 0 )
        {
          LODWORD(v31) = SpinLock[32];
          v42[0] = SpinLock;
          v42[1] = 0LL;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
            (unsigned int)v42,
            (_DWORD)SpinLock,
            v14,
            v31);
          v16 = SpinLock[41];
        }
      }
      v17 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v16, 16, v33, v32, LockArray_high, v10, 0LL);
      *a2 = v17;
      if ( v17 )
        a2 = (_QWORD *)v17;
    }
  }
  *a2 = 0LL;
  v18 = v36;
  if ( v36 )
  {
    v19 = *((_QWORD *)SpinLock + 95);
    if ( v19 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock + 95));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v20 = *((_QWORD *)SpinLock + 2);
    v21 = v33[0] & 2;
    memset(v39, 0, 0xD8uLL);
    v39[3] = *((_QWORD *)SpinLock + 94);
    LOWORD(v39[7]) = 6;
    v39[1] = *((_QWORD *)SpinLock + 93);
    v39[2] = SpinLock + 28;
    HIDWORD(v39[7]) = v32[0];
    v39[4] = *((_QWORD *)SpinLock + 3);
    HIDWORD(v39[6]) = *((unsigned __int16 *)SpinLock + 85);
    HIDWORD(v39[8]) = SpinLock[83];
    v39[10] = 0LL;
    LODWORD(v39[9]) = 0;
    v39[5] = v19;
    do
    {
      v39[0] = v18;
      v22 = v18;
      if ( v18[20] )
      {
        LOWORD(v39[6]) = -1;
      }
      else
      {
        LOWORD(v39[6]) = 16;
        LOWORD(v39[8]) = v21;
      }
      v18 = (_QWORD *)*v18;
      *v22 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v20 + 48) + 16LL))(*(_QWORD *)(v20 + 40), v39);
    }
    while ( v18 );
    if ( v19 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v19);
  }
  else
  {
LABEL_28:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
