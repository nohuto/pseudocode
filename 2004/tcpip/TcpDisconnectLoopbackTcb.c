/*
 * XREFs of TcpDisconnectLoopbackTcb @ 0x1C010296C
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0005370 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpDisconnectTcbComplete @ 0x1C007DB44 (TcpDisconnectTcbComplete.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C009D2C0 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FE920 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FEDCC (TcpLoopbackTcbSend.c)
 *     McTemplateK0pxz_EtwWriteTransfer @ 0x1C01011C0 (McTemplateK0pxz_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpDisconnectLoopbackTcb(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 v4; // rdx
  KIRQL v5; // si
  __int64 v6; // r9
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v11; // rax
  int v12; // edi
  const GUID *v13; // r8
  int v14; // r9d
  __int64 v15; // rsi
  int v16; // eax
  int v17; // edi
  KIRQL v18; // si
  __int64 v19; // [rsp+20h] [rbp-79h]
  _QWORD v20[10]; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int128 v21; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v22[2]; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD v23[2]; // [rsp+B0h] [rbp+17h] BYREF

  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v21 = 0LL;
    if ( (byte_1C0206D41 & 2) != 0 )
    {
      v6 = *(_QWORD *)(a2 + 40);
      v21 = (unsigned __int64)SpinLock;
      McTemplateK0pxz_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v4, (const GUID *)&v21, v6, v19, L"issued");
    }
  }
  if ( SpinLock[71] )
  {
    v7 = -1073741436;
LABEL_10:
    KeReleaseSpinLock(SpinLock, v5);
    return v7;
  }
  v8 = FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  SpinLock[71] = v8;
  if ( !v8 )
  {
    v7 = -1073741801;
    goto LABEL_10;
  }
  *(_OWORD *)v8 = 0LL;
  *(_OWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 32) = 0LL;
  v11 = *((unsigned int *)SpinLock + 27);
  if ( (_DWORD)v11 == 4 )
  {
    v12 = 5;
    if ( dword_1C01FECA4 != 1
      || TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 345) & 0x200) == 0
      || (byte_1C0206D41 & 4) == 0 )
    {
      goto LABEL_24;
    }
    v22[1] = 0LL;
    v13 = (const GUID *)v22;
    v22[0] = SpinLock;
    v14 = 4;
    goto LABEL_23;
  }
  v14 = 7;
  if ( (_DWORD)v11 != 7 )
  {
    FsbFree(SpinLock[71]);
    SpinLock[71] = 0LL;
    KeReleaseSpinLock(SpinLock, v5);
    if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
      return 3221225997LL;
    else
      return (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
  }
  v12 = 9;
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206D41 & 4) != 0 )
  {
    v23[1] = 0LL;
    v13 = (const GUID *)v23;
    v23[0] = SpinLock;
LABEL_23:
    McTemplateK0qqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v9,
      v13,
      v14,
      v12,
      *((_DWORD *)SpinLock + 32),
      (char)SpinLock);
  }
LABEL_24:
  *((_DWORD *)SpinLock + 27) = v12;
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  --*(_DWORD *)(192 * v11 + *(_QWORD *)(SpinLock[2] + 128) + 16);
  *(_QWORD *)SpinLock[71] = *(_QWORD *)a2;
  *(_QWORD *)(SpinLock[71] + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(SpinLock[71] + 20) = 259;
  *(_DWORD *)(SpinLock[71] + 16) = 1;
  *((_WORD *)SpinLock + 60) |= 4u;
  if ( *(_QWORD *)(a2 + 40) )
  {
    ++*(_DWORD *)(SpinLock[71] + 16);
    memset(v20, 0, sizeof(v20));
    v15 = SpinLock[71];
    v20[0] = TcpDisconnectTcbSendRequestComplete;
    v20[3] = *(_QWORD *)(a2 + 24);
    LODWORD(v20[4]) = *(_DWORD *)(a2 + 32);
    v20[5] = *(_QWORD *)(a2 + 40);
    v20[1] = v15;
    LODWORD(v20[2]) = 2;
    v16 = TcpEnqueueLoopbackTcbSend(SpinLock, (__int64)v20);
    v17 = v16;
    if ( v16 < 0 )
    {
      TcpDisconnectTcbSendRequestComplete(v15, (unsigned int)v16, 0LL);
      v18 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( SpinLock[71] )
        TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v17);
      KeReleaseSpinLock(SpinLock, v18);
    }
  }
  else
  {
    TcpLoopbackTcbSend(SpinLock, v5);
  }
  return 259LL;
}
