/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C008F7A0
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C0088090 (WfpAlepOnLayerChange.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0008B68 (RtlAcquireScalableWriteLock.c)
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0019D7C (WfpAleModifyFlagsAtomic.c)
 *     WfpAleReauthorizeConnection @ 0x1C0023940 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     IpNlpDereferenceNextHop @ 0x1C0074870 (IpNlpDereferenceNextHop.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0084708 (WfpAleIncrementWaitRefEx.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C008FC04 (IppInspectAcquireNexthopInterface.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C008FC50 (WfpAleOobAcquireStreamEndpoint.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0131768 (AleRequestTcpConnectionAbort.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx
  BOOL v4; // r12d
  unsigned int v5; // edi
  __int64 v6; // rbx
  _LIST_ENTRY *Flink; // rbx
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
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v37; // [rsp+168h] [rbp+38h] BYREF
  __int64 v38; // [rsp+170h] [rbp+40h] BYREF
  char *v39; // [rsp+178h] [rbp+48h]

  v1 = &v32;
  v32 = &v32;
  v3 = endpointHandleTable;
  v4 = 1;
  v33 = &v32;
  v5 = 0;
  memset(Enumerator, 0, 48);
  memset(&v35, 0, sizeof(v35));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_17;
  do
  {
    v6 = 384LL * v5;
    RtlAcquireScalableWriteLock((__int64)v3 + v6 + 64, &v35);
    Flink = (_LIST_ENTRY *)((char *)endpointHandleTable + v6 + 384);
    RtlInitEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    for ( Enumerator[0].HashEntry.Linkage.Flink = Flink; ; Flink = Enumerator[0].HashEntry.Linkage.Flink )
    {
      v8 = RtlEnumerateEntryHashTable(
             (PRTL_DYNAMIC_HASH_TABLE)Flink,
             (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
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
    RtlEndEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    KeReleaseInStackQueuedSpinLock(&v35);
    v3 = endpointHandleTable;
    ++v5;
  }
  while ( v5 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v1 = v32;
LABEL_17:
    result = &v32;
    if ( v1 == &v32 )
      return result;
    v14 = (_QWORD *)*v1;
    if ( (_QWORD **)v1[1] != &v32 || (_QWORD *)v14[1] != v1 )
      goto LABEL_40;
    v32 = (_QWORD *)*v1;
    v14[1] = &v32;
    v15 = v1 - 70;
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
              *((unsigned __int16 *)v15 + 20),
              0LL,
              0,
              v15[60],
              *((_WORD *)v15 + 21),
              6u,
              (unsigned int *)v15[2],
              *((_WORD *)v15 + 22),
              v31,
              0LL,
              0,
              0,
              (__int64)v19,
              0,
              64,
              0,
              v37,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v19 )
      {
        if ( gDropTCPIfInterfaceDisconnected != 1 )
          v4 = v19[10] != 0;
        IppDereferenceInterface(v19);
      }
      if ( v20 )
        IpNlpDereferenceNextHop(v20);
      v22 = *((_DWORD *)v15 + 8);
      if ( v21 < 0 )
      {
        if ( (v22 & 0x800) == 0 && (gDropTCPIfInterfaceDisconnected == 1 || v4) )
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
          *(_DWORD *)(v17 + 692) |= 0x800u;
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
