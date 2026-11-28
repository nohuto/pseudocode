/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C0001008
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     InetSendDatagramsOnPathAf @ 0x1C002CCAC (InetSendDatagramsOnPathAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C002DDC8 (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  unsigned int v4; // r9d
  unsigned int v5; // edx
  unsigned int v6; // r10d
  unsigned int v7; // r8d
  __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned int v10; // [rsp+28h] [rbp-90h]
  _BYTE v11[4]; // [rsp+80h] [rbp-38h] BYREF
  __int16 v12; // [rsp+84h] [rbp-34h] BYREF
  _QWORD v13[2]; // [rsp+88h] [rbp-30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[43], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
  v4 = SpinLock[41];
  v5 = SpinLock[37];
  v6 = SpinLock[31];
  if ( v5 >= SpinLock[48] + 2 * v4 )
    v5 = SpinLock[48] + 2 * v4;
  if ( (int)(v4 + SpinLock[33] - v5 - v6) > 0 || (int)(v4 + SpinLock[33] - SpinLock[72] - v6) > 0 )
    goto LABEL_7;
  v7 = SpinLock[41];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v7 = SpinLock[41];
    if ( (byte_1C020AC92 & 4) != 0 )
    {
      v10 = SpinLock[32];
      v13[1] = 0LL;
      v13[0] = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
        (unsigned int)v13,
        (_DWORD)SpinLock,
        v4,
        v10);
      v7 = SpinLock[41];
    }
  }
  LOBYTE(v4) = 16;
  v12 = 0;
  v8 = TcpBeginTcbSend((_DWORD)SpinLock, 0, v7, v4, (__int64)&v12, (__int64)v11, LockArray_high, v3, 0LL);
  if ( v8 )
  {
    v9 = *((_QWORD *)SpinLock + 90);
    if ( v9 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock + 90));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v8,
      0,
      0,
      *((_QWORD *)SpinLock + 89),
      *((_QWORD *)SpinLock + 3),
      v9,
      6,
      *((_QWORD *)SpinLock + 88),
      (__int64)(SpinLock + 28),
      v11[0],
      16,
      v12 & 2,
      *((_WORD *)SpinLock + 85),
      SpinLock[70]);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v9);
  }
  else
  {
LABEL_7:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
