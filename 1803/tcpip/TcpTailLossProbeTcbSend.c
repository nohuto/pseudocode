/*
 * XREFs of TcpTailLossProbeTcbSend @ 0x1C008DBF0
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0068F04 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     InetSendDatagramsOnPathAf @ 0x1C006B484 (InetSendDatagramsOnPathAf.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpLocateTcbSend @ 0x1C006D00C (TcpLocateTcbSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     RackSetTailTimeSlot @ 0x1C008DFC8 (RackSetTailTimeSlot.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqqqqqqc @ 0x1C00EEA2C (McTemplateK0pqqqqqqc.c)
 *     McTemplateK0pqqqqqqq @ 0x1C00EEB04 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C00EEBD4 (McTemplateK0pqqqqqqqq.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

char __fastcall TcpTailLossProbeTcbSend(__int64 a1)
{
  unsigned __int64 v2; // r12
  __int64 *v3; // rdx
  int v4; // eax
  int v5; // r9d
  int v6; // r8d
  unsigned __int64 v7; // r10
  char v8; // r13
  int v9; // r14d
  unsigned int v10; // esi
  int v11; // edi
  unsigned int v12; // ecx
  unsigned int v13; // r15d
  unsigned int v14; // r9d
  char v15; // r8
  char v16; // r11
  unsigned int v17; // edi
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rsi
  int v22; // eax
  __int64 v23; // rdi
  int v25; // ecx
  int v26; // ecx
  char v27; // al
  unsigned int v28; // r8d
  unsigned int v29; // edx
  _DWORD *v30; // rcx
  __int64 v31; // [rsp+28h] [rbp-99h]
  int v32; // [rsp+28h] [rbp-99h]
  char v33; // [rsp+30h] [rbp-91h]
  int v34; // [rsp+60h] [rbp-61h]
  unsigned __int8 v35; // [rsp+88h] [rbp-39h] BYREF
  __int16 v36; // [rsp+8Ch] [rbp-35h] BYREF
  unsigned int LockArray_high; // [rsp+90h] [rbp-31h]
  int v38[10]; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v39[2]; // [rsp+C0h] [rbp-1h] BYREF
  _QWORD v40[2]; // [rsp+D0h] [rbp+Fh] BYREF
  _QWORD v41[2]; // [rsp+E0h] [rbp+1Fh] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v2 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  memset(v38, 0, sizeof(v38));
  v4 = *(_DWORD *)(a1 + 116);
  v36 = 0;
  v35 = 0;
  if ( (v4 & 0x210000) != 0 )
    return 0;
  v5 = *(_DWORD *)(a1 + 132);
  v6 = *(_DWORD *)(a1 + 124);
  v7 = *(_QWORD *)(a1 + 280);
  v8 = TcpThFlags[*(int *)(a1 + 108)];
  v9 = v8 & 1;
  if ( v7 <= (unsigned int)(v5 - v6) || (v25 = *(_DWORD *)(a1 + 164), v5 + v25 - *(_DWORD *)(a1 + 148) - v6 > 0) )
  {
    v3 = *(__int64 **)(a1 + 720);
    v10 = *(_DWORD *)(a1 + 124);
    v11 = *(_DWORD *)(a1 + 132);
    if ( v3 )
    {
      v3 = (__int64 *)v3[3];
      while ( v3 )
      {
        if ( *((_DWORD *)v3 + 3) - v5 < 0 && (int)(*((_DWORD *)v3 + 3) - v10) > 0 )
          v10 = *((_DWORD *)v3 + 3);
        v26 = *((_DWORD *)v3 + 2);
        v3 = (__int64 *)*v3;
        if ( v11 - v26 < 0 )
          v11 = v26;
      }
    }
    if ( (int)(v10 - v11) >= 0 )
      return 0;
    v12 = *(_DWORD *)(a1 + 164);
    if ( v11 - v10 > v12 )
      v10 = v11 - v12;
  }
  else
  {
    v11 = v25 + v5;
    v10 = *(_DWORD *)(a1 + 132);
    if ( (unsigned int)(v25 + v5 - v6) > v7 + (TcpThFlags[*(int *)(a1 + 108)] & 1) )
      v11 = v9 + v6 + v7;
  }
  if ( (TcpThFlags[*(int *)(a1 + 108)] & 1) != 0 && (unsigned int)(v11 - v6) <= v7 )
  {
    v9 = 0;
    v8 = 0;
  }
  v13 = v11 - v10 - v9;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v39[1] = 0LL;
    v39[0] = a1;
    McTemplateK0pqqqqqqc(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v3,
      (unsigned int)v39,
      a1,
      v6,
      v5,
      v7,
      v10,
      v11,
      v9,
      v8);
  }
  v14 = *(_DWORD *)(a1 + 132);
  if ( (int)(v11 - v14 - v9) > 0 )
  {
    TcpCcmNotifyEvent(a1, 5u, v13, v14, v31, 0);
    *(_DWORD *)(a1 + 132) = v11 - v9;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && (*(_BYTE *)(a1 + 608) & 7) != 2
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0) )
    {
      v27 = TcpComputeRtoTcbSendInternal(a1, 1);
      v28 = *(_DWORD *)(a1 + 532);
      v29 = *(_DWORD *)(a1 + 528);
      v40[1] = 0LL;
      v34 = *(_DWORD *)(a1 + 360);
      v33 = *(_DWORD *)(a1 + 148);
      v32 = *(_DWORD *)(a1 + 192);
      v40[0] = a1;
      McTemplateK0pqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v40,
        a1,
        v32,
        v33,
        v13,
        v10,
        v29 >> 3,
        v28 >> 2,
        v27,
        v34);
    }
  }
  if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 136LL);
  if ( (*(_BYTE *)(a1 + 613) & 0x40) != 0 )
  {
    RackSetTailTimeSlot(*(_QWORD *)(a1 + 728), v10, (unsigned int)((_DWORD)v2 << 10));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (TcpipTraceFiltersExist == v16 || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v30 = *(_DWORD **)(a1 + 728);
      v41[0] = a1;
      v41[1] = 0LL;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v41,
        a1,
        3,
        *v30,
        v30[1],
        v30[2],
        v10,
        v15,
        *(_DWORD *)(a1 + 528) >> 3);
    }
  }
  v38[0] = v10;
  TcpLocateTcbSend(a1, 0LL, (__int64)v38);
  v17 = LockArray_high;
  *(_DWORD *)(a1 + 116) |= 0x200000u;
  LOBYTE(v18) = v8;
  v19 = TcpBeginTcbSend(a1, v38, v13, v18, &v36, &v35, v17, v2, 0LL);
  *(_DWORD *)(a1 + 116) &= ~0x200000u;
  v21 = (_QWORD *)v19;
  *(_WORD *)(a1 + 122) |= 0x80u;
  if ( !*(_DWORD *)(a1 + 812) )
  {
    v22 = TcpComputeRtoTcbSendInternal(a1, 0);
    *(_DWORD *)(a1 + 564) += v22;
    TcpStartTimerTcbAndTraceInternal(a1, 0, v22, v2, v17, 0);
  }
  if ( !v21 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, L"Tail Loss Probe NBL (TCP)");
    return 0;
  }
  v23 = *(_QWORD *)(a1 + 688);
  if ( v23 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 688));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  InetSendDatagramsOnPathAf(
    *(_QWORD *)(a1 + 16),
    v21,
    0LL,
    0,
    *(_QWORD *)(a1 + 680),
    *(_QWORD *)(a1 + 24),
    v23,
    6,
    *(_QWORD *)(a1 + 672),
    a1 + 112,
    v35,
    16,
    v36 & 2,
    *(_WORD *)(a1 + 170),
    *(_DWORD *)(a1 + 272));
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v23);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1);
  TcpDereferenceTcb(a1);
  return 1;
}
