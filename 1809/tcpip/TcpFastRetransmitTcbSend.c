/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C005ED4C
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C005EFB0 (InetSendDatagramsOnPathAf.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005FB44 (TcpSackRetransmitTcbSend.c)
 *     TcpLocateTcbSend @ 0x1C006002C (TcpLocateTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 */

void __fastcall TcpFastRetransmitTcbSend(int *SpinLock, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  unsigned int v8; // esi
  char v9; // r9
  __int64 v10; // r14
  __int64 v11; // rdi
  bool v12; // zf
  unsigned __int8 v13[4]; // [rsp+88h] [rbp-9h] BYREF
  __int16 v14; // [rsp+8Ch] [rbp-5h] BYREF
  unsigned int v15[10]; // [rsp+90h] [rbp-1h] BYREF
  _QWORD v16[2]; // [rsp+B8h] [rbp+27h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = TcpQueryMicrosecondCount(LockArray_high, 0LL, a3, a4) / 0x3E8uLL;
  memset(v15, 0, sizeof(v15));
  v7 = SpinLock[31];
  ++SpinLock[245];
  v15[0] = v7;
  TcpLocateTcbSend(SpinLock, 0LL, v15);
  v8 = SpinLock[41];
  if ( v8 >= SpinLock[84] )
    v8 = SpinLock[84];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206F32 & 4) != 0 )
  {
    v16[0] = SpinLock;
    v16[1] = 0LL;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_FAST_RETRANSMIT_SEND,
      (unsigned int)v16,
      (_DWORD)SpinLock,
      v8,
      v15[0]);
  }
  v9 = TcpThFlags[SpinLock[27]];
  v14 = 0;
  v10 = TcpBeginTcbSend((__int64)SpinLock, v15, v8, v9, &v14, v13, LockArray_high, v6, 0LL);
  if ( v10 )
  {
    v11 = *((_QWORD *)SpinLock + 95);
    if ( v11 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock + 95));
    if ( (SpinLock[29] & 0x2000000) == 0
      || (v12 = (*((_BYTE *)SpinLock + 681) & 1) == 0, *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 4LL) += v8, v12) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
    }
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v10,
      0,
      0,
      *((_QWORD *)SpinLock + 94),
      *((_QWORD *)SpinLock + 3),
      v11,
      6,
      *((_QWORD *)SpinLock + 93),
      (__int64)(SpinLock + 28),
      v13[0],
      16,
      v14 & 2,
      *((_WORD *)SpinLock + 85),
      SpinLock[83]);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v11);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
