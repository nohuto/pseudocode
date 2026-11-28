/*
 * XREFs of WfpRepartitionRemoteEndPointbHashTable @ 0x1C0136DD8
 * Callers:
 *     WfpAlePartitionProcessorAddHandler @ 0x1C0136A8C (WfpAlePartitionProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpRepartitionRemoteEndPointbHashTable(unsigned int a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi
  unsigned __int64 v4; // rbp
  ULONG_PTR *p_Signature; // rcx
  ULONG_PTR Signature; // rdx
  ULONG_PTR *v7; // rax
  char *v8; // rdx
  char **v9; // rax
  _LIST_ENTRY *Flink; // rbp
  _LIST_ENTRY *p_Linkage; // rax
  _LIST_ENTRY *v12; // rcx
  _LIST_ENTRY *Blink; // rdx
  __int64 v14; // rdi
  _LIST_ENTRY *v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = (unsigned __int64)a1 << 7;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), &Enumerator);
  while ( 1 )
  {
    v16 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), &Enumerator);
    if ( !v16 )
      break;
    v3 = (unsigned int)LOWORD(v16->Signature) & *((_DWORD *)pRemoteEndpointTable + 2);
    if ( (_DWORD)v3 != a1 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), v16, 0LL);
      v4 = (unsigned __int64)(unsigned int)v3 << 7;
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v4 + 72),
        v16,
        v16->Signature,
        0LL);
      p_Signature = &v16[-3].Signature;
      Signature = v16[-3].Signature;
      if ( *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(Signature + 8) != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v16[-3].Signature )
        goto LABEL_14;
      v7 = (ULONG_PTR *)p_Signature[1];
      if ( (ULONG_PTR *)*v7 != p_Signature )
        goto LABEL_14;
      *v7 = Signature;
      *(_QWORD *)(Signature + 8) = v7;
      v8 = (char *)pRemoteEndpointTable + v4 + 112;
      v9 = (char **)*((_QWORD *)v8 + 1);
      if ( *v9 != v8 )
        goto LABEL_14;
      *p_Signature = (ULONG_PTR)v8;
      p_Signature[1] = (ULONG_PTR)v9;
      *v9 = (char *)p_Signature;
      *((_QWORD *)v8 + 1) = p_Signature;
      Flink = v16[-3].Linkage.Flink;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Flink, &LockHandle);
      while ( LODWORD(Flink->Blink) )
        ;
      p_Linkage = &v16[1].Linkage;
      v12 = v16[1].Linkage.Flink;
      if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v12->Blink != &v16[1]
        || (Blink = v16[1].Linkage.Blink, Blink->Flink != p_Linkage)
        || (Blink->Flink = v12,
            v12->Blink = Blink,
            v14 = (__int64)&Flink[35].Flink[v3],
            v15 = *(_LIST_ENTRY **)(v14 + 8),
            v15->Flink != (_LIST_ENTRY *)v14) )
      {
LABEL_14:
        __fastfail(3u);
      }
      v16[1].Linkage.Blink = v15;
      p_Linkage->Flink = (_LIST_ENTRY *)v14;
      v15->Flink = p_Linkage;
      *(_QWORD *)(v14 + 8) = p_Linkage;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), &Enumerator);
}
