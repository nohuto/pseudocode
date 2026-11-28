/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C006AB0C
 * Callers:
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     InetSendDatagramsOnPathAf @ 0x1C006B484 (InetSendDatagramsOnPathAf.c)
 *     TcpTcbEcnCodepoint @ 0x1C006B588 (TcpTcbEcnCodepoint.c)
 *     TcpTcbEcnFlags @ 0x1C006B61C (TcpTcbEcnFlags.c)
 *     TcpComputeTcbRcvWnd @ 0x1C006B654 (TcpComputeTcbRcvWnd.c)
 *     TcpSetSendNblOobInfo @ 0x1C006B67C (TcpSetSendNblOobInfo.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     NlppIsCachedPathInformationValid @ 0x1C006B894 (NlppIsCachedPathInformationValid.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C00F0F50 (TcpipTransferActivityIDToNBL.c)
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, char *a2)
{
  char *v2; // rsi
  PKSPIN_LOCK v3; // rdi
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r15
  unsigned int v11; // r14d
  unsigned int v12; // ebp
  __int64 v13; // rax
  char *v14; // rax
  char *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-B8h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-B8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-B0h]
  char v21; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v22[2]; // [rsp+88h] [rbp-50h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x20000u;
  v2 = &v21;
  v3 = SpinLock;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 610) & 8) == 0 && (*((_DWORD *)SpinLock + 155) & 0x400) == 0
    || *((_DWORD *)SpinLock + 207) )
  {
    if ( v2 != &v21 )
      return;
    goto LABEL_29;
  }
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), SpinLock[3]) )
    TcpUpdatePathInfoTcb((__int64)v3, 0LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v22[1] = 0LL;
    BugCheckOnFailurea = *((_DWORD *)v3 + 31);
    v22[0] = v3;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECTION_KEEPALIVE,
      (unsigned int)v22,
      (_DWORD)v3,
      BugCheckOnFailurea,
      0);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbAndTraceInternal((_DWORD)v3, 4, *((_DWORD *)v3 + 146), MicrosecondCount / 0x3E8, LockArray_high, 4);
  *(_QWORD *)Priority = 0LL;
  BugCheckOnFailure = TcpSendDatagramsComplete;
  v6 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 21LL, 8LL);
  *(_QWORD *)v2 = v6;
  if ( !v6 )
  {
    if ( v2 != &v21 )
      return;
    SpinLock = v3;
LABEL_29:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v8, v7, v9) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 16LL) + 10LL)
              + *(_QWORD *)(*(_QWORD *)v2 + 16LL)
              + 16LL) = 0LL;
  v10 = *(_QWORD *)(*(_QWORD *)v2 + 8LL);
  TcpSetSendNblOobInfo(v3);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*(_QWORD *)v2, v3, 24LL);
  v11 = *((_DWORD *)v3 + 31) - 1;
  v12 = (unsigned int)TcpComputeTcbRcvWnd(v3) >> *((_BYTE *)v3 + 617);
  if ( v12 > 0xFFFF )
    LOWORD(v12) = -1;
  v13 = *(_QWORD *)(v10 + 8);
  if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
    v14 = *(char **)(v13 + 24);
  else
    v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
  v15 = &v14[*(unsigned int *)(v10 + 16)];
  *(_WORD *)v15 = *((_WORD *)v3 + 56);
  *((_WORD *)v15 + 1) = *((_WORD *)v3 + 57);
  *((_DWORD *)v15 + 1) = _byteswap_ulong(v11);
  *((_DWORD *)v15 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 86));
  v15[13] = TcpTcbEcnFlags(v3, v11, 1LL) | 0x10;
  *((_WORD *)v15 + 7) = __ROR2__(v12, 8);
  v15[12] = 80;
  *((_DWORD *)v15 + 4) = 0;
  v15[20] = 0;
  TcpTcbEcnCodepoint(v16, v11, 1LL, v10 + 80, BugCheckOnFailure, *(_QWORD *)Priority);
  if ( v2 == &v21 )
  {
    v17 = v3[86];
    if ( v17 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v3[2] + 48) + 152LL))(v3[86]);
    _InterlockedIncrement((volatile signed __int32 *)v3 + 26);
    KeReleaseSpinLockFromDpcLevel(v3);
    InetSendDatagramsOnPathAf(
      v3[2],
      *(_QWORD *)v2,
      0,
      0,
      v3[85],
      v3[3],
      v17,
      6,
      v3[84],
      (__int64)(v3 + 14),
      21,
      16,
      0,
      *((_WORD *)v3 + 85),
      *((_DWORD *)v3 + 68));
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[2] + 48) + 160LL))(v17);
    TcpDereferenceTcb(v3);
  }
}
