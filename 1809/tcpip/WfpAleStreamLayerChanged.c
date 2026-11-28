/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C00415C0
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C0041D70 (WfpAlepOnLayerChange.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C000BBC0 (WfpAleReauthorizeConnection.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0041A00 (IppInspectAcquireNexthopInterface.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C0041BB0 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C008A800 (IpNlpDereferenceNextHop.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015CA28 (AleRequestTcpConnectionAbort.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  void *v1; // rdx
  _QWORD *v2; // rbx
  BOOL v4; // r15d
  unsigned int v5; // edi
  __int64 v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  _LIST_ENTRY **p_Blink; // rbx
  int v10; // eax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  _QWORD *result; // rax
  _QWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  _DWORD *v19; // rsi
  __int64 v20; // r14
  __int64 v21; // r8
  int v22; // r12d
  int v23; // ecx
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rdx
  KIRQL v27; // al
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // [rsp+30h] [rbp-100h]
  __int64 *v32; // [rsp+38h] [rbp-F8h]
  int v33; // [rsp+48h] [rbp-E8h]
  _QWORD *v34; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v35; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+D8h] [rbp-58h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+F0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v40; // [rsp+168h] [rbp+38h] BYREF
  __int64 v41; // [rsp+170h] [rbp+40h] BYREF
  char *v42; // [rsp+178h] [rbp+48h]

  v1 = endpointHandleTable;
  v35 = &v34;
  v2 = &v34;
  v34 = &v34;
  v4 = 1;
  v5 = 0;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_17;
  do
  {
    v6 = 384LL * v5;
    RtlAcquireScalableWriteLock((__int64)v1 + v6 + 64, &v37);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v6 + 384);
    RtlInitEnumerationHashTable(v7, &Enumerator);
    for ( HashTable = v7; ; v7 = HashTable )
    {
      v8 = RtlEnumerateEntryHashTable(v7, &Enumerator);
      if ( !v8 )
        break;
      p_Blink = &v8[-22].Linkage.Blink;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v8[-22].Linkage.Blink, &LockHandle);
      while ( *((_DWORD *)p_Blink + 2) )
        ;
      if ( *((_DWORD *)p_Blink + 6) == 6 )
      {
        v10 = *((_DWORD *)p_Blink + 8);
        if ( (v10 & 0x10) == 0
          && (v10 & 0x20) != 0
          && (*((_DWORD *)p_Blink + 9) & 0x100) == 0
          && *((_WORD *)p_Blink + 20) == a1 )
        {
          v42 = (char *)(p_Blink + 13);
          if ( (unsigned __int8)WfpAleIncrementWaitRefEx(p_Blink + 13, 1LL) )
          {
            v11 = v35;
            v12 = p_Blink + 70;
            if ( *v35 != &v34 )
LABEL_40:
              __fastfail(3u);
            v12[1] = v35;
            *v12 = &v34;
            *v11 = v12;
            v35 = (_QWORD **)v12;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&v37);
    v1 = endpointHandleTable;
    ++v5;
  }
  while ( v5 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v2 = v34;
LABEL_17:
    result = &v34;
    if ( v2 == &v34 )
      return result;
    v14 = (_QWORD *)*v2;
    if ( (_QWORD **)v2[1] != &v34 || (_QWORD *)v14[1] != v2 )
      goto LABEL_40;
    v34 = (_QWORD *)*v2;
    v14[1] = &v34;
    v15 = (__int64)(v2 - 70);
    v16 = WfpAleOobAcquireStreamEndpoint(v15);
    v17 = v16;
    if ( v16 )
    {
      v18 = *(_QWORD *)(v16 + 24);
      v41 = 0LL;
      v40 = 0LL;
      v19 = (_DWORD *)IppInspectAcquireNexthopInterface(v18, &v40);
      KfdAleAcquireFlowHandleForFlow(v15, 0LL, &v41);
      v20 = v40;
      v22 = WfpAleReauthorizeConnection(
              v15,
              *(_WORD *)(v15 + 40),
              0LL,
              0,
              *(_QWORD *)(v15 + 480),
              *(_WORD *)(v15 + 42),
              6,
              *(unsigned int **)(v15 + 16),
              *(_WORD *)(v15 + 44),
              v33,
              0LL,
              0,
              0,
              (__int64)v19,
              0,
              0x40u,
              0,
              v40,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v19 )
      {
        if ( gDropTCPIfInterfaceDisconnected != 1 )
          v4 = v19[8] != 0;
        IppDereferenceInterface(v19);
      }
      if ( v20 )
        IpNlpDereferenceNextHop(v20);
      v23 = *(_DWORD *)(v15 + 32);
      if ( v22 < 0 )
      {
        if ( (v23 & 0x800) == 0 && (gDropTCPIfInterfaceDisconnected == 1 || v4) )
        {
          LOBYTE(v21) = 1;
          WfpAleModifyFlagsAtomic(v15 + 32, 2048LL, v21);
          AleRequestTcpConnectionAbort(
            *(unsigned __int16 *)(v15 + 40),
            *(_QWORD *)(v15 + 480),
            *(unsigned __int16 *)(v15 + 42),
            *(_QWORD *)(v15 + 16),
            *(_DWORD *)(v15 + 28),
            *(_WORD *)(v15 + 44));
        }
      }
      else
      {
        v24 = *(_QWORD *)(v15 + 480);
        v25 = *(unsigned __int16 *)(v15 + 44);
        v32 = &v41;
        v26 = *(unsigned __int16 *)(v15 + 42);
        LOBYTE(v31) = HIBYTE(v23) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(v15 + 40),
                                v26,
                                v25,
                                v24,
                                *(_QWORD *)(v15 + 16),
                                (v23 & 0x100000) == 0,
                                v31,
                                &v41) )
        {
          v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v17);
          *(_DWORD *)(v17 + 692) |= 0x800u;
          KeReleaseSpinLock((PKSPIN_LOCK)v17, v27);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
          while ( *(_DWORD *)(v15 + 8) )
            ;
          LOBYTE(v28) = 1;
          WfpAleModifyFlagsAtomic(v15 + 36, 256LL, v28);
          if ( (*(_DWORD *)(v15 + 32) & 0x1000000) == 0 )
            WfpAleModifyFlagsAtomic(v29, 512LL, v30);
          LOBYTE(v30) = 1;
          WfpAleModifyFlagsAtomic(v29, 1024LL, v30);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v15);
      TcpDereferenceTcb(v17);
    }
    WfpAleDecrementWaitRef(v15 + 104);
  }
}
