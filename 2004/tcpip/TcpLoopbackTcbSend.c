/*
 * XREFs of TcpLoopbackTcbSend @ 0x1C00FEDCC
 * Callers:
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FE920 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00FF768 (TcpResumeLoopbackTcbSend.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C010296C (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C000AE80 (TcpUpdatePathInfoTcb.c)
 *     TcpAcceptFin @ 0x1C002F1B8 (TcpAcceptFin.c)
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpComputeRtoTcb @ 0x1C005C850 (TcpComputeRtoTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C005E558 (NlppIsCachedPathInformationValid.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     InetInspectOffload @ 0x1C00F05C0 (InetInspectOffload.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1C00FDD24 (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0102100 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C010911C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C01094CC (TcpDeliverLoopbackFinToClient.c)
 *     TcpFinAcknowledged @ 0x1C01147B4 (TcpFinAcknowledged.c)
 */

void __fastcall TcpLoopbackTcbSend(_BYTE *SpinLock, KIRQL a2)
{
  KIRQL v2; // bp
  PKSPIN_LOCK v3; // rsi
  unsigned int v4; // edx
  __int64 v5; // rax
  KSPIN_LOCK v6; // r12
  unsigned __int8 v7; // r15
  KSPIN_LOCK v8; // r14
  KSPIN_LOCK v9; // r13
  char v10; // al
  char v11; // r15
  __int64 v12; // rdi
  KIRQL v13; // bp
  __int64 *v14; // rdx
  __int64 v15; // r9
  int v16; // edx
  int v17; // eax
  __int16 v18; // ax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-A8h]
  __int64 v22; // [rsp+28h] [rbp-A0h]
  __int64 v23; // [rsp+30h] [rbp-98h]
  __int64 v24; // [rsp+38h] [rbp-90h]
  __int64 v25; // [rsp+40h] [rbp-88h]
  __int64 v26; // [rsp+48h] [rbp-80h]
  __int64 v27; // [rsp+50h] [rbp-78h]
  __int64 v28; // [rsp+58h] [rbp-70h]
  __int64 v29; // [rsp+60h] [rbp-68h]
  KSPIN_LOCK v30; // [rsp+70h] [rbp-58h] BYREF
  GUID v31; // [rsp+78h] [rbp-50h] BYREF

  v2 = a2;
  v3 = (PKSPIN_LOCK)SpinLock;
  if ( (SpinLock[690] & 0x10) == 0 )
    goto LABEL_2;
  v4 = *((_DWORD *)SpinLock + 29);
  if ( (v4 & 0x100000) != 0 )
  {
    *((_DWORD *)SpinLock + 29) = v4 | 0x4000;
    a2 = v2;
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
    v30 = v8;
    v10 = v7 & 2;
    v11 = v7 & 1;
    if ( !v6 && !(v11 + (v10 != 0)) )
    {
LABEL_33:
      a2 = v2;
      SpinLock = v3;
      goto LABEL_2;
    }
    v12 = v3[4];
    _InterlockedAdd((volatile signed __int32 *)(v12 + 104), 1u);
    *((_DWORD *)v3 + 29) |= 0x100000u;
    KeReleaseSpinLock(v3, v2);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12);
    if ( (*(_BYTE *)(v12 + 120) & 2) != 0 )
      break;
    if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(v12 + 172), *(_DWORD **)(v12 + 24)) )
    {
      TcpUpdatePathInfoTcb(v12, 0LL, 0LL);
      v14 = *(__int64 **)(v12 + 24);
    }
    if ( (int)InetInspectOffload(
                v12,
                *(KSPIN_LOCK **)(v12 + 760),
                *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL),
                v15,
                *(_WORD *)(v12 + 112),
                *(_WORD *)(v12 + 114),
                v14,
                *(_QWORD *)(v12 + 776),
                0,
                1,
                0LL,
                0,
                v29,
                0LL) < 0 )
    {
      v19 = -1073741247;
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
      TcpAcceptFin((_DWORD *)v12, v16);
    }
    if ( (byte_1C0206D42 & 8) != 0
      && dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 345) & 0x200) != 0) )
    {
      *(_QWORD *)v31.Data4 = 0LL;
      *(_QWORD *)&v31.Data1 = v3;
      v17 = TcpComputeRtoTcb((__int64)v3);
      LODWORD(v28) = *((_DWORD *)v3 + 106);
      LODWORD(v27) = v17;
      LODWORD(v26) = *((_DWORD *)v3 + 151) >> 2;
      LODWORD(v25) = *((_DWORD *)v3 + 150) >> 3;
      LODWORD(v24) = *((_DWORD *)v3 + 32);
      LODWORD(v23) = v6;
      LODWORD(v22) = *((_DWORD *)v3 + 37);
      LODWORD(v21) = *((_DWORD *)v3 + 48);
      McTemplateK0pqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)v25,
        &v31,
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
    if ( *(_QWORD *)(v12 + 464) )
    {
      TcpDeliverLoopbackDataToClient((PKSPIN_LOCK)v12);
    }
    else if ( (*(_DWORD *)(v12 + 116) & 0x80u) != 0 )
    {
      TcpDeliverLoopbackFinToClient((PKSPIN_LOCK)v12);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
    v2 = KeAcquireSpinLockRaiseToDpc(v3);
    TcpDereferenceTcb(v12);
    if ( v11 )
      TcpFinAcknowledged(v3);
    v18 = *((_WORD *)v3 + 60);
    v4 = *((_DWORD *)v3 + 29) & 0xFFEFFFFF;
    *((_DWORD *)v3 + 29) = v4;
    if ( (v18 & 2) != 0 || (v4 & 0x4000) == 0 )
      goto LABEL_33;
  }
  if ( (*(_DWORD *)(v12 + 692) & 8) != 0 )
    v19 = -1073741299;
  else
    v19 = (*(_DWORD *)(v12 + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
LABEL_38:
  KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
  TcpCompleteLoopbackTcbSendBlock(&v30, v20, v19);
  TcpDereferenceTcb(v12);
}
