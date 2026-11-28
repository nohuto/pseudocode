/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C00019A8
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsOnPathAf @ 0x1C006B484 (InetSendDatagramsOnPathAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C006B894 (NlppIsCachedPathInformationValid.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  unsigned int v4; // r9d
  unsigned int v5; // edx
  unsigned int v6; // r10d
  __int64 v7; // rsi
  __int64 v8; // rdi
  unsigned __int8 v9; // [rsp+80h] [rbp-38h] BYREF
  __int16 v10; // [rsp+84h] [rbp-34h] BYREF
  _QWORD v11[2]; // [rsp+88h] [rbp-30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[43], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
  v4 = SpinLock[41];
  v5 = SpinLock[37];
  v6 = SpinLock[31];
  if ( v5 >= SpinLock[48] + 2 * v4 )
    v5 = SpinLock[48] + 2 * v4;
  if ( (int)(v4 + SpinLock[33] - v5 - v6) > 0 || (int)(v4 + SpinLock[33] - SpinLock[70] - v6) > 0 )
    goto LABEL_19;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v11[0] = SpinLock;
    v11[1] = 0LL;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
      (unsigned int)v11,
      (_DWORD)SpinLock,
      v4,
      SpinLock[32]);
  }
  v10 = 0;
  v7 = TcpBeginTcbSend((int)SpinLock, 0, (__int64)&v10, (__int64)&v9, LockArray_high, v3, 0LL);
  if ( v7 )
  {
    v8 = *((_QWORD *)SpinLock + 86);
    if ( v8 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock + 86));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v7,
      0,
      0,
      *((_QWORD *)SpinLock + 85),
      *((_QWORD *)SpinLock + 3),
      v8,
      6,
      *((_QWORD *)SpinLock + 84),
      (__int64)(SpinLock + 28),
      v9,
      16,
      v10 & 2,
      *((_WORD *)SpinLock + 85),
      SpinLock[68]);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v8);
  }
  else
  {
LABEL_19:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
