/*
 * XREFs of TcpSetSockOptListener @ 0x1C0090CB8
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C0090C50 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0002800 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0002D8C (InetInspectSocketOption.c)
 *     TcpSetSioLevelOption @ 0x1C0043E84 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C00441E4 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0077FEC (TcpSetSoLevelOption.c)
 *     InetSetSessionInformationAf @ 0x1C0083794 (InetSetSessionInformationAf.c)
 *     InetResolveSetSockOptSs @ 0x1C00838CC (InetResolveSetSockOptSs.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     InetInspectFirewallSystemPort @ 0x1C00E9B44 (InetInspectFirewallSystemPort.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C00FC578 (TcpHandleSockOptSioWakeListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00FCE30 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     QimInspectAssociateQoS @ 0x1C01394A0 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C01395DC (QimInspectSetQoS.c)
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
  unsigned int v13; // eax
  unsigned int v14; // ebx
  unsigned int v16; // esi
  int v17; // ecx
  __int64 v18; // rcx
  __int64 *v19; // rsi
  __int64 v20; // rcx
  unsigned int v21; // eax
  int *v22; // rcx
  __int64 v23; // r12
  _QWORD *v24; // rax
  _QWORD *v25; // r13
  __int64 v26; // rdx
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
      return v14;
    }
LABEL_48:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741256;
  }
  v16 = a5;
  if ( a4 != 65532 )
  {
    if ( a4 == 41 && a5 == 27 )
      goto LABEL_48;
LABEL_49:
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
    if ( (v14 & 0x80000000) == 0 && (!a4 || a4 == 41) && v16 == 23 )
      v14 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), (int *)a6, a7);
    v22 = *(int **)(a1 + 88);
    v23 = 0LL;
    if ( v22 )
    {
      v35 = *v22;
      if ( v32 == *(_QWORD *)(a1 + 40) )
        v23 = (__int64)v22;
    }
    else
    {
      v35 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (v14 & 0x80000000) == 0 )
    {
      v24 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool);
      v25 = v24;
      if ( v24 )
      {
        v24[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        v26 = v30;
        v27 = v32;
        v24[2] = v33;
        v24[3] = v34;
        v28 = InetSetSessionInformationAf(
                v27,
                v26,
                *(_QWORD *)(a1 + 80),
                v23,
                v35,
                *(_QWORD *)(a1 + 96),
                0LL,
                (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                (__int64)v24,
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
        v14 = v28;
        if ( v28 != 259 )
        {
          if ( v28 >= 0 && (!a4 || a4 == 41) && v16 == 71 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
            while ( *(_DWORD *)(a1 + 16) )
              ;
            *(_BYTE *)(a1 + 251) |= 8u;
            *(_BYTE *)(a1 + 251) = ((unsigned __int8)*a6 < 2u ? 4 : 0) | *(_BYTE *)(a1 + 251) & 0xFB;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          if ( a10 )
            v12 = *a10;
          TcpSetSockOptListenerSetSessionInfoComplete(v25, v14, v12);
          return 259;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    return v14;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
    goto LABEL_43;
  if ( a5 == -1744830445 )
    goto LABEL_45;
  if ( a5 + 1744830446 <= 6 && (v17 = 117, _bittest(&v17, a5 + 1744830446)) || a5 == -1744830234 )
  {
LABEL_43:
    if ( a5 + 1744830446 > 2 )
    {
      v13 = TcpSetSioLevelOption(a1 + 216, a5, a6, a7, (__int64)a8, a9, 0LL);
      goto LABEL_8;
    }
LABEL_45:
    v14 = -1073741637;
    goto LABEL_9;
  }
  if ( a5 != -2013265909 && a5 != -2013265894 )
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
    if ( a5 == 1476395213 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v18 = *(_QWORD *)(a1 + 80);
      v14 = 0;
      if ( v18 && a9 >= 8 && (v19 = a8) != 0LL )
      {
        *v19 = WfpAleQueryEndpointHandle(v18);
        if ( a10 )
          *a10 = 8LL;
      }
      else
      {
        return (unsigned int)-1073741823;
      }
      return v14;
    }
    if ( a5 == -1744830232 )
    {
      v13 = TcpHandleSockOptSioWakeListener(a1, a6, a7, &LockHandle);
      goto LABEL_8;
    }
    goto LABEL_49;
  }
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v14 = -1073741808;
    goto LABEL_9;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v20 = *(_QWORD *)(a1 + 80);
  if ( v16 == -2013265909 )
    v21 = QimInspectSetQoS(v20, a6, a7);
  else
    v21 = QimInspectAssociateQoS(v20, a6, a7);
  v14 = v21;
  TcpDereferenceListener(a1);
  return v14;
}
