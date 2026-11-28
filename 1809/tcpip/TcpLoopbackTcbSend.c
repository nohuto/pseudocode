/*
 * XREFs of TcpLoopbackTcbSend @ 0x1C0135054
 * Callers:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0134BBC (TcpEnqueueLoopbackTcbSend.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C0135798 (TcpResumeLoopbackTcbSend.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C013878C (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0060008 (NlppIsCachedPathInformationValid.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetInspectOffload @ 0x1C0130B14 (InetInspectOffload.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01342B8 (McTemplateK0pqqqqqqqq.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0137D00 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C013F04C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C013F3EC (TcpDeliverLoopbackFinToClient.c)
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
  int v16; // edx
  __int64 v17; // r8
  int v18; // eax
  int v19; // edx
  __int16 v20; // ax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-B8h]
  __int64 v24; // [rsp+28h] [rbp-B0h]
  __int64 v25; // [rsp+30h] [rbp-A8h]
  __int64 v26; // [rsp+38h] [rbp-A0h]
  __int64 v27; // [rsp+40h] [rbp-98h]
  __int64 v28; // [rsp+48h] [rbp-90h]
  __int64 v29; // [rsp+50h] [rbp-88h]
  __int64 v30; // [rsp+58h] [rbp-80h]
  __int64 v31; // [rsp+60h] [rbp-78h]
  KSPIN_LOCK v32; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int128 v33; // [rsp+80h] [rbp-58h] BYREF

  v3 = (PKSPIN_LOCK)SpinLock;
  if ( (SpinLock[690] & 0x10) == 0 )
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
    v6 = v3[42];
    *((_DWORD *)v3 + 29) = v4 & 0xFFFFBFFF;
    v7 = TcpThFlags[v5];
    if ( v6 )
    {
      v8 = v3[43];
      v9 = v3[44];
      v3[43] = 0LL;
      v3[44] = 0LL;
      v3[42] = 0LL;
    }
    else
    {
      v9 = 0LL;
      v6 = 0LL;
      v8 = 0LL;
    }
    v32 = v8;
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
      v14 = *(_QWORD *)(v12 + 24);
    }
    if ( (int)InetInspectOffload(
                v12,
                *(_QWORD *)(v12 + 744),
                *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL),
                v15,
                *(_WORD *)(v12 + 112),
                *(_WORD *)(v12 + 114),
                v14,
                *(_QWORD *)(v12 + 760),
                0,
                1,
                0,
                0,
                v31,
                0LL) < 0 )
    {
      v21 = -1073741247;
      TcpAbortTcbDelivery((_DWORD *)v12, -1073741247);
      goto LABEL_38;
    }
    *(_QWORD *)(v12 + 464) += v6;
    if ( v8 )
    {
      if ( *(_QWORD *)(v12 + 488) )
        **(_QWORD **)(v12 + 496) = v8;
      else
        *(_QWORD *)(v12 + 488) = v8;
      *(_QWORD *)(v12 + 496) = v9;
    }
    if ( v11 )
    {
      *(_WORD *)(v12 + 120) |= 8u;
      TcpAcceptFin(v12, v16, v17);
    }
    if ( (byte_1C0206F32 & 8) != 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 345) & 0x200) != 0) )
    {
      v18 = TcpComputeRtoTcbSendInternal((__int64)v3, 1);
      LODWORD(v30) = *((_DWORD *)v3 + 106);
      LODWORD(v29) = v18;
      LODWORD(v28) = *((_DWORD *)v3 + 151) >> 2;
      LODWORD(v27) = *((_DWORD *)v3 + 150) >> 3;
      LODWORD(v26) = *((_DWORD *)v3 + 32);
      LODWORD(v25) = v6;
      LODWORD(v24) = *((_DWORD *)v3 + 37);
      LODWORD(v23) = *((_DWORD *)v3 + 48);
      v33 = (unsigned __int64)v3;
      McTemplateK0pqqqqqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SEND,
        (const GUID *)&v33,
        v3,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29,
        v30);
    }
    if ( *(_QWORD *)(v12 + 464) )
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
      TcpFinAcknowledged((unsigned __int16 *)v3, v19);
    v20 = *((_WORD *)v3 + 60);
    v4 = *((_DWORD *)v3 + 29) & 0xFFEFFFFF;
    *((_DWORD *)v3 + 29) = v4;
    if ( (v20 & 2) != 0 || (v4 & 0x4000) == 0 )
      goto LABEL_33;
  }
  if ( (*(_DWORD *)(v12 + 692) & 8) != 0 )
    v21 = -1073741299;
  else
    v21 = (*(_DWORD *)(v12 + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
LABEL_38:
  KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
  TcpCompleteLoopbackTcbSendBlock(&v32, v22, v21);
  TcpDereferenceTcb(v12);
}
