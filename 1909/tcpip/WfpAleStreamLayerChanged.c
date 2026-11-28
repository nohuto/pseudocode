/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C008AB20
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C008AAF0 (WfpAlepOnLayerChange.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C0007D80 (WfpAleReauthorizeConnection.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C000F600 (WfpAleModifyFlagsAtomic.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C007DA40 (IpNlpDereferenceNextHop.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C008AF88 (IppInspectAcquireNexthopInterface.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C008AFD0 (WfpAleOobAcquireStreamEndpoint.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015DFD8 (AleRequestTcpConnectionAbort.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  void *v2; // rcx
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  BOOL v5; // r12d
  __int64 v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  _LIST_ENTRY **p_Blink; // rbx
  int v10; // eax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  _QWORD *result; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  _DWORD *v19; // rsi
  unsigned int *v20; // r14
  int v21; // r15d
  int v22; // ecx
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  KIRQL v26; // al
  volatile signed __int32 *v27; // rcx
  char v28; // r8
  int v29; // [rsp+30h] [rbp-100h]
  __int64 v30; // [rsp+38h] [rbp-F8h]
  int v31; // [rsp+48h] [rbp-E8h]
  _QWORD *v32; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v33; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+D8h] [rbp-58h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable[12]; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v37; // [rsp+168h] [rbp+38h] BYREF
  __int64 v38; // [rsp+170h] [rbp+40h] BYREF
  char *v39; // [rsp+178h] [rbp+48h]

  memset(HashTable, 0, 0x30uLL);
  v2 = endpointHandleTable;
  v3 = &v32;
  v32 = &v32;
  memset(&v35, 0, sizeof(v35));
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 1;
  v33 = &v32;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_17;
  do
  {
    v6 = 384LL * v4;
    RtlAcquireScalableWriteLock((__int64)v2 + v6 + 64, &v35);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v6 + 384);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    for ( HashTable[0] = v7; ; v7 = HashTable[0] )
    {
      v8 = RtlEnumerateEntryHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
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
          v39 = (char *)(p_Blink + 13);
          if ( WfpAleIncrementWaitRefEx((__int64)(p_Blink + 13), 1) )
          {
            v11 = v33;
            v12 = p_Blink + 70;
            if ( *v33 != &v32 )
LABEL_40:
              __fastfail(3u);
            v12[1] = v33;
            *v12 = &v32;
            *v11 = v12;
            v33 = (_QWORD **)v12;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    KeReleaseInStackQueuedSpinLock(&v35);
    v2 = endpointHandleTable;
    ++v4;
  }
  while ( v4 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v3 = v32;
LABEL_17:
    result = &v32;
    if ( v3 == &v32 )
      return result;
    v14 = (_QWORD *)*v3;
    if ( (_QWORD **)v3[1] != &v32 || (_QWORD *)v14[1] != v3 )
      goto LABEL_40;
    v32 = (_QWORD *)*v3;
    v14[1] = &v32;
    v15 = v3 - 70;
    v16 = WfpAleOobAcquireStreamEndpoint(v15);
    v17 = v16;
    if ( v16 )
    {
      v18 = *(_QWORD *)(v16 + 24);
      v38 = 0LL;
      v37 = 0LL;
      v19 = (_DWORD *)IppInspectAcquireNexthopInterface(v18, &v37);
      KfdAleAcquireFlowHandleForFlow(v15, 0LL, &v38);
      v20 = (unsigned int *)v37;
      v21 = WfpAleReauthorizeConnection(
              v15,
              *((_WORD *)v15 + 20),
              0LL,
              0,
              v15[60],
              *((_WORD *)v15 + 21),
              6,
              v15[2],
              *((_WORD *)v15 + 22),
              v31,
              0LL,
              0,
              0,
              (__int64)v19,
              0,
              0x40u,
              0,
              v37,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v19 )
      {
        if ( gDropTCPIfInterfaceDisconnected != 1 )
          v5 = v19[8] != 0;
        IppDereferenceInterface(v19);
      }
      if ( v20 )
        IpNlpDereferenceNextHop(v20);
      v22 = *((_DWORD *)v15 + 8);
      if ( v21 < 0 )
      {
        if ( (v22 & 0x800) == 0 && (gDropTCPIfInterfaceDisconnected == 1 || v5) )
        {
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)v15 + 8, 0x800u, 1);
          AleRequestTcpConnectionAbort(
            *((unsigned __int16 *)v15 + 20),
            v15[60],
            *((unsigned __int16 *)v15 + 21),
            v15[2],
            *((_DWORD *)v15 + 7),
            *((_WORD *)v15 + 22));
        }
      }
      else
      {
        v23 = v15[60];
        v24 = *((unsigned __int16 *)v15 + 22);
        v30 = (__int64)&v38;
        v25 = *((unsigned __int16 *)v15 + 21);
        LOBYTE(v29) = HIBYTE(v22) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *((unsigned __int16 *)v15 + 20),
                                v25,
                                v24,
                                v23,
                                v15[2],
                                (v22 & 0x100000) == 0,
                                v29,
                                &v38) )
        {
          v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v17);
          *(_DWORD *)(v17 + 644) |= 0x800u;
          KeReleaseSpinLock((PKSPIN_LOCK)v17, v26);
          KeAcquireInStackQueuedSpinLock(v15, &LockHandle);
          while ( *((_DWORD *)v15 + 2) )
            ;
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)v15 + 9, 0x100u, 1);
          if ( (v15[4] & 0x1000000) == 0 )
            WfpAleModifyFlagsAtomic(v27, 0x200u, v28);
          WfpAleModifyFlagsAtomic(v27, 0x400u, 1);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v15);
      TcpDereferenceTcb(v17);
    }
    WfpAleDecrementWaitRef((__int64)(v15 + 13));
  }
}
