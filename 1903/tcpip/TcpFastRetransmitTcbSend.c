/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C002CA78
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002D684 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     InetSendDatagramsOnPathAf @ 0x1C002CCAC (InetSendDatagramsOnPathAf.c)
 *     TcpSackRetransmitTcbSend @ 0x1C002D7E0 (TcpSackRetransmitTcbSend.c)
 *     TcpLocateTcbSend @ 0x1C002DC58 (TcpLocateTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 */

void __fastcall TcpFastRetransmitTcbSend(int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  int v4; // eax
  int v5; // r9d
  unsigned int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // rdi
  char v9; // cl
  _BYTE v10[4]; // [rsp+88h] [rbp-9h] BYREF
  __int16 v11; // [rsp+8Ch] [rbp-5h] BYREF
  _DWORD v12[10]; // [rsp+90h] [rbp-1h] BYREF
  _QWORD v13[2]; // [rsp+B8h] [rbp+27h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
  memset(v12, 0, sizeof(v12));
  v4 = SpinLock[31];
  ++SpinLock[235];
  v12[0] = v4;
  TcpLocateTcbSend(SpinLock, 0LL, v12);
  v6 = SpinLock[41];
  if ( v6 >= SpinLock[72] )
    v6 = SpinLock[72];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
    && (byte_1C020AC92 & 4) != 0 )
  {
    v13[1] = 0LL;
    v13[0] = SpinLock;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_FAST_RETRANSMIT_SEND,
      (unsigned int)v13,
      (_DWORD)SpinLock,
      v6,
      v12[0]);
  }
  LOBYTE(v5) = TcpThFlags[SpinLock[27]];
  v11 = 0;
  v7 = TcpBeginTcbSend(
         (_DWORD)SpinLock,
         (unsigned int)v12,
         v6,
         v5,
         (__int64)&v11,
         (__int64)v10,
         LockArray_high,
         v3,
         0LL);
  if ( v7 )
  {
    v8 = *((_QWORD *)SpinLock + 90);
    if ( v8 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock + 90));
    if ( (SpinLock[29] & 0x2000000) != 0
      && (v9 = *((_BYTE *)SpinLock + 633), *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 4LL) += v6, (v9 & 1) != 0) )
    {
      TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v7,
      0,
      0,
      *((_QWORD *)SpinLock + 89),
      *((_QWORD *)SpinLock + 3),
      v8,
      6,
      *((_QWORD *)SpinLock + 88),
      (__int64)(SpinLock + 28),
      v10[0],
      16,
      v11 & 2,
      *((_WORD *)SpinLock + 85),
      SpinLock[70]);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v8);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
