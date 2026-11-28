/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C005E9EC
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C005EFB0 (InetSendDatagramsOnPathAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0060008 (NlppIsCachedPathInformationValid.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned int *SpinLock, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v6; // rdi
  unsigned int v7; // r9d
  unsigned int v8; // edx
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned __int8 v13[4]; // [rsp+80h] [rbp-38h] BYREF
  __int16 v14; // [rsp+84h] [rbp-34h] BYREF
  __int128 v15; // [rsp+88h] [rbp-30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = TcpQueryMicrosecondCount(LockArray_high, 0LL, a3, a4) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[43], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  v7 = SpinLock[41];
  v8 = SpinLock[37];
  v9 = SpinLock[31];
  if ( v8 >= SpinLock[48] + 2 * v7 )
    v8 = SpinLock[48] + 2 * v7;
  if ( (int)(v7 + SpinLock[33] - v8 - v9) > 0 || (int)(v7 + SpinLock[33] - SpinLock[84] - v9) > 0 )
    goto LABEL_7;
  v10 = SpinLock[41];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v10 = SpinLock[41];
    if ( (byte_1C0206F32 & 4) != 0 )
    {
      v15 = (unsigned __int64)SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
        (unsigned int)&v15,
        (_DWORD)SpinLock,
        v7,
        SpinLock[32]);
      v10 = SpinLock[41];
    }
  }
  v14 = 0;
  v11 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v10, 16, &v14, v13, LockArray_high, v6, 0LL);
  if ( v11 )
  {
    v12 = *((_QWORD *)SpinLock + 95);
    if ( v12 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock + 95));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v11,
      0,
      0,
      *((_QWORD *)SpinLock + 94),
      *((_QWORD *)SpinLock + 3),
      v12,
      6,
      *((_QWORD *)SpinLock + 93),
      (__int64)(SpinLock + 28),
      v13[0],
      16,
      v14 & 2,
      *((_WORD *)SpinLock + 85),
      SpinLock[83]);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v12);
  }
  else
  {
LABEL_7:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
