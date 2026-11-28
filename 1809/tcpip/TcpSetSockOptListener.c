/*
 * XREFs of TcpSetSockOptListener @ 0x1C00CD5B8
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C00CD550 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     InetInspectSocketPropertyValue @ 0x1C00420F4 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0042B80 (InetInspectSocketOption.c)
 *     InetResolveSetSockOptSs @ 0x1C0048D70 (InetResolveSetSockOptSs.c)
 *     TcpSetSioLevelOption @ 0x1C004B694 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C004B948 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C004BA90 (TcpSetSoLevelOption.c)
 *     InetSetSessionInformationAf @ 0x1C00ADA9C (InetSetSessionInformationAf.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00CD880 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpDereferenceListener @ 0x1C00CD8BC (TcpDereferenceListener.c)
 *     InetInspectFirewallSystemPort @ 0x1C00DAE80 (InetInspectFirewallSystemPort.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C0140690 (TcpHandleSockOptSioWakeListener.c)
 *     QimInspectAssociateQoS @ 0x1C016B748 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016B8B0 (QimInspectSetQoS.c)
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
  __int64 v12; // rdi
  int v13; // eax
  int v14; // ebx
  unsigned int v16; // r14d
  int *v17; // rcx
  __int64 v18; // r12
  _QWORD *v19; // rax
  _QWORD *v20; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  int v24; // ecx
  __int64 v25; // rcx
  __int64 *v26; // rsi
  __int64 v27; // rcx
  int v28; // eax
  _DWORD *v29; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v32; // [rsp+140h] [rbp+4Fh] BYREF
  __int64 v33; // [rsp+148h] [rbp+57h]
  __int64 v34; // [rsp+150h] [rbp+5Fh]
  int v35; // [rsp+158h] [rbp+67h]

  v34 = a3;
  v33 = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  v12 = 0LL;
  while ( *(_DWORD *)(a1 + 16) )
    ;
  if ( a4 == 6 )
  {
    v13 = TcpSetTcpLevelOption((_BYTE *)(a1 + 216), a5, a6, a7, 0LL);
    goto LABEL_8;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 != 12293 && a5 != 12295 )
    {
      v13 = TcpSetSoLevelOption((_BYTE *)(a1 + 216), a5, a6, a7, 0LL);
LABEL_8:
      v14 = v13;
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)v14;
    }
LABEL_66:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741256;
  }
  v16 = a5;
  if ( a4 != 65532 )
  {
    if ( a4 == 41 && a5 == 27 )
      goto LABEL_66;
    goto LABEL_14;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
    goto LABEL_63;
  if ( a5 == -1744830445 )
    goto LABEL_65;
  if ( a5 + 1744830446 <= 6 && (v24 = 117, _bittest(&v24, a5 + 1744830446)) || a5 == -1744830234 )
  {
LABEL_63:
    if ( a5 + 1744830446 > 2 )
    {
      v13 = TcpSetSioLevelOption(a1 + 216, a5, a6, a7, (__int64)a8, a9, 0LL);
      goto LABEL_8;
    }
LABEL_65:
    v14 = -1073741637;
    goto LABEL_9;
  }
  if ( a5 == -2013265909 || a5 == -2013265894 )
  {
    if ( !*(_QWORD *)(a1 + 80) )
    {
      v14 = -1073741808;
      goto LABEL_9;
    }
    _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v27 = *(_QWORD *)(a1 + 80);
    if ( v16 == -2013265909 )
      v28 = QimInspectSetQoS(v27, a6, a7);
    else
      v28 = QimInspectAssociateQoS(v27, a6, a7);
    v14 = v28;
    TcpDereferenceListener(a1);
  }
  else
  {
    if ( a5 == -1744830430 )
    {
      v13 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 80), a6, a7);
      goto LABEL_8;
    }
    if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)InetInspectSocketOption(
                             a1,
                             *(KSPIN_LOCK **)(a1 + 80),
                             v16,
                             (__int64)a6,
                             a7,
                             (__int64)a8,
                             a9,
                             (__int64)a10);
    }
    if ( a5 != 1476395213 )
    {
      if ( a5 == -1744830232 )
      {
        v13 = TcpHandleSockOptSioWakeListener(a1, a6, a7, &LockHandle);
        goto LABEL_8;
      }
LABEL_14:
      v14 = InetResolveSetSockOptSs(
              (_QWORD *)(a1 + 256),
              *(_QWORD *)(a1 + 40),
              (__int64)&TcpInetTransport,
              *(_WORD *)(a1 + 112),
              (*(_DWORD *)(a1 + 28) & 8) != 0,
              a4,
              &v32,
              &v30,
              &v29);
      if ( v14 >= 0 && (!a4 || a4 == 41) && v16 == 23 )
        v14 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), (int *)a6, a7);
      v17 = *(int **)(a1 + 88);
      v18 = 0LL;
      if ( v17 )
      {
        v35 = *v17;
        if ( v32 == *(_QWORD *)(a1 + 40) )
          v18 = (__int64)v17;
      }
      else
      {
        v35 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 >= 0 )
      {
        v19 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool);
        v20 = v19;
        if ( v19 )
        {
          v19[1] = a1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
          v21 = v30;
          v22 = v32;
          v19[2] = v33;
          v19[3] = v34;
          v23 = InetSetSessionInformationAf(
                  v22,
                  v21,
                  *(_QWORD *)(a1 + 80),
                  v18,
                  v35,
                  *(_QWORD *)(a1 + 96),
                  0LL,
                  (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                  (__int64)v19,
                  a4,
                  v16,
                  (__int64)a6,
                  a7,
                  (__int64)a8,
                  a9,
                  a10,
                  v29,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          v14 = v23;
          if ( v23 != 259 )
          {
            if ( v23 >= 0 && (!a4 || a4 == 41) && v16 == 71 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
              while ( *(_DWORD *)(a1 + 16) )
                ;
              *(_BYTE *)(a1 + 251) |= 2u;
              *(_BYTE *)(a1 + 251) = ((unsigned __int8)*a6 < 2u) | *(_BYTE *)(a1 + 251) & 0xFE;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            if ( a10 )
              v12 = *a10;
            TcpSetSockOptListenerSetSessionInfoComplete(v20, (unsigned int)v14, v12);
            return 259;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      return (unsigned int)v14;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v25 = *(_QWORD *)(a1 + 80);
    v14 = 0;
    if ( v25 && a9 >= 8 && (v26 = a8) != 0LL )
    {
      *v26 = WfpAleQueryEndpointHandle(v25);
      if ( a10 )
        *a10 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v14;
}
