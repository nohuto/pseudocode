/*
 * XREFs of WfpAleEnumEndpoints @ 0x1C0160DCC
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C016AB50 (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C015A820 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleReleaseStackEndpoint @ 0x1C015AE30 (WfpAleReleaseStackEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C01608C4 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0160AFC (WfpAleDoesEndpointMatchEnumTemplate.c)
 *     WfpHashtableIteratorGetNext @ 0x1C01752C8 (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int128 *a1, int a2, int *a3, __int64 a4, _DWORD *a5)
{
  void *v5; // r10
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rbx
  int v8; // r13d
  __int64 v9; // r14
  int *v10; // r12
  unsigned int v11; // r15d
  __int64 v12; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v13; // rbx
  __int64 v14; // rbx
  int v15; // eax
  BOOL v16; // eax
  _QWORD *v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // r12
  _QWORD *v20; // r14
  BOOL DoesEndpointMatchEnumTemplate; // eax
  __int64 v22; // rcx
  __int64 v23; // rbx
  int v25; // [rsp+38h] [rbp-71h] BYREF
  int v26; // [rsp+3Ch] [rbp-6Dh]
  __int64 v27; // [rsp+40h] [rbp-69h] BYREF
  __int64 v28; // [rsp+48h] [rbp-61h] BYREF
  __int64 v29; // [rsp+50h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+58h] [rbp-51h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+70h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+78h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-9h] BYREF

  v5 = endpointHandleTable;
  v6 = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  v25 = 0;
  v8 = 0;
  v9 = a4;
  v26 = 0;
  v10 = a3;
  if ( *(_DWORD *)endpointHandleTable )
  {
    while ( 2 )
    {
      v11 = 0;
      v12 = 384 * v7;
      v29 = 384 * v7;
      RtlAcquireScalableWriteLock((__int64)v5 + 384 * v7 + 64, &v30);
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v7 + 384);
      RtlInitEnumerationHashTable(v13, &Enumerator);
      HashTable = v13;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v28) )
      {
        v14 = v28 - 520;
        if ( *(_DWORD *)(v28 - 520 + 24) != 6 || (v15 = *(_DWORD *)(v14 + 32), (v15 & 0x10) != 0) )
        {
          v6 = WfpAleAcquireStackEndpoint((_DWORD *)(v28 - 520), &v25);
          if ( v6 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
            while ( *(_DWORD *)(v14 + 8) )
              ;
            v18 = 0;
            if ( *(_DWORD *)pRemoteEndpointTable )
            {
              while ( 2 )
              {
                v19 = 16LL * v18;
                v17 = (_QWORD *)(v19 + *(_QWORD *)(v14 + 560));
                v20 = (_QWORD *)*v17;
                while ( v20 != v17 )
                {
                  DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(
                                                    v14,
                                                    (__int64)(v20 - 76),
                                                    a1,
                                                    (__int64)&v27);
                  if ( v27 )
                    goto LABEL_39;
                  if ( DoesEndpointMatchEnumTemplate )
                  {
                    v27 = WfpAleCopyEndpointToPublic((_QWORD *)v14, (__int64)(v20 - 76), a2, a3, a4);
                    if ( v27 )
                    {
LABEL_39:
                      AleReleaseEndpointLock(v22, &LockHandle);
                      goto LABEL_40;
                    }
                    ++v8;
                  }
                  ++v11;
                  v20 = (_QWORD *)*v20;
                  v17 = (_QWORD *)(v19 + *(_QWORD *)(v14 + 560));
                }
                if ( ++v18 < *(_DWORD *)pRemoteEndpointTable )
                  continue;
                break;
              }
              v9 = a4;
              v10 = a3;
            }
            AleReleaseEndpointLock((__int64)v17, &LockHandle);
            WfpAleReleaseStackEndpoint((__int64)v6, v25);
            v12 = v29;
            v6 = 0LL;
          }
        }
        else
        {
          if ( (v15 & 0x20) != 0 )
          {
            v6 = WfpAleAcquireStackEndpoint((_DWORD *)(v28 - 520), &v25);
            if ( v6 )
            {
              v16 = WfpAleDoesEndpointMatchEnumTemplate(v14, v14, a1, (__int64)&v27);
              if ( v27 )
                goto LABEL_40;
              if ( v16 )
              {
                v27 = WfpAleCopyEndpointToPublic((_QWORD *)v14, v14, a2, v10, v9);
                if ( v27 )
                {
LABEL_40:
                  LODWORD(v7) = v26;
                  goto LABEL_32;
                }
                ++v8;
              }
              WfpAleReleaseStackEndpoint((__int64)v6, v25);
              v6 = 0LL;
            }
          }
          ++v11;
        }
        if ( v11 >= 0x64 )
        {
          KeReleaseInStackQueuedSpinLock(&v30);
          RtlAcquireScalableWriteLock((__int64)endpointHandleTable + v12 + 64, &v30);
          v11 = 0;
        }
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&v30);
      v5 = endpointHandleTable;
      v7 = (unsigned int)(v26 + 1);
      v26 = v7;
      if ( (unsigned int)v7 < *(_DWORD *)endpointHandleTable )
        continue;
      break;
    }
  }
  *a5 = v8;
LABEL_32:
  if ( v6 )
    WfpAleReleaseStackEndpoint((__int64)v6, v25);
  if ( (unsigned int)v7 < *(_DWORD *)endpointHandleTable )
  {
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&v30);
  }
  v23 = v27;
  if ( v27 )
    WfpReportError(v27, (int)"WfpAleEnumEndpoints");
  return v23;
}
