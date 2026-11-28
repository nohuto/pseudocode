/*
 * XREFs of TcpLoopbackTcbSend @ 0x1C013758C
 * Callers:
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C01370F4 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C0137CAC (TcpResumeLoopbackTcbSend.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C013AD5C (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpAcceptFin @ 0x1C003A80C (TcpAcceptFin.c)
 *     TcpAbortTcbDelivery @ 0x1C004926C (TcpAbortTcbDelivery.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0050648 (NlppIsCachedPathInformationValid.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     InetInspectOffload @ 0x1C0132DB4 (InetInspectOffload.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01365D4 (McTemplateK0pqqqqqqqq.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C013A250 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C01407EC (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0140B98 (TcpDeliverLoopbackFinToClient.c)
 */

void __fastcall TcpLoopbackTcbSend(_BYTE *SpinLock, KIRQL a2)
{
  PKSPIN_LOCK v3; // rdi
  unsigned int v4; // edx
  __int64 v5; // rax
  KSPIN_LOCK v6; // r12
  char v7; // r15
  KSPIN_LOCK v8; // r14
  KSPIN_LOCK v9; // r13
  char v10; // al
  char v11; // r15
  __int64 v12; // rsi
  KIRQL v13; // bp
  __int64 *v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  int v18; // edx
  __int16 v19; // ax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-B8h]
  __int64 v23; // [rsp+28h] [rbp-B0h]
  __int64 v24; // [rsp+30h] [rbp-A8h]
  __int64 v25; // [rsp+38h] [rbp-A0h]
  __int64 v26; // [rsp+40h] [rbp-98h]
  __int64 v27; // [rsp+48h] [rbp-90h]
  __int64 v28; // [rsp+50h] [rbp-88h]
  __int64 v29; // [rsp+58h] [rbp-80h]
  __int64 v30; // [rsp+60h] [rbp-78h]
  KSPIN_LOCK v31; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int128 v32; // [rsp+80h] [rbp-58h] BYREF

  v3 = (PKSPIN_LOCK)SpinLock;
  if ( (SpinLock[642] & 0x10) == 0 )
    goto LABEL_2;
  v4 = *((_DWORD *)SpinLock + 29);
  if ( (v4 & 0x100000) != 0 )
  {
    *((_DWORD *)SpinLock + 29) = v4 | 0x4000;
LABEL_2:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    return;
  }
  while ( 1 )
  {
    v5 = *((int *)v3 + 27);
    v6 = v3[36];
    *((_DWORD *)v3 + 29) = v4 & 0xFFFFBFFF;
    v7 = TcpThFlags[v5];
    if ( v6 )
    {
      v8 = v3[37];
      v9 = v3[38];
      v3[37] = 0LL;
      v3[38] = 0LL;
      v3[36] = 0LL;
    }
    else
    {
      v9 = 0LL;
      v6 = 0LL;
      v8 = 0LL;
    }
    v31 = v8;
    v10 = v7 & 2;
    v11 = v7 & 1;
    if ( !v6 && !(v11 + (v10 != 0)) )
    {
LABEL_33:
      SpinLock = v3;
      goto LABEL_2;
    }
    v12 = v3[4];
    _InterlockedAdd((volatile signed __int32 *)(v12 + 104), 1u);
    *((_DWORD *)v3 + 29) |= 0x100000u;
    KeReleaseSpinLock(v3, a2);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12);
    if ( (*(_BYTE *)(v12 + 120) & 2) != 0 )
      break;
    if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(v12 + 172), *(_DWORD **)(v12 + 24)) )
    {
      TcpUpdatePathInfoTcb(v12, 0LL);
      v14 = *(__int64 **)(v12 + 24);
    }
    if ( (int)InetInspectOffload(
                v12,
                *(_QWORD *)(v12 + 704),
                *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL),
                v15,
                *(_WORD *)(v12 + 112),
                *(_WORD *)(v12 + 114),
                v14,
                *(_QWORD *)(v12 + 720),
                0,
                1,
                0LL,
                0,
                v30,
                0LL) < 0 )
    {
      v20 = -1073741247;
      TcpAbortTcbDelivery((_DWORD *)v12, -1073741247);
      goto LABEL_38;
    }
    *(_QWORD *)(v12 + 416) += v6;
    if ( v8 )
    {
      if ( *(_QWORD *)(v12 + 440) )
        **(_QWORD **)(v12 + 448) = v8;
      else
        *(_QWORD *)(v12 + 440) = v8;
      *(_QWORD *)(v12 + 448) = v9;
    }
    if ( v11 )
    {
      *(_WORD *)(v12 + 120) |= 8u;
      TcpAcceptFin((PKSPIN_LOCK)v12, v16);
    }
    if ( (byte_1C020ACB2 & 8) != 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 321) & 0x200) != 0) )
    {
      v32 = 0uLL;
      v17 = TcpComputeRtoTcbSendInternal((__int64)v3, 1);
      LODWORD(v29) = *((_DWORD *)v3 + 94);
      LODWORD(v28) = v17;
      LODWORD(v27) = *((_DWORD *)v3 + 139) >> 2;
      LODWORD(v26) = *((_DWORD *)v3 + 138) >> 3;
      LODWORD(v25) = *((_DWORD *)v3 + 32);
      LODWORD(v24) = v6;
      LODWORD(v23) = *((_DWORD *)v3 + 37);
      LODWORD(v22) = *((_DWORD *)v3 + 48);
      v32 = (unsigned __int64)v3;
      McTemplateK0pqqqqqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SEND,
        (const GUID *)&v32,
        v3,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29);
    }
    if ( *(_QWORD *)(v12 + 416) )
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
      TcpFinAcknowledged((unsigned int *)v3, v18);
    v19 = *((_WORD *)v3 + 60);
    v4 = *((_DWORD *)v3 + 29) & 0xFFEFFFFF;
    *((_DWORD *)v3 + 29) = v4;
    if ( (v19 & 2) != 0 || (v4 & 0x4000) == 0 )
      goto LABEL_33;
  }
  if ( (*(_DWORD *)(v12 + 644) & 8) != 0 )
    v20 = -1073741299;
  else
    v20 = (*(_DWORD *)(v12 + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
LABEL_38:
  KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
  TcpCompleteLoopbackTcbSendBlock(&v31, v21, v20);
  TcpDereferenceTcb(v12);
}
