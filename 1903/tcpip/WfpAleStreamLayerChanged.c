/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C00894E0
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C00894B0 (WfpAlepOnLayerChange.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C007CBB0 (IpNlpDereferenceNextHop.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C00898B4 (IppInspectAcquireNexthopInterface.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C0089900 (WfpAleOobAcquireStreamEndpoint.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015E608 (AleRequestTcpConnectionAbort.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  void *v2; // rcx
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *result; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  void *v17; // r14
  unsigned int *v18; // rsi
  int v19; // r15d
  int v20; // ecx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rdx
  KIRQL v24; // al
  int v25; // [rsp+30h] [rbp-100h]
  __int64 v26; // [rsp+38h] [rbp-F8h]
  int v27; // [rsp+48h] [rbp-E8h]
  _QWORD *v28; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v29; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+D8h] [rbp-58h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable[12]; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+168h] [rbp+38h] BYREF
  __int64 v34; // [rsp+170h] [rbp+40h] BYREF
  char *v35; // [rsp+178h] [rbp+48h]

  memset(HashTable, 0, 0x30uLL);
  v2 = endpointHandleTable;
  v3 = &v28;
  v28 = &v28;
  memset(&v31, 0, sizeof(v31));
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = &v28;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_16;
  do
  {
    v5 = 384LL * v4;
    RtlAcquireScalableWriteLock((__int64)v2 + v5 + 64, &v31);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v5 + 384);
    RtlInitEnumerationHashTable(v6, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    for ( HashTable[0] = v6; ; v6 = HashTable[0] )
    {
      v7 = RtlEnumerateEntryHashTable(v6, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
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
        v35 = (char *)(p_Blink + 13);
        if ( WfpAleIncrementWaitRefEx((__int64)(p_Blink + 13), 1) )
        {
          v9 = v29;
          v10 = p_Blink + 70;
          if ( *v29 != &v28 )
LABEL_36:
            __fastfail(3u);
          v10[1] = v29;
          *v10 = &v28;
          *v9 = v10;
          v29 = (_QWORD **)v10;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    KeReleaseInStackQueuedSpinLock(&v31);
    v2 = endpointHandleTable;
    ++v4;
  }
  while ( v4 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v3 = v28;
LABEL_16:
    result = &v28;
    if ( v3 == &v28 )
      return result;
    v12 = (_QWORD *)*v3;
    if ( (_QWORD **)v3[1] != &v28 || (_QWORD *)v12[1] != v3 )
      goto LABEL_36;
    v28 = (_QWORD *)*v3;
    v12[1] = &v28;
    v13 = v3 - 70;
    v14 = WfpAleOobAcquireStreamEndpoint(v13);
    v15 = v14;
    if ( v14 )
    {
      v16 = *(_QWORD *)(v14 + 24);
      v34 = 0LL;
      v33 = 0LL;
      v17 = (void *)IppInspectAcquireNexthopInterface(v16, &v33);
      KfdAleAcquireFlowHandleForFlow(v13, 0LL, &v34);
      v18 = (unsigned int *)v33;
      v19 = WfpAleReauthorizeConnection(
              v13,
              *((_WORD *)v13 + 20),
              0LL,
              0,
              v13[60],
              *((_WORD *)v13 + 21),
              6,
              v13[2],
              *((_WORD *)v13 + 22),
              v27,
              0LL,
              0,
              0,
              (__int64)v17,
              0,
              0x40u,
              0,
              v33,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v17 )
        IppDereferenceInterface(v17);
      if ( v18 )
        IpNlpDereferenceNextHop(v18);
      v20 = *((_DWORD *)v13 + 8);
      if ( v19 < 0 )
      {
        if ( (v20 & 0x800) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v13 + 8, 0x800u);
          AleRequestTcpConnectionAbort(
            *((unsigned __int16 *)v13 + 20),
            v13[60],
            *((unsigned __int16 *)v13 + 21),
            v13[2],
            *((_DWORD *)v13 + 7),
            *((_WORD *)v13 + 22));
        }
      }
      else
      {
        v21 = v13[60];
        v22 = *((unsigned __int16 *)v13 + 22);
        v26 = (__int64)&v34;
        v23 = *((unsigned __int16 *)v13 + 21);
        LOBYTE(v25) = HIBYTE(v20) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *((unsigned __int16 *)v13 + 20),
                                v23,
                                v22,
                                v21,
                                v13[2],
                                (v20 & 0x100000) == 0,
                                v25,
                                &v34) )
        {
          v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15);
          *(_DWORD *)(v15 + 644) |= 0x800u;
          KeReleaseSpinLock((PKSPIN_LOCK)v15, v24);
          KeAcquireInStackQueuedSpinLock(v13, &LockHandle);
          while ( *((_DWORD *)v13 + 2) )
            ;
          _InterlockedOr((volatile signed __int32 *)v13 + 9, 0x100u);
          if ( (v13[4] & 0x1000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)v13 + 9, 0x200u);
          _InterlockedOr((volatile signed __int32 *)v13 + 9, 0x400u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v13);
      TcpDereferenceTcb(v15);
    }
    WfpAleDecrementWaitRef((__int64)(v13 + 13));
  }
}
