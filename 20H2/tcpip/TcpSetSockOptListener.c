/*
 * XREFs of TcpSetSockOptListener @ 0x1C010BB50
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C010C830 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketOption @ 0x1C0002624 (InetInspectSocketOption.c)
 *     TcpDereferenceListener @ 0x1C0004C20 (TcpDereferenceListener.c)
 *     InetInspectSocketPropertyValue @ 0x1C004EC50 (InetInspectSocketPropertyValue.c)
 *     TcpSetSioLevelOption @ 0x1C006BAF4 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C006C12C (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0085444 (TcpSetSoLevelOption.c)
 *     InetSetSessionInformationAf @ 0x1C009115C (InetSetSessionInformationAf.c)
 *     InetResolveSetSockOptSs @ 0x1C00912A8 (InetResolveSetSockOptSs.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     RtlReleaseScalableWriteLock @ 0x1C00EF734 (RtlReleaseScalableWriteLock.c)
 *     InetInspectFirewallSystemPort @ 0x1C00F0CC4 (InetInspectFirewallSystemPort.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C010B208 (TcpHandleSockOptSioWakeListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C010C0D0 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     QimInspectAssociateQoS @ 0x1C01425D4 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0142740 (QimInspectSetQoS.c)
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
  __int16 v21; // r9
  __int64 v22; // rdx
  int *v23; // rcx
  __int64 v24; // r12
  _QWORD *v25; // rax
  _QWORD *v26; // r13
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  char v32; // [rsp+20h] [rbp-D1h]
  _DWORD *v33; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v36; // [rsp+140h] [rbp+4Fh] BYREF
  __int64 v37; // [rsp+148h] [rbp+57h]
  __int64 v38; // [rsp+150h] [rbp+5Fh]
  int v39; // [rsp+158h] [rbp+67h]

  v38 = a3;
  v37 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  v13 = 0LL;
  while ( *(_DWORD *)(a1 + 16) )
    ;
  if ( a4 == 6 )
  {
    v14 = TcpSetTcpLevelOption((_BYTE *)(a1 + 232), a5, a6, a7, 0LL);
LABEL_32:
    v17 = v14;
LABEL_33:
    RtlReleaseScalableWriteLock(v12, &LockHandle);
    return v17;
  }
  if ( a4 == 0xFFFF )
  {
    if ( ((a5 - 12293) & 0xFFFFFFFD) != 0 )
    {
      v14 = TcpSetSoLevelOption((_BYTE *)(a1 + 232), a5, a6, a7, 0LL);
      goto LABEL_32;
    }
LABEL_46:
    RtlReleaseScalableWriteLock(v12, &LockHandle);
    return (unsigned int)-1073741256;
  }
  v15 = a5;
  if ( a4 != 65532 )
  {
    if ( a4 == 41 && a5 == 27 )
      goto LABEL_46;
LABEL_47:
    v21 = *(_WORD *)(a1 + 112);
    v22 = *(_QWORD *)(a1 + 40);
    v32 = (*(_DWORD *)(a1 + 28) & 8) != 0;
    v33 = 0LL;
    v34 = 0LL;
    v36 = 0LL;
    v17 = InetResolveSetSockOptSs(
            (_QWORD *)(a1 + 272),
            v22,
            (__int64)&TcpInetTransport,
            v21,
            v32,
            a4,
            &v36,
            &v34,
            &v33,
            0LL);
    if ( (v17 & 0x80000000) == 0 && (!a4 || a4 == 41) && v15 == 23 )
      v17 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), (int *)a6, a7);
    v23 = *(int **)(a1 + 88);
    v24 = 0LL;
    if ( v23 )
    {
      v39 = *v23;
      if ( v36 == *(_QWORD *)(a1 + 40) )
        v24 = (__int64)v23;
    }
    else
    {
      v39 = 1;
    }
    RtlReleaseScalableWriteLock((__int64)v23, &LockHandle);
    if ( (v17 & 0x80000000) == 0 )
    {
      v25 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool);
      v26 = v25;
      if ( v25 )
      {
        v25[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        v27 = v34;
        v28 = v36;
        v25[2] = v37;
        v25[3] = v38;
        v29 = InetSetSessionInformationAf(
                v28,
                v27,
                *(_QWORD *)(a1 + 80),
                v24,
                v39,
                *(_QWORD *)(a1 + 96),
                0LL,
                (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                (__int64)v25,
                a4,
                v15,
                (__int64)a6,
                a7,
                (__int64)a8,
                a9,
                a10,
                v33,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        v17 = v29;
        if ( v29 != 259 )
        {
          if ( v29 >= 0 && (!a4 || a4 == 41) && v15 == 71 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
            while ( *(_DWORD *)(a1 + 16) )
              ;
            *(_BYTE *)(a1 + 267) |= 2u;
            LOBYTE(v30) = ((unsigned __int8)*a6 < 2u) | *(_BYTE *)(a1 + 267) & 0xFE;
            *(_BYTE *)(a1 + 267) = v30;
            RtlReleaseScalableWriteLock(v30, &LockHandle);
          }
          if ( a10 )
            v13 = *a10;
          TcpSetSockOptListenerSetSessionInfoComplete(v26, v17, v13);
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
      v14 = TcpSetSioLevelOption(a1 + 232, a5, a6, a7, (__int64)a8, a9, 0LL);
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
      RtlReleaseScalableWriteLock(v12, &LockHandle);
      return (unsigned int)InetInspectSocketOption(
                             a1,
                             *(_QWORD *)(a1 + 80),
                             v15,
                             (__int64)a6,
                             a7,
                             (__int64)a8,
                             a9,
                             (__int64)a10);
    }
    if ( a5 == 1476395213 )
    {
      RtlReleaseScalableWriteLock(v12, &LockHandle);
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
      v14 = TcpHandleSockOptSioWakeListener(a1, (int *)a6, a7, &LockHandle);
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
  RtlReleaseScalableWriteLock(v12, &LockHandle);
  v19 = *(_QWORD *)(a1 + 80);
  if ( v15 == -2013265909 )
    v20 = QimInspectSetQoS(v19, a6, a7);
  else
    v20 = QimInspectAssociateQoS(v19, a6, a7);
  v17 = v20;
  TcpDereferenceListener(a1);
  return v17;
}
