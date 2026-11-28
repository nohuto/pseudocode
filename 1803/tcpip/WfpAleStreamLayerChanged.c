/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C0082E74
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C008D230 (WfpAlepOnLayerChange.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1C00277D0 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C004D7A8 (WfpAleReauthorizeConnection.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0083178 (IppInspectAcquireNexthopInterface.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C00831C0 (WfpAleOobAcquireStreamEndpoint.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0129568 (AleRequestTcpConnectionAbort.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  void *v1; // rdx
  _QWORD *v2; // rbx
  unsigned int v4; // edi
  __int64 v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *result; // rax
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  void *v17; // r14
  unsigned int *v18; // rsi
  __int64 v19; // rdx
  int v20; // r15d
  int v21; // ecx
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rdx
  KIRQL v25; // al
  int v26; // [rsp+30h] [rbp-100h]
  __int64 *v27; // [rsp+38h] [rbp-F8h]
  int v28; // [rsp+48h] [rbp-E8h]
  _QWORD *v29; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v30; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+D8h] [rbp-58h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+F0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F8h] [rbp-38h] BYREF
  unsigned int *v35; // [rsp+168h] [rbp+38h] BYREF
  __int64 v36; // [rsp+170h] [rbp+40h] BYREF
  char *v37; // [rsp+178h] [rbp+48h]

  v1 = endpointHandleTable;
  v30 = &v29;
  v2 = &v29;
  v29 = &v29;
  v4 = 0;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_16;
  do
  {
    v5 = 384LL * v4;
    RtlAcquireScalableWriteLock((__int64)v1 + v5 + 64, &v32);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v5 + 384);
    RtlInitEnumerationHashTable(v6, &Enumerator);
    for ( HashTable = v6; ; v6 = HashTable )
    {
      v7 = RtlEnumerateEntryHashTable(v6, &Enumerator);
      if ( !v7 )
        break;
      p_Blink = &v7[-22].Linkage.Blink;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v7[-22].Linkage.Blink, &LockHandle);
      while ( *((_DWORD *)p_Blink + 2) )
        ;
      if ( *((_DWORD *)p_Blink + 6) == 6
        && ((_DWORD)p_Blink[4] & 0x30) == 0x20
        && (*((_DWORD *)p_Blink + 9) & 0x100) == 0
        && *((_WORD *)p_Blink + 20) == a1 )
      {
        v37 = (char *)(p_Blink + 13);
        if ( WfpAleIncrementWaitRefEx((__int64)(p_Blink + 13), 1) )
        {
          v9 = v30;
          v10 = p_Blink + 70;
          if ( *v30 != &v29 )
            __fastfail(3u);
          v10[1] = v30;
          *v10 = &v29;
          *v9 = v10;
          v30 = (_QWORD **)v10;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&v32);
    v1 = endpointHandleTable;
    ++v4;
  }
  while ( v4 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v2 = v29;
LABEL_16:
    result = &v29;
    if ( v2 == &v29 )
      break;
    v12 = (_QWORD *)*v2;
    if ( (_QWORD **)v2[1] != &v29 || (_QWORD *)v12[1] != v2 )
      __fastfail(3u);
    v29 = (_QWORD *)*v2;
    v12[1] = &v29;
    v13 = (__int64)(v2 - 70);
    v14 = WfpAleOobAcquireStreamEndpoint(v13);
    v15 = v14;
    if ( v14 )
    {
      v16 = *(_QWORD *)(v14 + 24);
      v36 = 0LL;
      v35 = 0LL;
      v17 = (void *)IppInspectAcquireNexthopInterface(v16, &v35);
      KfdAleAcquireFlowHandleForFlow(v13, 0LL, &v36);
      v18 = v35;
      v20 = WfpAleReauthorizeConnection(
              v13,
              *(_WORD *)(v13 + 40),
              0LL,
              0,
              *(_QWORD *)(v13 + 480),
              *(_WORD *)(v13 + 42),
              6u,
              *(unsigned int **)(v13 + 16),
              *(_WORD *)(v13 + 44),
              v28,
              0LL,
              0,
              0,
              (__int64)v17,
              0,
              0x40u,
              0,
              (__int64)v35,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v17 )
        IppDereferenceInterface(v17);
      if ( v18 )
        IpNlpDereferenceNextHop(v18, v19);
      v21 = *(_DWORD *)(v13 + 32);
      if ( v20 < 0 )
      {
        if ( (v21 & 0x800) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v13 + 32), 0x800u);
          AleRequestTcpConnectionAbort(
            *(unsigned __int16 *)(v13 + 40),
            *(_QWORD *)(v13 + 480),
            *(unsigned __int16 *)(v13 + 42),
            *(_QWORD *)(v13 + 16),
            *(_DWORD *)(v13 + 28),
            *(_WORD *)(v13 + 44));
        }
      }
      else
      {
        v22 = *(_QWORD *)(v13 + 480);
        v23 = *(unsigned __int16 *)(v13 + 44);
        v27 = &v36;
        v24 = *(unsigned __int16 *)(v13 + 42);
        LOBYTE(v26) = HIBYTE(v21) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(v13 + 40),
                                v24,
                                v23,
                                v22,
                                *(_QWORD *)(v13 + 16),
                                (v21 & 0x100000) == 0,
                                v26,
                                &v36) )
        {
          v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15);
          *(_DWORD *)(v15 + 620) |= 0x1000u;
          KeReleaseSpinLock((PKSPIN_LOCK)v15, v25);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
          while ( *(_DWORD *)(v13 + 8) )
            ;
          _InterlockedOr((volatile signed __int32 *)(v13 + 36), 0x100u);
          if ( (*(_DWORD *)(v13 + 32) & 0x1000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v13 + 36), 0x200u);
          _InterlockedOr((volatile signed __int32 *)(v13 + 36), 0x400u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v13);
      TcpDereferenceTcb(v15);
    }
    WfpAleDecrementWaitRef(v13 + 104);
  }
  return result;
}
