/*
 * XREFs of TcpDisconnectLoopbackTcb @ 0x1C00F4120
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C006AE10 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpDisconnectTcbComplete @ 0x1C0079334 (TcpDisconnectTcbComplete.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C0093B50 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00EF690 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     McTemplateK0pxz @ 0x1C00F1CE4 (McTemplateK0pxz.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 */

__int64 __fastcall TcpDisconnectLoopbackTcb(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 v4; // rdx
  KIRQL v5; // si
  __int64 v6; // r9
  unsigned int v7; // edi
  void *v8; // rax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // edi
  int v13; // r9d
  const GUID *v14; // r8
  unsigned __int64 v15; // rdx
  __int64 v16; // rsi
  int v17; // eax
  int v18; // edi
  KIRQL v19; // si
  __int64 v20; // [rsp+20h] [rbp-79h]
  _QWORD v21[10]; // [rsp+40h] [rbp-59h] BYREF
  GUID v22; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v23[2]; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD v24[2]; // [rsp+B0h] [rbp+17h] BYREF

  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)&v22.Data1 = SpinLock;
    *(_QWORD *)v22.Data4 = 0LL;
    McTemplateK0pxz(&MICROSOFT_TCPIP_PROVIDER_Context, v4, &v22, v6, v20, L"issued");
  }
  if ( SpinLock[63] )
  {
    v7 = -1073741436;
LABEL_10:
    KeReleaseSpinLock(SpinLock, v5);
    return v7;
  }
  v8 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  SpinLock[63] = (KSPIN_LOCK)v8;
  if ( !v8 )
  {
    v7 = -1073741801;
    goto LABEL_10;
  }
  memset(v8, 0, 0x30uLL);
  v11 = *((_DWORD *)SpinLock + 27);
  if ( v11 == 4 )
  {
    v12 = 5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 309) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
      goto LABEL_24;
    }
    v23[0] = SpinLock;
    v13 = 4;
    v23[1] = 0LL;
    v14 = (const GUID *)v23;
    goto LABEL_23;
  }
  v13 = 7;
  if ( v11 != 7 )
  {
    FsbFree(SpinLock[63]);
    SpinLock[63] = 0LL;
    KeReleaseSpinLock(SpinLock, v5);
    if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
      return 3221225997LL;
    else
      return (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
  }
  v12 = 9;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v24[0] = SpinLock;
    v24[1] = 0LL;
    v14 = (const GUID *)v24;
LABEL_23:
    McTemplateK0qqqp(&MICROSOFT_TCPIP_PROVIDER_Context, v10, v14, v13, v12, *((_DWORD *)SpinLock + 32), (char)SpinLock);
  }
LABEL_24:
  *((_DWORD *)SpinLock + 27) = v12;
  v15 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)(v15 + *(_QWORD *)(SpinLock[2] + 128) + 16);
  *(_QWORD *)SpinLock[63] = *(_QWORD *)a2;
  *(_QWORD *)(SpinLock[63] + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(SpinLock[63] + 20) = 259;
  *(_DWORD *)(SpinLock[63] + 16) = 1;
  *((_WORD *)SpinLock + 60) |= 4u;
  if ( *(_QWORD *)(a2 + 40) )
  {
    ++*(_DWORD *)(SpinLock[63] + 16);
    memset(v21, 0, sizeof(v21));
    v16 = SpinLock[63];
    v21[0] = TcpDisconnectTcbSendRequestComplete;
    v21[3] = *(_QWORD *)(a2 + 24);
    LODWORD(v21[4]) = *(_DWORD *)(a2 + 32);
    v21[5] = *(_QWORD *)(a2 + 40);
    v21[1] = v16;
    LODWORD(v21[2]) = 2;
    v17 = TcpEnqueueLoopbackTcbSend((__int64)SpinLock, (__int64)v21);
    v18 = v17;
    if ( v17 < 0 )
    {
      TcpDisconnectTcbSendRequestComplete(v16, (unsigned int)v17, 0LL);
      v19 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( SpinLock[63] )
        TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v18);
      KeReleaseSpinLock(SpinLock, v19);
    }
  }
  else
  {
    TcpLoopbackTcbSend(SpinLock, v5);
  }
  return 259LL;
}
