/*
 * XREFs of WfpRepartitionRemoteEndPointbHashTable @ 0x1C0163B0C
 * Callers:
 *     WfpAlePartitionProcessorAddHandler @ 0x1C016368C (WfpAlePartitionProcessorAddHandler.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall WfpRepartitionRemoteEndPointbHashTable(unsigned int a1)
{
  unsigned __int64 v2; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rbx
  unsigned __int64 v4; // r14
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  ULONG_PTR *p_Signature; // rcx
  ULONG_PTR Signature; // rdx
  ULONG_PTR *v9; // rax
  char *v10; // rdx
  char **v11; // rax
  _LIST_ENTRY *Flink; // rbp
  _LIST_ENTRY *p_Linkage; // rax
  _LIST_ENTRY *v14; // rcx
  _LIST_ENTRY *Blink; // rdx
  __int64 v16; // rdi
  _LIST_ENTRY *v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-40h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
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
        p_Signature = &v3[-3].Signature;
        Signature = v3[-3].Signature;
        if ( *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(Signature + 8) != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v3[-3].Signature )
          goto LABEL_15;
        v9 = (ULONG_PTR *)p_Signature[1];
        if ( (ULONG_PTR *)*v9 != p_Signature )
          goto LABEL_15;
        *v9 = Signature;
        *(_QWORD *)(Signature + 8) = v9;
        v10 = (char *)pRemoteEndpointTable + v6 + 112;
        v11 = (char **)*((_QWORD *)v10 + 1);
        if ( *v11 != v10 )
          goto LABEL_15;
        *p_Signature = (ULONG_PTR)v10;
        p_Signature[1] = (ULONG_PTR)v11;
        *v11 = (char *)p_Signature;
        *((_QWORD *)v10 + 1) = p_Signature;
        Flink = v3[-3].Linkage.Flink;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Flink, &LockHandle);
        while ( LODWORD(Flink->Blink) )
          ;
        p_Linkage = &v3[1].Linkage;
        v14 = v3[1].Linkage.Flink;
        if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v14->Blink != &v3[1]
          || (Blink = v3[1].Linkage.Blink, Blink->Flink != p_Linkage)
          || (Blink->Flink = v14,
              v14->Blink = Blink,
              v16 = (__int64)&Flink[35].Flink[v5],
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
