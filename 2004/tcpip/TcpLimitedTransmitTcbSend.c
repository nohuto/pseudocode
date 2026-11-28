/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C005C0A8
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005CE8C (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000AE80 (TcpUpdatePathInfoTcb.c)
 *     InetSendDatagramsOnPathAf @ 0x1C005D800 (InetSendDatagramsOnPathAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C005E558 (NlppIsCachedPathInformationValid.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // r10d
  unsigned int v7; // r8d
  __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned int v10; // [rsp+28h] [rbp-90h]
  _BYTE v11[4]; // [rsp+80h] [rbp-38h] BYREF
  __int16 v12; // [rsp+84h] [rbp-34h] BYREF
  __int128 v13; // [rsp+88h] [rbp-30h] BYREF

  v11[0] = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[43], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  v4 = SpinLock[41];
  v5 = SpinLock[37];
  if ( (SpinLock[29] & 0x100000) == 0 )
  {
    v6 = SpinLock[31];
    if ( v5 >= SpinLock[48] + 2 * v4 )
      v5 = SpinLock[48] + 2 * v4;
    if ( (int)(v4 + SpinLock[33] - v5 - v6) <= 0 && (int)(v4 + SpinLock[33] - SpinLock[84] - v6) <= 0 )
    {
      v7 = SpinLock[41];
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v7 = SpinLock[41];
        if ( (byte_1C0206D42 & 4) != 0 )
        {
          v10 = SpinLock[32];
          v13 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
            (unsigned int)&v13,
            (_DWORD)SpinLock,
            v4,
            v10);
          v7 = SpinLock[41];
        }
      }
      v12 = 0;
      v8 = TcpBeginTcbSend((unsigned __int64)SpinLock, 0LL, v7, 16, &v12, v11, LockArray_high, v3, 0LL);
      if ( v8 )
      {
        v9 = *((_QWORD *)SpinLock + 97);
        if ( v9 )
          (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL))(*((_QWORD *)SpinLock + 97));
        SpinLock[29] |= 0x100000u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        InetSendDatagramsOnPathAf(
          *((_QWORD *)SpinLock + 2),
          v8,
          0,
          0,
          *((_QWORD *)SpinLock + 96),
          *((_QWORD *)SpinLock + 3),
          v9,
          6,
          *((_QWORD *)SpinLock + 95),
          (__int64)(SpinLock + 28),
          v11[0],
          16,
          v12 & 2,
          *((_WORD *)SpinLock + 85),
          SpinLock[83]);
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v9);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        SpinLock[29] &= ~0x100000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
