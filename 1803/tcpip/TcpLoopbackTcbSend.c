/*
 * XREFs of TcpLoopbackTcbSend @ 0x1C00EFB10
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00EF690 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00F0534 (TcpResumeLoopbackTcbSend.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C00F4120 (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C006B894 (NlppIsCachedPathInformationValid.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetInspectOffload @ 0x1C00E9C34 (InetInspectOffload.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C00EEBD4 (McTemplateK0pqqqqqqqq.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00F3438 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00FA99C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C00FAD24 (TcpDeliverLoopbackFinToClient.c)
 *     TcpFinAcknowledged @ 0x1C010EE70 (TcpFinAcknowledged.c)
 */

void __fastcall TcpLoopbackTcbSend(_BYTE *SpinLock, KIRQL a2)
{
  PKSPIN_LOCK v3; // rdi
  unsigned int v4; // edx
  __int64 v5; // rax
  KSPIN_LOCK v6; // r12
  unsigned __int8 v7; // r15
  KSPIN_LOCK v8; // r14
  KSPIN_LOCK v9; // r13
  char v10; // al
  char v11; // r15
  __int64 v12; // rsi
  KIRQL v13; // bp
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  bool v18; // cf
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-B8h]
  __int64 v22; // [rsp+28h] [rbp-B0h]
  __int64 v23; // [rsp+30h] [rbp-A8h]
  __int64 v24; // [rsp+38h] [rbp-A0h]
  __int64 v25; // [rsp+40h] [rbp-98h]
  __int64 v26; // [rsp+48h] [rbp-90h]
  __int64 v27; // [rsp+50h] [rbp-88h]
  __int64 v28; // [rsp+58h] [rbp-80h]
  __int64 v29; // [rsp+60h] [rbp-78h]
  KSPIN_LOCK v30; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int128 v31; // [rsp+80h] [rbp-58h] BYREF

  v3 = (PKSPIN_LOCK)SpinLock;
  if ( (SpinLock[618] & 0x10) == 0 )
    goto LABEL_2;
  v4 = *((_DWORD *)SpinLock + 29);
  if ( (v4 & 0x400000) != 0 )
  {
    *((_DWORD *)SpinLock + 29) = v4 | 0x10000;
LABEL_2:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    return;
  }
  while ( 1 )
  {
    v5 = *((int *)v3 + 27);
    v6 = v3[35];
    *((_DWORD *)v3 + 29) = v4 & 0xFFFEFFFF;
    v7 = TcpThFlags[v5];
    if ( v6 )
    {
      v8 = v3[36];
      v9 = v3[37];
      v3[36] = 0LL;
      v3[37] = 0LL;
      v3[35] = 0LL;
    }
    else
    {
      v9 = 0LL;
      v6 = 0LL;
      v8 = 0LL;
    }
    v30 = v8;
    v10 = v7 & 2;
    v11 = v7 & 1;
    if ( !v6 && !(v11 + (v10 != 0)) )
    {
LABEL_33:
      SpinLock = v3;
      goto LABEL_2;
    }
    v12 = v3[4];
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
    *((_DWORD *)v3 + 29) |= 0x400000u;
    KeReleaseSpinLock(v3, a2);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12);
    if ( (*(_BYTE *)(v12 + 120) & 2) != 0 )
      break;
    if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(v12 + 172), *(_DWORD **)(v12 + 24)) )
    {
      TcpUpdatePathInfoTcb(v12, 0LL);
      v14 = *(_QWORD *)(v12 + 24);
    }
    if ( (int)InetInspectOffload(
                v12,
                *(_QWORD *)(v12 + 672),
                *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL),
                v15,
                *(_WORD *)(v12 + 112),
                *(_WORD *)(v12 + 114),
                v14,
                *(_QWORD *)(v12 + 688),
                0,
                1,
                0LL,
                0,
                v29,
                0LL) < 0 )
    {
      v19 = -1073741247;
      TcpAbortTcbDelivery(v12, -1073741247);
      goto LABEL_38;
    }
    *(_QWORD *)(v12 + 400) += v6;
    if ( v8 )
    {
      if ( *(_QWORD *)(v12 + 424) )
        **(_QWORD **)(v12 + 432) = v8;
      else
        *(_QWORD *)(v12 + 424) = v8;
      *(_QWORD *)(v12 + 432) = v9;
    }
    if ( v11 )
    {
      *(_WORD *)(v12 + 120) |= 8u;
      LOBYTE(v16) = 1;
      TcpAcceptFin((_DWORD *)v12, v16, 0LL);
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 309) & 0x200) != 0) )
    {
      v17 = TcpComputeRtoTcbSendInternal((__int64)v3, 1);
      LODWORD(v28) = *((_DWORD *)v3 + 90);
      LODWORD(v27) = v17;
      LODWORD(v26) = *((_DWORD *)v3 + 133) >> 2;
      LODWORD(v25) = *((_DWORD *)v3 + 132) >> 3;
      LODWORD(v24) = *((_DWORD *)v3 + 32);
      LODWORD(v23) = v6;
      LODWORD(v22) = *((_DWORD *)v3 + 37);
      LODWORD(v21) = *((_DWORD *)v3 + 48);
      v31 = (unsigned __int64)v3;
      McTemplateK0pqqqqqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SEND,
        (const GUID *)&v31,
        v3,
        v21,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28);
    }
    if ( *(_QWORD *)(v12 + 400) )
    {
      TcpDeliverLoopbackDataToClient((PKSPIN_LOCK)v12);
    }
    else if ( (*(_DWORD *)(v12 + 116) & 0x80u) != 0 )
    {
      TcpDeliverLoopbackFinToClient((PKSPIN_LOCK)v12);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
    a2 = KeAcquireSpinLockRaiseToDpc(v3);
    TcpDereferenceTcb(v12);
    if ( v11 )
      TcpFinAcknowledged(v3);
    v4 = *((_DWORD *)v3 + 29) & 0xFFBFFFFF;
    v18 = (v3[15] & 2) != 0;
    *((_DWORD *)v3 + 29) = v4;
    if ( v18 || (v4 & 0x10000) == 0 )
      goto LABEL_33;
  }
  if ( (*(_DWORD *)(v12 + 620) & 0x10) != 0 )
    v19 = -1073741299;
  else
    v19 = (*(_DWORD *)(v12 + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
LABEL_38:
  KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
  TcpCompleteLoopbackTcbSendBlock(&v30, v20, v19);
  TcpDereferenceTcb(v12);
}
