/*
 * XREFs of WfpAleEnumEndpoints @ 0x1C01626EC
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C016C580 (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0132C30 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C015BC60 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C01621F4 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C016242C (WfpAleDoesEndpointMatchEnumTemplate.c)
 *     WfpHashtableIteratorGetNext @ 0x1C017673C (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int128 *a1, int a2, int *a3, __int64 a4, _DWORD *a5)
{
  int *v5; // r15
  int v6; // r13d
  __int64 v7; // r14
  void *v8; // rcx
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rsi
  unsigned int v12; // r12d
  _RTL_DYNAMIC_HASH_TABLE *v13; // rbx
  __int64 v14; // rbx
  int v15; // eax
  BOOL v16; // eax
  unsigned int v17; // esi
  __int64 v18; // r15
  _QWORD **v19; // rcx
  _QWORD *v20; // r14
  BOOL DoesEndpointMatchEnumTemplate; // eax
  __int64 v22; // rbx
  int v24; // [rsp+38h] [rbp-71h] BYREF
  int v25; // [rsp+3Ch] [rbp-6Dh]
  __int64 v26; // [rsp+40h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+48h] [rbp-61h] BYREF
  __int64 v28; // [rsp+60h] [rbp-49h] BYREF
  __int64 v29; // [rsp+68h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-39h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable[14]; // [rsp+88h] [rbp-21h] BYREF

  v26 = 0LL;
  v5 = a3;
  v6 = 0;
  memset(&v27, 0, sizeof(v27));
  v7 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(HashTable, 0, 0x30uLL);
  v8 = endpointHandleTable;
  v9 = 0LL;
  v24 = 0;
  v10 = 0LL;
  v25 = 0;
  if ( *(_DWORD *)endpointHandleTable )
  {
    while ( 2 )
    {
      v11 = 384 * v10;
      v29 = v11;
      v12 = 0;
      RtlAcquireScalableWriteLock((__int64)v8 + v11 + 64, &v27);
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v11 + 384);
      RtlInitEnumerationHashTable(v13, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
      HashTable[0] = v13;
      while ( (unsigned int)WfpHashtableIteratorGetNext(HashTable, &v28) )
      {
        v14 = v28 - 520;
        if ( *(_DWORD *)(v28 - 520 + 24) != 6 || (v15 = *(_DWORD *)(v14 + 32), (v15 & 0x10) != 0) )
        {
          v9 = WfpAleAcquireStackEndpoint((_DWORD *)(v28 - 520), &v24);
          if ( v9 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
            while ( *(_DWORD *)(v14 + 8) )
              ;
            v17 = 0;
            if ( *(_DWORD *)pRemoteEndpointTable )
            {
              while ( 2 )
              {
                v18 = 16LL * v17;
                v19 = (_QWORD **)(v18 + *(_QWORD *)(v14 + 560));
                v20 = *v19;
                while ( v20 != v19 )
                {
                  DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(
                                                    v14,
                                                    (__int64)(v20 - 75),
                                                    a1,
                                                    (__int64)&v26);
                  if ( v26 )
                    goto LABEL_43;
                  if ( DoesEndpointMatchEnumTemplate )
                  {
                    v26 = WfpAleCopyEndpointToPublic((_QWORD *)v14, (__int64)(v20 - 75), a2, a3, a4);
                    if ( v26 )
                    {
LABEL_43:
                      KeReleaseInStackQueuedSpinLock(&LockHandle);
                      goto LABEL_44;
                    }
                    ++v6;
                  }
                  ++v12;
                  v20 = (_QWORD *)*v20;
                  v19 = (_QWORD **)(v18 + *(_QWORD *)(v14 + 560));
                }
                if ( ++v17 < *(_DWORD *)pRemoteEndpointTable )
                  continue;
                break;
              }
              v7 = a4;
              v5 = a3;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( v9 != (volatile signed __int32 *)-1LL )
              InetInspectDereferenceEndpoint((__int64)v9, v24);
            v11 = v29;
            v9 = 0LL;
          }
        }
        else
        {
          if ( (v15 & 0x20) != 0 )
          {
            v9 = WfpAleAcquireStackEndpoint((_DWORD *)(v28 - 520), &v24);
            if ( v9 )
            {
              v16 = WfpAleDoesEndpointMatchEnumTemplate(v14, v14, a1, (__int64)&v26);
              if ( v26 )
                goto LABEL_44;
              if ( v16 )
              {
                v26 = WfpAleCopyEndpointToPublic((_QWORD *)v14, v14, a2, v5, v7);
                if ( v26 )
                {
LABEL_44:
                  LODWORD(v10) = v25;
                  goto LABEL_36;
                }
                ++v6;
              }
              if ( v9 != (volatile signed __int32 *)-1LL )
                InetInspectDereferenceEndpoint((__int64)v9, v24);
              v9 = 0LL;
            }
          }
          ++v12;
        }
        if ( v12 >= 0x64 )
        {
          KeReleaseInStackQueuedSpinLock(&v27);
          RtlAcquireScalableWriteLock((__int64)endpointHandleTable + v11 + 64, &v27);
          v12 = 0;
        }
      }
      RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
      KeReleaseInStackQueuedSpinLock(&v27);
      v8 = endpointHandleTable;
      v10 = (unsigned int)(v25 + 1);
      v25 = v10;
      if ( (unsigned int)v10 < *(_DWORD *)endpointHandleTable )
        continue;
      break;
    }
  }
  *a5 = v6;
LABEL_36:
  if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    InetInspectDereferenceEndpoint((__int64)v9, v24);
  if ( (unsigned int)v10 < *(_DWORD *)endpointHandleTable )
  {
    RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    KeReleaseInStackQueuedSpinLock(&v27);
  }
  v22 = v26;
  if ( v26 )
    WfpReportError(v26, (int)"WfpAleEnumEndpoints");
  return v22;
}
