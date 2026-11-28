/*
 * XREFs of TcpActivateDelegatedTcb @ 0x1C00F28D4
 * Callers:
 *     TcpFailOffload @ 0x1C010B564 (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 *     TcpOffloadComplete @ 0x1C010C040 (TcpOffloadComplete.c)
 *     TcpUploadComplete @ 0x1C010E2A0 (TcpUploadComplete.c)
 * Callees:
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C005D3EC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C0069E88 (TcpFlushRequestReceive.c)
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpRestartTcbSend @ 0x1C00F0200 (TcpRestartTcbSend.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C00F54D0 (TcpLastAckToClosedStateTcb.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C00FB890 (TcpNotifyDisconnectDelivery.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C00FBB08 (TcpRestartNormalTcbDelivery.c)
 *     OlmGetNlInterface @ 0x1C010159C (OlmGetNlInterface.c)
 *     OlmNotifyShutdown @ 0x1C0102228 (OlmNotifyShutdown.c)
 *     OlmQueryResetOption @ 0x1C0102E3C (OlmQueryResetOption.c)
 *     OlmReinstateConnection @ 0x1C0103318 (OlmReinstateConnection.c)
 *     TcpFinAcknowledged @ 0x1C010EE70 (TcpFinAcknowledged.c)
 *     TcpTcbReplayReceive @ 0x1C010F87C (TcpTcbReplayReceive.c)
 *     TcpRestoreTcbInput @ 0x1C010FDE4 (TcpRestoreTcbInput.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0110A20 (TcpTryToIncreaseTcbRcvWnd.c)
 */

