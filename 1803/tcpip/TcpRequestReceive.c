/*
 * XREFs of TcpRequestReceive @ 0x1C00665F0
 * Callers:
 *     TcpTlConnectionReceive @ 0x1C00665B0 (TcpTlConnectionReceive.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C00FA7E8 (TcpAllocateUrgentTcbDelivery.c)
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 *     OlmCreateOcb @ 0x1C0100DC8 (OlmCreateOcb.c)
 *     OlmNotifyUploadIndicate @ 0x1C01022A4 (OlmNotifyUploadIndicate.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 */

__int64 __fastcall TcpRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2)
{
  KIRQL v4; // al
  unsigned int v5; // r15d
  int v6; // r8d
  KIRQL v7; // r12
  PKSPIN_LOCK v8; // rsi
  int v9; // ecx
  __int64 v10; // rbx
  KSPIN_LOCK v11; // rdx
  KSPIN_LOCK v12; // rcx
  __int64 v13; // rbx
  char v14; // bp
  int v15; // eax
  __int64 result; // rax
  int v17; // eax
  __int16 v18; // cx
  _QWORD v19[2]; // [rsp+78h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 16) & 1;
  v7 = v4;
  if ( (*((_BYTE *)SpinLock + 610) & 0x10) != 0 )
  {
    v8 = 0LL;
    if ( !v6 )
      v8 = SpinLock + 47;
  }
  else if ( v6 )
  {
    if ( !SpinLock[60] && !TcpAllocateUrgentTcbDelivery(SpinLock) )
      goto LABEL_34;
    v8 = (PKSPIN_LOCK)SpinLock[60];
  }
  else
  {
    v8 = SpinLock + 47;
  }
  if ( !v8 )
  {
    KeReleaseSpinLock(SpinLock, v7);
    return 3221225485LL;
  }
  if ( (SpinLock[15] & 2) != 0 )
  {
    v17 = *((_DWORD *)SpinLock + 29);
    if ( (v17 & 0x200) != 0 )
    {
      v5 = -1073741299;
    }
    else if ( (v17 & 0x400) != 0 || (v17 & 0x100) == 0 )
    {
      v5 = -1073741247;
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock(SpinLock, v7);
    return v5;
  }
  if ( v8[3] )
    goto LABEL_10;
  v9 = *((_DWORD *)SpinLock + 29);
  if ( (v9 & 0x100) != 0 )
  {
LABEL_27:
    KeReleaseSpinLock(SpinLock, v7);
    result = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    return result;
  }
  if ( v8 == SpinLock + 47 )
  {
    if ( (v9 & 0x800000) != 0 )
      goto LABEL_10;
  }
  else if ( (v9 & 0x1000000) != 0 )
  {
    goto LABEL_10;
  }
  if ( (v9 & 0x80u) != 0 )
    goto LABEL_27;
LABEL_10:
  v10 = FsbAllocateAtDpcLevel(qword_1C01ECB88);
  if ( !v10 )
  {
LABEL_34:
    KeReleaseSpinLock(SpinLock, v7);
    return 3221225495LL;
  }
  *(_QWORD *)v10 = 0LL;
  *(_QWORD *)(v10 + 8) = 0LL;
  *(_QWORD *)(v10 + 16) = 0LL;
  *(_QWORD *)(v10 + 24) = 0LL;
  *(_QWORD *)(v10 + 32) = 0LL;
  *(_QWORD *)(v10 + 40) = 0LL;
  *(_QWORD *)(v10 + 48) = 0LL;
  *(_QWORD *)(v10 + 56) = 0LL;
  *(_QWORD *)(v10 + 64) = 0LL;
  *(_QWORD *)v10 = *(_QWORD *)a2;
  *(_QWORD *)(v10 + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v10 + 24) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(v10 + 16) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(v10 + 28) = *(_DWORD *)(a2 + 32);
  *(_QWORD *)(v10 + 32) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(v10 + 48) = 0LL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v19[0] = SpinLock;
    v19[1] = 0LL;
    McTemplateK0ppppqpqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RECEIVE_REQUEST,
      (unsigned int)v19,
      (_DWORD)SpinLock,
      (char)v8,
      v10,
      *(_QWORD *)(a2 + 40),
      *(_DWORD *)(a2 + 16),
      0,
      0,
      0,
      0,
      *((_DWORD *)SpinLock + 86));
  }
  if ( v8[1] )
    *(_QWORD *)(v8[2] + 64) = v10;
  else
    v8[1] = v10;
  v8[2] = v10;
  v11 = SpinLock[88];
  v12 = v11;
  v13 = *(_QWORD *)(v10 + 32);
  v14 = *(_BYTE *)(a2 + 16) & 4;
  if ( v11 && (*(_DWORD *)(v11 + 80) & 2) == 0 )
  {
    v18 = v13;
    if ( (unsigned int)v13 >= 0xFFFF )
      v18 = -2;
    *(_WORD *)(v11 + 86) = *(_WORD *)(v11 + 88);
    *(_WORD *)(v11 + 88) = v18;
    v12 = SpinLock[88];
  }
  if ( !v12 )
  {
    if ( !(unsigned __int8)OlmCreateOcb(SpinLock) )
    {
      v15 = 0;
      goto LABEL_22;
    }
    v12 = SpinLock[88];
LABEL_55:
    *(_QWORD *)(v12 + 112) += v13;
    if ( *(_DWORD *)(v12 + 16) && v14 )
    {
      OlmNotifyUploadIndicate(SpinLock);
      v15 = 2;
    }
    else
    {
      v15 = DoStateBasedProcessing(v12, v7);
    }
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(v12 + 80) & 2) == 0 )
    goto LABEL_55;
  v15 = 0;
LABEL_22:
  if ( v15 )
  {
    if ( v15 == 1 )
      TcpOffloadReceiveRequest(SpinLock);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    TcpDeliverInput(SpinLock);
    if ( !*((_DWORD *)SpinLock + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 64);
      }
      else
      {
        SpinLock[64] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(SpinLock + 64);
      }
    }
  }
  return 259LL;
}
