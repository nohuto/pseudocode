/*
 * XREFs of WfpRepartitionRemoteEndPointbHashTable @ 0x1C0161C8C
 * Callers:
 *     WfpAlePartitionProcessorAddHandler @ 0x1C01616C8 (WfpAlePartitionProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpRepartitionRemoteEndPointbHashTable(unsigned int a1)
{
  unsigned __int64 v2; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rbx
  unsigned __int64 v4; // r14
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  _LIST_ENTRY **p_Blink; // rcx
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v9; // rax
  char *v10; // rdx
  char **v11; // rax
  ULONG_PTR Signature; // rbp
  _LIST_ENTRY *p_Linkage; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v15; // rdx
  __int64 v16; // rdi
  _LIST_ENTRY *v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-40h] BYREF

  v2 = (unsigned __int64)a1 << 7;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), &Enumerator);
  v3 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), &Enumerator);
  if ( v3 )
  {
    v4 = v2 + 72;
    do
    {
      v5 = (unsigned int)LOWORD(v3->Signature) & *((_DWORD *)pRemoteEndpointTable + 2);
      if ( (_DWORD)v5 != a1 )
      {
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v4), v3, 0LL);
        v6 = (unsigned __int64)(unsigned int)v5 << 7;
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v6 + 72),
          v3,
          v3->Signature,
          0LL);
        p_Blink = &v3[-3].Linkage.Blink;
        Blink = v3[-3].Linkage.Blink;
        if ( (_LIST_ENTRY **)Blink->Blink != &v3[-3].Linkage.Blink )
          goto LABEL_15;
        v9 = p_Blink[1];
        if ( (_LIST_ENTRY **)v9->Flink != p_Blink )
          goto LABEL_15;
        v9->Flink = Blink;
        Blink->Blink = v9;
        v10 = (char *)pRemoteEndpointTable + v6 + 112;
        v11 = (char **)*((_QWORD *)v10 + 1);
        if ( *v11 != v10 )
          goto LABEL_15;
        *p_Blink = (_LIST_ENTRY *)v10;
        p_Blink[1] = (_LIST_ENTRY *)v11;
        *v11 = (char *)p_Blink;
        *((_QWORD *)v10 + 1) = p_Blink;
        Signature = v3[-4].Signature;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Signature, &LockHandle);
        while ( *(_DWORD *)(Signature + 8) )
          ;
        p_Linkage = &v3[1].Linkage;
        Flink = v3[1].Linkage.Flink;
        if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Flink->Blink != &v3[1]
          || (v15 = v3[1].Linkage.Blink, v15->Flink != p_Linkage)
          || (v15->Flink = Flink,
              Flink->Blink = v15,
              v16 = *(_QWORD *)(Signature + 560) + 16 * v5,
              v17 = *(_LIST_ENTRY **)(v16 + 8),
              v17->Flink != (_LIST_ENTRY *)v16) )
        {
LABEL_15:
          __fastfail(3u);
        }
        v3[1].Linkage.Blink = v17;
        p_Linkage->Flink = (_LIST_ENTRY *)v16;
        v17->Flink = p_Linkage;
        *(_QWORD *)(v16 + 8) = p_Linkage;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v3 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v4), &Enumerator);
    }
    while ( v3 );
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72), &Enumerator);
}
