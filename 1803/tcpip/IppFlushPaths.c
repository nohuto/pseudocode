/*
 * XREFs of IppFlushPaths @ 0x1C014E258
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C017D640 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0186300 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppUpdatePathMtu @ 0x1C01509B0 (IppUpdatePathMtu.c)
 */

void __fastcall IppFlushPaths(__int64 a1, __int64 a2, const void *a3, const void *a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  unsigned __int16 v8; // r13
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbp
  const void **p_Signature; // rbx
  const void *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  bool v14; // zf
  _QWORD *v15; // rax
  __int64 v16; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v18; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 768);
  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  v9 = v4 + 10;
  RtlInitEnumerationHashTable(v4 + 10, &Enumerator);
  while ( 1 )
  {
    v17 = RtlEnumerateEntryHashTable(v9, &Enumerator);
    v18 = v17;
    if ( !v17 )
      break;
    p_Signature = (const void **)&v17[-5].Signature;
    if ( a2 )
    {
      v11 = *p_Signature;
      if ( a2 != *((_QWORD *)*p_Signature + 1) || a3 && memcmp(p_Signature[2], a3, v8) )
        continue;
      if ( a4 && a4 != v11 )
        continue;
    }
    if ( *((_DWORD *)p_Signature + 34) == 1 )
    {
      RtlRemoveEntryHashTable(v9, v18, 0LL);
      v14 = *((_DWORD *)p_Signature + 34) == 0;
      *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v14 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Signature + 34, 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse((__int64)&v18[-5].Signature);
        FsbFree(&v18[-5].Signature);
      }
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)p_Signature + 6);
      v15 = p_Signature[28];
      if ( v15 && *(_DWORD *)v15 == 1701736521 )
        v16 = *(unsigned int *)(v15[2] + 84LL);
      else
        v16 = 1500LL;
      IppUpdatePathMtu(&v18[-5].Signature, v16, v12, v13);
    }
  }
  RtlEndEnumerationHashTable(v9, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
