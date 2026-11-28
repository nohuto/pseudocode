/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1800F8838
 * Callers:
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x18007F7EC (-IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC61C (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC860 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 * Callees:
 *     CreateNewEventEntry @ 0x1800F89D8 (CreateNewEventEntry.c)
 *     RunningHash @ 0x1800F8C30 (RunningHash.c)
 *     EnableFlushTimer @ 0x1800F8C64 (EnableFlushTimer.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        _WORD *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  signed __int64 v6; // rdi
  unsigned __int8 v7; // r13
  unsigned __int8 v9; // r15
  unsigned __int8 v10; // cl
  __int64 v11; // r11
  __int64 v12; // rsi
  __int64 v13; // r11
  unsigned int v14; // r12d
  int v15; // edx
  __int64 v16; // r9
  volatile signed __int64 *i; // rsi
  unsigned int NewEventEntry; // eax
  unsigned int v19; // eax
  unsigned int v20; // ebx
  unsigned __int16 *v22; // r14
  int v23; // ecx
  unsigned int v24; // esi
  unsigned int v25; // r12d
  __int64 v26; // r13
  __int64 v27; // rax
  unsigned int v28; // r10d
  signed __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // r9d
  volatile signed __int64 *v32; // r8
  BOOL v33; // eax
  volatile signed __int64 v34; // rtt
  int v35; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v36; // [rsp+34h] [rbp-24h]
  signed __int64 v37; // [rsp+38h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-18h]
  unsigned int v39; // [rsp+A0h] [rbp+48h]

  v5 = qword_180677998;
  v6 = 0LL;
  v7 = a3;
  v35 = 0;
  v37 = 0LL;
  v39 = 0;
  v9 = 2;
  RunningHash(&v35, a2, 2LL);
  v10 = a5 + 2;
  if ( (unsigned __int8)(a5 + 2) < v7 )
  {
    v11 = a4 + 16LL * v10;
    v12 = (unsigned __int8)(v7 - v10);
    do
    {
      RunningHash(&v35, *(_QWORD *)v11, *(unsigned int *)(v11 + 8));
      v11 = v13 + 16;
      --v12;
    }
    while ( v12 );
  }
  v14 = 32769 * ((9 * v35) ^ ((unsigned int)(9 * v35) >> 11));
  SRWLock = (PSRWLOCK)(v5 + 264);
  v36 = v14;
  AcquireSRWLockShared((PSRWLOCK)(v5 + 264));
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v14 & 0x1F));
        ;
        i = (volatile signed __int64 *)((char *)v22 + (((__int64)v23 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 32) )
  {
    if ( *i )
      goto LABEL_19;
    if ( *(_DWORD *)(v5 + 256) >= 0x400u )
    {
      ++*(_DWORD *)(v5 + 300);
      v20 = 234;
      goto LABEL_15;
    }
    if ( !v6 )
    {
      LOBYTE(v16) = a5;
      LOBYTE(v15) = v7;
      NewEventEntry = CreateNewEventEntry((_DWORD)a2, v15, a4, v16, v14, (__int64)&v37);
      v6 = v37;
      v39 = NewEventEntry;
      if ( !v37 )
      {
        if ( NewEventEntry == 8 )
          ++*(_DWORD *)(v5 + 304);
        else
          ++*(_DWORD *)(v5 + 308);
        v20 = NewEventEntry;
        goto LABEL_15;
      }
    }
    if ( !_InterlockedCompareExchange64(i, v6, 0LL) )
      break;
    v6 = v37;
LABEL_19:
    v22 = (unsigned __int16 *)*i;
    if ( v14 != *(_DWORD *)(*i + 40) )
    {
      v23 = v14 - *((_DWORD *)v22 + 10);
LABEL_30:
      v16 = a4;
      goto LABEL_31;
    }
    if ( *a2 != *v22 )
    {
      v23 = (unsigned __int16)*a2 - *v22;
      goto LABEL_30;
    }
    v24 = *((unsigned __int8 *)v22 + 45) + 2;
    v25 = v7;
    if ( v24 >= v7 )
    {
LABEL_28:
      v23 = 0;
LABEL_29:
      v14 = v36;
      goto LABEL_30;
    }
    v26 = *((_QWORD *)v22 + 2);
    while ( 1 )
    {
      v16 = a4;
      v27 = 16LL * v24;
      v23 = *(_DWORD *)(v27 + a4 + 8) - *(_DWORD *)(v27 + v26 + 8);
      if ( v23 )
        break;
      v23 = memcmp_0(*(const void **)(v27 + a4), *(const void **)(v27 + v26), *(unsigned int *)(v27 + a4 + 8));
      if ( v23 )
        goto LABEL_29;
      if ( ++v24 >= v25 )
        goto LABEL_28;
    }
    v14 = v36;
LABEL_31:
    if ( !v23 )
    {
      if ( !v22 )
        goto LABEL_14;
      v28 = a5 + 2;
      if ( v28 <= 2 )
        goto LABEL_14;
      while ( 1 )
      {
        v29 = **(_QWORD **)(v16 + 16LL * v9);
        v30 = *((_QWORD *)v22 + 2);
        v31 = *(unsigned __int8 *)(v30 + 16LL * v9 + 13);
        v32 = *(volatile signed __int64 **)(v30 + 16LL * v9);
        if ( v31 == 113 )
        {
          _InterlockedExchangeAdd64(v32, v29);
        }
        else if ( (unsigned int)(v31 - 114) <= 1 )
        {
          while ( (_BYTE)v31 != 114 )
          {
            if ( v29 <= *v32 )
            {
              v33 = 0;
LABEL_47:
              if ( !v33 )
                goto LABEL_51;
            }
            v34 = *v32;
            if ( v34 == _InterlockedCompareExchange64(v32, v29, *v32) )
              goto LABEL_51;
          }
          v33 = v29 < *v32;
          goto LABEL_47;
        }
LABEL_51:
        v16 = a4;
        if ( ++v9 >= v28 )
        {
          v6 = v37;
          goto LABEL_14;
        }
      }
    }
    v7 = a3;
  }
  v37 = 0LL;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
    EnableFlushTimer(*(_QWORD *)(v5 + 344), *(unsigned int *)(v5 + 352));
  v19 = *(_DWORD *)(v5 + 256);
  v6 = v37;
  if ( *(_DWORD *)(v5 + 288) < v19 )
    *(_DWORD *)(v5 + 288) = v19;
LABEL_14:
  v20 = v39;
LABEL_15:
  ReleaseSRWLockShared(SRWLock);
  if ( v6 )
    free(*(void **)(v6 + 16));
  return v20;
}
