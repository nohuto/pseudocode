/*
 * XREFs of TcpSetSockOptListener @ 0x1C00C2C88
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C00C2C20 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     TcpSetSioLevelOption @ 0x1C0018174 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0018750 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0018898 (TcpSetSoLevelOption.c)
 *     InetInspectSocketPropertyValue @ 0x1C0065C28 (InetInspectSocketPropertyValue.c)
 *     InetSetSessionInformationAf @ 0x1C0066308 (InetSetSessionInformationAf.c)
 *     TcpDereferenceListener @ 0x1C0080E5C (TcpDereferenceListener.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     InetResolveSetSockOptSs @ 0x1C008D96C (InetResolveSetSockOptSs.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00C3200 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     InetInspectFirewallSystemPort @ 0x1C00CF454 (InetInspectFirewallSystemPort.c)
 *     IPSecReleaseLockItomIf @ 0x1C0131D7C (IPSecReleaseLockItomIf.c)
 *     InetInspectSocketOption @ 0x1C01333E8 (InetInspectSocketOption.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C0141F40 (TcpHandleSockOptSioWakeListener.c)
 *     QimInspectAssociateQoS @ 0x1C016D12C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016D298 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptListener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char *a6,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  __int64 v12; // rcx
  __int64 v13; // rdi
  unsigned int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rcx
  unsigned int v17; // ebx
  __int64 *v18; // rsi
  __int64 v19; // rcx
  unsigned int v20; // eax
  int *v21; // rcx
  __int64 v22; // r12
  _QWORD *v23; // rax
  _QWORD *v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  _DWORD *v30; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v33; // [rsp+140h] [rbp+4Fh] BYREF
  __int64 v34; // [rsp+148h] [rbp+57h]
  __int64 v35; // [rsp+150h] [rbp+5Fh]
  int v36; // [rsp+158h] [rbp+67h]

  v35 = a3;
  v34 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  v13 = 0LL;
  while ( *(_DWORD *)(a1 + 16) )
    ;
  if ( a4 == 6 )
  {
    v14 = TcpSetTcpLevelOption((_BYTE *)(a1 + 224), a5, a6, a7, 0LL);
LABEL_32:
    v17 = v14;
LABEL_33:
    IPSecReleaseLockItomIf(v12, &LockHandle);
    return v17;
  }
  if ( a4 == 0xFFFF )
  {
    if ( ((a5 - 12293) & 0xFFFFFFFD) != 0 )
    {
      v14 = TcpSetSoLevelOption((_BYTE *)(a1 + 224), a5, a6, a7, 0LL);
      goto LABEL_32;
    }
LABEL_46:
    IPSecReleaseLockItomIf(v12, &LockHandle);
    return (unsigned int)-1073741256;
  }
  v15 = a5;
  if ( a4 != 65532 )
  {
    if ( a4 == 41 && a5 == 27 )
      goto LABEL_46;
LABEL_47:
    v17 = InetResolveSetSockOptSs(
            (_QWORD *)(a1 + 264),
            *(_QWORD *)(a1 + 40),
            (__int64)&TcpInetTransport,
            *(unsigned __int16 *)(a1 + 112),
            (*(_DWORD *)(a1 + 28) & 8) != 0,
            a4,
            &v33,
            &v31,
            &v30,
            0LL);
    if ( (v17 & 0x80000000) == 0 && (!a4 || a4 == 41) && v15 == 23 )
      v17 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), (int *)a6, a7);
    v21 = *(int **)(a1 + 88);
    v22 = 0LL;
    if ( v21 )
    {
      v36 = *v21;
      if ( v33 == *(_QWORD *)(a1 + 40) )
        v22 = (__int64)v21;
    }
    else
    {
      v36 = 1;
    }
    IPSecReleaseLockItomIf(v21, &LockHandle);
    if ( (v17 & 0x80000000) == 0 )
    {
      v23 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool);
      v24 = v23;
      if ( v23 )
      {
        v23[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        v25 = v31;
        v26 = v33;
        v23[2] = v34;
        v23[3] = v35;
        v27 = InetSetSessionInformationAf(
                v26,
                v25,
                *(_QWORD *)(a1 + 80),
                v22,
                v36,
                *(_QWORD *)(a1 + 96),
                0LL,
                (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                (__int64)v23,
                a4,
                v15,
                (__int64)a6,
                a7,
                (__int64)a8,
                a9,
                a10,
                v30,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        v17 = v27;
        if ( v27 != 259 )
        {
          if ( v27 >= 0 && (!a4 || a4 == 41) && v15 == 71 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
            while ( *(_DWORD *)(a1 + 16) )
              ;
            *(_BYTE *)(a1 + 259) |= 2u;
            LOBYTE(v28) = ((unsigned __int8)*a6 < 2u) | *(_BYTE *)(a1 + 259) & 0xFE;
            *(_BYTE *)(a1 + 259) = v28;
            IPSecReleaseLockItomIf(v28, &LockHandle);
          }
          if ( a10 )
            v13 = *a10;
          TcpSetSockOptListenerSetSessionInfoComplete(v24, v17, v13);
          return 259;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    return v17;
  }
  if ( a5 == -1744830460 || a5 == -1744830164 || a5 + 1744830448 <= 1 )
    goto LABEL_41;
  if ( a5 == -1744830445 )
    goto LABEL_43;
  if ( a5 + 1744830446 <= 6 && (v12 = 117LL, _bittest((const int *)&v12, a5 + 1744830446)) || a5 == -1744830234 )
  {
LABEL_41:
    if ( a5 + 1744830446 > 2 )
    {
      v14 = TcpSetSioLevelOption(a1 + 224, a5, a6, a7, (__int64)a8, a9, 0LL);
      goto LABEL_32;
    }
LABEL_43:
    v17 = -1073741637;
    goto LABEL_33;
  }
  if ( a5 != -2013265909 && a5 != -2013265894 )
  {
    if ( a5 == -1744830430 )
    {
      v14 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 80), a6, a7);
      goto LABEL_32;
    }
    if ( a5 == -1744830264 || a5 == -671088439 || a5 + 1744830262 <= 1 )
    {
      IPSecReleaseLockItomIf(v12, &LockHandle);
      return (unsigned int)InetInspectSocketOption(a1, *(_QWORD *)(a1 + 80), v15, a6, a7, a8, a9, a10);
    }
    if ( a5 == 1476395213 )
    {
      IPSecReleaseLockItomIf(v12, &LockHandle);
      v16 = *(_QWORD *)(a1 + 80);
      v17 = 0;
      if ( v16 && a9 >= 8 && (v18 = a8) != 0LL )
      {
        *v18 = WfpAleQueryEndpointHandle(v16);
        if ( a10 )
          *a10 = 8LL;
      }
      else
      {
        return (unsigned int)-1073741823;
      }
      return v17;
    }
    if ( a5 == -1744830232 )
    {
      v14 = TcpHandleSockOptSioWakeListener(a1, a6, a7, &LockHandle);
      goto LABEL_32;
    }
    goto LABEL_47;
  }
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v17 = -1073741808;
    goto LABEL_33;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
  IPSecReleaseLockItomIf(v12, &LockHandle);
  v19 = *(_QWORD *)(a1 + 80);
  if ( v15 == -2013265909 )
    v20 = QimInspectSetQoS(v19, a6, a7);
  else
    v20 = QimInspectAssociateQoS(v19, a6, a7);
  v17 = v20;
  TcpDereferenceListener(a1);
  return v17;
}