bool __fastcall TcpActivateDelegatedTcb(_DWORD *SpinLock, __int64 a2, int a3, KIRQL a4, __int64 a5)
{
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  char v12; // r14
  unsigned __int64 MicrosecondCount; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  KSPIN_LOCK v16; // rsi
  int v17; // ecx
  int v18; // ebp
  unsigned int v19; // edx
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  int v24; // edx
  int v25; // r8d
  KSPIN_LOCK v26; // rbx
  bool v27; // zf
  KSPIN_LOCK *v28; // rcx
  int v29; // eax
  KSPIN_LOCK v30; // rbp
  __int64 v31; // rdx
  int v32; // eax
  _DWORD *v33; // rcx
  char v34; // r8
  unsigned int v35; // edx
  int v36; // ecx
  unsigned int v37; // ebx
  bool v38; // bl
  __int64 v39; // rdx
  __int64 NlInterface; // rax
  __int64 v41; // r9
  int v43; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v44[8]; // [rsp+38h] [rbp-40h] BYREF
  char v45; // [rsp+80h] [rbp+8h] BYREF
  int v46; // [rsp+88h] [rbp+10h] BYREF

  _InterlockedIncrement(SpinLock + 26);
  SpinLock[29] |= 0x40000000u;
  v9 = *(_DWORD *)(a2 + 16);
  SpinLock[86] = v9;
  SpinLock[140] = v9;
  SpinLock[31] = *(_DWORD *)(a2 + 24);
  SpinLock[32] = *(_DWORD *)(a2 + 28);
  SpinLock[33] = *(_DWORD *)(a2 + 32);
  SpinLock[35] = *(_DWORD *)(a2 + 44);
  SpinLock[90] = *(_DWORD *)(a2 + 20);
  SpinLock[37] = *(_DWORD *)(a2 + 36);
  SpinLock[38] = *(_DWORD *)(a2 + 40);
  SpinLock[89] = *(_DWORD *)(a2 + 20) + *(_DWORD *)(a2 + 16);
  SpinLock[36] = *(_DWORD *)(a2 + 32);
  SpinLock[138] = *(_DWORD *)(a2 + 24);
  *((_QWORD *)SpinLock + 68) = 0LL;
  SpinLock[48] = *(_DWORD *)(a2 + 48);
  SpinLock[49] = *(_DWORD *)(a2 + 52);
  if ( (SpinLock[152] & 7) == 2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 88) + 56LL) + 308LL) & 0x3C000) == 0x8000 )
      SpinLock[54] = *(_DWORD *)(a2 + 120);
    SpinLock[61] = 0;
    SpinLock[58] = 0;
    *((_WORD *)SpinLock + 115) = 0;
    *((_WORD *)SpinLock + 114) = -1;
    *(_QWORD *)(SpinLock + 55) = 0LL;
  }
  SpinLock[132] = *(unsigned __int16 *)(a2 + 56) << 10;
  SpinLock[133] = *(unsigned __int16 *)(a2 + 58) << 10;
  *((_BYTE *)SpinLock + 160) = *(_BYTE *)(a2 + 76);
  *((_BYTE *)SpinLock + 569) = *(_BYTE *)(a2 + 77);
  *((_BYTE *)SpinLock + 568) = *(_BYTE *)(a2 + 88);
  *((_BYTE *)SpinLock + 570) = *(_BYTE *)(a2 + 80);
  v27 = (unsigned __int8)OlmQueryResetOption(SpinLock, 6LL, 5LL) == 0;
  v10 = 0;
  if ( v27 )
    v10 = *(_DWORD *)(a2 + 72);
  SpinLock[141] = v10;
  if ( (unsigned __int8)OlmQueryResetOption(SpinLock, 0xFFFFLL, 4098LL) )
  {
    SpinLock[29] |= 0x800u;
    LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpTryToIncreaseTcbRcvWnd(SpinLock, v11, 0LL);
  }
  if ( (unsigned __int8)OlmQueryResetOption(SpinLock, 0xFFFFLL, 8LL)
    || (v12 = 0, (unsigned __int8)OlmQueryResetOption(SpinLock, 6LL, 3LL)) )
  {
    v12 = 1;
  }
  if ( (*((_BYTE *)SpinLock + 609) & 0x10) != 0 )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
    SpinLock[136] = *(_DWORD *)(a2 + 60);
    SpinLock[137] = MicrosecondCount / 0x3E8 - *(_DWORD *)(a2 + 64);
    SpinLock[138] = *(_DWORD *)(a2 + 68) - MicrosecondCount / 0x3E8;
  }
  *((_BYTE *)SpinLock + 474) &= 0xC3u;
  if ( *(_QWORD *)(a2 + 112) )
    TcpRestoreTcbInput(SpinLock);
  if ( *(_QWORD *)(a2 + 96) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
    NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 96), 0LL, v14, v15);
    a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v16 = *((_QWORD *)SpinLock + 92);
  if ( v16 )
  {
    *((_QWORD *)SpinLock + 93) = 0LL;
    *((_QWORD *)SpinLock + 92) = 0LL;
  }
  else
  {
    v16 = 0LL;
  }
  v17 = *(_DWORD *)(*((_QWORD *)SpinLock + 88) + 80LL);
  v18 = v17 & 0x100000;
  if ( (v17 & 0x200000) != 0 )
  {
    v19 = SpinLock[155];
    *((_WORD *)SpinLock + 60) |= 8u;
    v20 = v19 >> 1;
    LOBYTE(v20) = v20 & 1;
    TcpAcceptFin(SpinLock, v20, 0LL);
    v22 = SpinLock[29];
    if ( (v22 & 4) == 0 )
    {
      LOBYTE(v21) = 2;
      OlmNotifyShutdown(SpinLock, v21, 0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v22 = SpinLock[29];
    }
    SpinLock[29] = v22 | 0x100;
    TcpNotifyDisconnectDelivery((PKSPIN_LOCK)SpinLock);
  }
  if ( v18 && !(unsigned __int8)TcpFinAcknowledged((PKSPIN_LOCK)SpinLock) )
  {
    LOBYTE(v23) = 2;
    OlmNotifyShutdown(SpinLock, v23, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  if ( (unsigned __int8)OlmReinstateConnection(
                          (_DWORD)SpinLock,
                          a3,
                          (unsigned int)&v45,
                          (unsigned int)&v46,
                          (__int64)&v43,
                          (__int64)v44) )
  {
    v24 = v46;
    v25 = v43;
    v26 = *((_QWORD *)SpinLock + 61);
    SpinLock[155] = (v46 != -1073741801 ? 0x10 : 0) | SpinLock[155] & 0xFFFFFFEF;
    TcpShutdownTcb((unsigned __int16 *)SpinLock, v24, v25);
    v27 = v26 == 0;
    goto LABEL_30;
  }
  v29 = *(_DWORD *)(a2 + 8);
  if ( SpinLock[27] == v29 || v29 || *(_QWORD *)(a2 + 112) )
  {
    v28 = (KSPIN_LOCK *)SpinLock;
    v30 = *((_QWORD *)SpinLock + 61);
    if ( *((_QWORD *)SpinLock + 64) )
    {
      TcpShutdownTcb((unsigned __int16 *)SpinLock, -1073741248, 0);
      v27 = v30 == 0;
LABEL_30:
      v28 = (KSPIN_LOCK *)SpinLock;
      if ( !v27 )
        goto LABEL_39;
      goto LABEL_54;
    }
    if ( v30 )
    {
LABEL_39:
      TcpCloseTcbOlmNotifyTerminateComplete(v28, 2u);
      goto LABEL_55;
    }
    if ( !TcpRestartTcbSend((__int64)SpinLock, *(_DWORD *)(a2 + 92), *(_DWORD *)(a2 + 84), v12) )
    {
      v32 = *(_DWORD *)(a2 + 8);
      if ( v32 < 7 && v32 || (SpinLock[29] & 0x80u) != 0 )
      {
        if ( !TcpTotalAvailableTcbInput((__int64)SpinLock) && v34 < 0 )
        {
          v35 = 0;
LABEL_52:
          TcpFlushRequestReceive(v33, v35);
          goto LABEL_53;
        }
      }
      else
      {
        if ( !v32 )
          TcpLastAckToClosedStateTcb(SpinLock);
        *((_WORD *)SpinLock + 60) |= 8u;
        LOBYTE(v31) = 1;
        TcpAcceptFin(SpinLock, v31, 0LL);
      }
      TcpRestartNormalTcbDelivery((PKSPIN_LOCK)SpinLock);
      if ( !v45 )
        goto LABEL_55;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v35 = -1073741536;
      v33 = SpinLock;
      goto LABEL_52;
    }
  }
  SpinLock[29] |= 0x400u;
  TcpAbortTcbDelivery((__int64)SpinLock, -1073741643);
LABEL_53:
  v28 = (KSPIN_LOCK *)SpinLock;
LABEL_54:
  KeReleaseSpinLockFromDpcLevel(v28);
LABEL_55:
  if ( v16 )
    TcpTcbReplayReceive((PKSPIN_LOCK)SpinLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v36 = SpinLock[29];
  v37 = v36 & 0xBFFFFFFF;
  SpinLock[29] = v36 & 0xBFFFFFFF;
  if ( (v36 & 0x2004) == 0x2004 && (v36 & 0x7C00000) == 0 )
  {
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    v37 = SpinLock[29];
  }
  v38 = (v37 & 0x2000000) != 0;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
  if ( a5 )
  {
    NlInterface = OlmGetNlInterface(SpinLock, v39, a5, *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL));
    (*(void (__fastcall **)(__int64, _QWORD))(v41 + 360))(NlInterface, v44[0]);
  }
  TcpDereferenceTcb((__int64)SpinLock);
  return v38;
}
