/*
 * XREFs of TcpDisconnectLoopbackTcb @ 0x1C013B3CC
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C00644F0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpDisconnectTcbComplete @ 0x1C00678A0 (TcpDisconnectTcbComplete.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C00CEE40 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0137770 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 *     McTemplateK0pxz @ 0x1C0139B98 (McTemplateK0pxz.c)
 *     McTemplateK0qqqp @ 0x1C0139EFC (McTemplateK0qqqp.c)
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
  const GUID *v13; // r8
  int v14; // r9d
  unsigned __int64 v15; // rdx
  __int64 v16; // rsi
  int v17; // eax
  int v18; // edi
  KIRQL v19; // si
  _QWORD v20[10]; // [rsp+40h] [rbp-59h] BYREF
  GUID v21; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v22[2]; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD v23[2]; // [rsp+B0h] [rbp+17h] BYREF

  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    *(_QWORD *)&v21.Data1 = 0LL;
    *(_QWORD *)v21.Data4 = 0LL;
    if ( (byte_1C020AC91 & 2) != 0 )
    {
      *(_QWORD *)v21.Data4 = 0LL;
      v6 = *(_QWORD *)(a2 + 40);
      *(_QWORD *)&v21.Data1 = SpinLock;
      McTemplateK0pxz((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v4, &v21, v6);
    }
  }
  if ( SpinLock[65] )
  {
    v7 = -1073741436;
LABEL_10:
    KeReleaseSpinLock(SpinLock, v5);
    return v7;
  }
  v8 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  SpinLock[65] = (KSPIN_LOCK)v8;
  if ( !v8 )
  {
    v7 = -1073741801;
    goto LABEL_10;
  }
  memset(v8, 0, 0x28uLL);
  v11 = *((_DWORD *)SpinLock + 27);
  if ( v11 == 4 )
  {
    v12 = 5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 321) & 0x200) == 0
      || (byte_1C020AC91 & 4) == 0 )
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
  if ( v11 != 7 )
  {
    FsbFree(SpinLock[65]);
    SpinLock[65] = 0LL;
    KeReleaseSpinLock(SpinLock, v5);
    if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
      return 3221225997LL;
    else
      return (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
  }
  v12 = 9;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
    && (byte_1C020AC91 & 4) != 0 )
  {
    v23[1] = 0LL;
    v13 = (const GUID *)v23;
    v23[0] = SpinLock;
LABEL_23:
    McTemplateK0qqqp(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      v10,
      v13,
      v14,
      v12,
      *((_DWORD *)SpinLock + 32),
      (char)SpinLock);
  }
LABEL_24:
  *((_DWORD *)SpinLock + 27) = v12;
  v15 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)(v15 + *(_QWORD *)(SpinLock[2] + 128) + 16);
  *(_QWORD *)SpinLock[65] = *(_QWORD *)a2;
  *(_QWORD *)(SpinLock[65] + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(SpinLock[65] + 20) = 259;
  *(_DWORD *)(SpinLock[65] + 16) = 1;
  *((_WORD *)SpinLock + 60) |= 4u;
  if ( *(_QWORD *)(a2 + 40) )
  {
    ++*(_DWORD *)(SpinLock[65] + 16);
    memset(v20, 0, sizeof(v20));
    v16 = SpinLock[65];
    v20[0] = TcpDisconnectTcbSendRequestComplete;
    v20[3] = *(_QWORD *)(a2 + 24);
    LODWORD(v20[4]) = *(_DWORD *)(a2 + 32);
    v20[5] = *(_QWORD *)(a2 + 40);
    v20[1] = v16;
    LODWORD(v20[2]) = 2;
    v17 = TcpEnqueueLoopbackTcbSend(SpinLock, (__int64)v20);
    v18 = v17;
    if ( v17 < 0 )
    {
      TcpDisconnectTcbSendRequestComplete(v16, (unsigned int)v17, 0LL);
      v19 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( SpinLock[65] )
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
