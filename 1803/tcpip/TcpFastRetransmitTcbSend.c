/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C006A538
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C00108EC (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsOnPathAf @ 0x1C006B484 (InetSendDatagramsOnPathAf.c)
 *     TcpSackRetransmitTcbSend @ 0x1C006CB74 (TcpSackRetransmitTcbSend.c)
 *     TcpLocateTcbSend @ 0x1C006D00C (TcpLocateTcbSend.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 */

void __fastcall TcpFastRetransmitTcbSend(__int64 a1)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // r9
  unsigned int v6; // esi
  __int64 v7; // r14
  __int64 v8; // rdi
  bool v9; // zf
  unsigned __int8 v10; // [rsp+88h] [rbp-9h] BYREF
  __int16 v11; // [rsp+8Ch] [rbp-5h] BYREF
  int v12[10]; // [rsp+90h] [rbp-1h] BYREF
  _QWORD v13[2]; // [rsp+B8h] [rbp+27h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  memset(v12, 0, sizeof(v12));
  v4 = *(_DWORD *)(a1 + 124);
  ++*(_DWORD *)(a1 + 772);
  v12[0] = v4;
  TcpLocateTcbSend(a1, 0LL, v12);
  v6 = *(_DWORD *)(a1 + 164);
  if ( v6 >= *(_DWORD *)(a1 + 280) )
    v6 = *(_DWORD *)(a1 + 280);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v13[0] = a1;
    v13[1] = 0LL;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_FAST_RETRANSMIT_SEND,
      (unsigned int)v13,
      a1,
      v6,
      v12[0]);
  }
  LOBYTE(v5) = TcpThFlags[*(int *)(a1 + 108)];
  v11 = 0;
  v7 = TcpBeginTcbSend(a1, v12, v6, v5, &v11, &v10, LockArray_high, v3, 0LL);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 688);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 688));
    if ( (*(_DWORD *)(a1 + 116) & 0x8000000) == 0
      || (v9 = (*(_BYTE *)(a1 + 609) & 4) == 0, *(_DWORD *)(*(_QWORD *)(a1 + 720) + 4LL) += v6, v9) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    }
    else
    {
      TcpSackRetransmitTcbSend(a1);
    }
    InetSendDatagramsOnPathAf(
      *(_QWORD *)(a1 + 16),
      v7,
      0,
      0,
      *(_QWORD *)(a1 + 680),
      *(_QWORD *)(a1 + 24),
      v8,
      6,
      *(_QWORD *)(a1 + 672),
      a1 + 112,
      v10,
      16,
      v11 & 2,
      *(_WORD *)(a1 + 170),
      *(_DWORD *)(a1 + 272));
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v8);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  }
}
