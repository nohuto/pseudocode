/*
 * XREFs of TcpSetSockOptListener @ 0x1C00C0D48
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C00C0CE0 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     TcpSetSioLevelOption @ 0x1C0008994 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0008F70 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C00090B8 (TcpSetSoLevelOption.c)
 *     InetInspectSocketPropertyValue @ 0x1C0040B58 (InetInspectSocketPropertyValue.c)
 *     InetSetSessionInformationAf @ 0x1C00411F8 (InetSetSessionInformationAf.c)
 *     TcpDereferenceListener @ 0x1C007FEAC (TcpDereferenceListener.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     InetResolveSetSockOptSs @ 0x1C008C29C (InetResolveSetSockOptSs.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00C12C0 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     InetInspectFirewallSystemPort @ 0x1C00CCB04 (InetInspectFirewallSystemPort.c)
 *     IPSecReleaseLockItomIf @ 0x1C013240C (IPSecReleaseLockItomIf.c)
 *     InetInspectSocketOption @ 0x1C0133A78 (InetInspectSocketOption.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C01425B0 (TcpHandleSockOptSioWakeListener.c)
 *     QimInspectAssociateQoS @ 0x1C016D73C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016D8A8 (QimInspectSetQoS.c)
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
  __int64 v23; // rdx
  _QWORD *v24; // rax
  _QWORD *v25; // r13
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  _DWORD *v31; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v34; // [rsp+140h] [rbp+4Fh] BYREF
  __int64 v35; // [rsp+148h] [rbp+57h]
  __int64 v36; // [rsp+150h] [rbp+5Fh]
  int v37; // [rsp+158h] [rbp+67h]

  v36 = a3;
  v35 = a2;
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
            *(_WORD *)(a1 + 112),
            (*(_DWORD *)(a1 + 28) & 8) != 0,
            a4,
            &v34,
            &v32,
            &v31,
            0LL);
    if ( (v17 & 0x80000000) == 0 && (!a4 || a4 == 41) && v15 == 23 )
      v17 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), (int *)a6, a7);
    v21 = *(int **)(a1 + 88);
    v22 = 0LL;
    if ( v21 )
    {
      v37 = *v21;
      if ( v34 == *(_QWORD *)(a1 + 40) )
        v22 = (__int64)v21;
    }
    else
    {
      v37 = 1;
    }
    IPSecReleaseLockItomIf(v21, &LockHandle);
    if ( (v17 & 0x80000000) == 0 )
    {
      v24 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool, v23);
      v25 = v24;
      if ( v24 )
      {
        v24[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        v26 = v32;
        v27 = v34;
        v24[2] = v35;
        v24[3] = v36;
        v28 = InetSetSessionInformationAf(
                v27,
                v26,
                *(_QWORD *)(a1 + 80),
                v22,
                v37,
                *(_QWORD *)(a1 + 96),
                0LL,
                (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                (__int64)v24,
                a4,
                v15,
                (__int64)a6,
                a7,
                (__int64)a8,
                a9,
                a10,
                v31,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        v17 = v28;
        if ( v28 != 259 )
        {
          if ( v28 >= 0 && (!a4 || a4 == 41) && v15 == 71 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
            while ( *(_DWORD *)(a1 + 16) )
              ;
            *(_BYTE *)(a1 + 259) |= 2u;
            LOBYTE(v29) = ((unsigned __int8)*a6 < 2u) | *(_BYTE *)(a1 + 259) & 0xFE;
            *(_BYTE *)(a1 + 259) = v29;
            IPSecReleaseLockItomIf(v29, &LockHandle);
          }
          if ( a10 )
            v13 = *a10;
          TcpSetSockOptListenerSetSessionInfoComplete(v25, v17, v13);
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
