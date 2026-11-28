/*
 * XREFs of IppGetNextNeighborOnInterface @ 0x1C0184C9C
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C007BF10 (IpGetAllNeighborParameters.c)
 * Callees:
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

volatile signed __int32 *__fastcall IppGetNextNeighborOnInterface(__int64 a1, const void *a2, const void *a3)
{
  __int64 v3; // rdi
  __int64 v5; // r15
  _RTL_DYNAMIC_HASH_TABLE *v6; // r14
  volatile signed __int32 *v7; // rbx
  _LIST_ENTRY *v8; // r12
  _LIST_ENTRY **p_Blink; // rsi
  _LIST_ENTRY *v10; // rdi
  int v11; // eax
  int v12; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+20h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v20; // [rsp+D8h] [rbp+58h]

  v3 = *(_QWORD *)(a1 + 336);
  v5 = a1;
  v6 = (_RTL_DYNAMIC_HASH_TABLE *)(v3 + 16);
  memset(&Enumerator, 0, sizeof(Enumerator));
  v7 = 0LL;
  v8 = 0LL;
  v20 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v15, 0, sizeof(v15));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 288), &LockHandle);
  while ( *(_DWORD *)(v5 + 296) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &v15);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
  while ( 1 )
  {
    v13 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    if ( !v13 )
      break;
    p_Blink = &v13[-2].Linkage.Blink;
    if ( v13[-2].Signature == v5 )
    {
      v10 = p_Blink[2] + 1;
      if ( !a3 || (v11 = memcmp(&p_Blink[2][1], a2, 8uLL), v11 >= 0) && (v11 || memcmp(p_Blink + 17, a3, v20) > 0) )
      {
        if ( !v7
          || (v12 = memcmp(v10, v8, 8uLL), v12 <= 0) && (v12 || memcmp(p_Blink + 17, (const void *)(v7 + 34), v20) < 0) )
        {
          v7 = (volatile signed __int32 *)p_Blink;
          v8 = v10;
        }
      }
      v5 = a1;
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
  if ( v7 )
    _InterlockedIncrement(v7 + 1);
  KeReleaseInStackQueuedSpinLock(&v15);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
