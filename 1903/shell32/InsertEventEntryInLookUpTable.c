/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1800F2DD4
 * Callers:
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x180032938 (-IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BF3B0 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BF5F0 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 * Callees:
 *     DestroyEventEntry @ 0x18008A474 (DestroyEventEntry.c)
 *     CreateNewEventEntry @ 0x1800F2F28 (CreateNewEventEntry.c)
 *     ComputeEventEntryHash @ 0x1800F318C (ComputeEventEntryHash.c)
 *     EnableFlushTimer @ 0x1800F324C (EnableFlushTimer.c)
 *     CompareEventEntry @ 0x1804FA76C (CompareEventEntry.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v6; // rbx
  signed __int64 v7; // rdi
  unsigned int v9; // ebp
  int v10; // r14d
  int v11; // edx
  __int64 v12; // rcx
  int v13; // r9d
  volatile signed __int64 *i; // rsi
  unsigned int NewEventEntry; // eax
  unsigned int v16; // eax
  volatile signed __int64 v18; // rsi
  int v19; // eax
  unsigned __int8 v20; // dl
  unsigned int v21; // r11d
  signed __int64 v22; // r8
  __int64 v23; // rax
  int v24; // r10d
  volatile signed __int64 *v25; // r9
  BOOL v26; // eax
  volatile signed __int64 v27; // rtt
  signed __int64 v28; // [rsp+70h] [rbp+8h] BYREF
  __int64 v29; // [rsp+78h] [rbp+10h]

  v29 = a2;
  LOBYTE(a1) = a5;
  v6 = qword_18067AB98;
  v7 = 0LL;
  LOBYTE(a2) = a3;
  v28 = 0LL;
  v9 = 0;
  v10 = ComputeEventEntryHash(a1, a2, a4);
  AcquireSRWLockShared((PSRWLOCK)(v6 + 264));
  for ( i = (volatile signed __int64 *)(v6 + 8LL * (v10 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v19 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v18 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v6 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v6 + 300);
        v9 = 234;
        goto LABEL_11;
      }
      if ( !v7 )
      {
        LOBYTE(v13) = a5;
        LOBYTE(v11) = a3;
        NewEventEntry = CreateNewEventEntry(v29, v11, a4, v13, v10, (__int64)&v28);
        v7 = v28;
        v9 = NewEventEntry;
        if ( !v28 )
        {
          if ( NewEventEntry == 8 )
            ++*(_DWORD *)(v6 + 304);
          else
            ++*(_DWORD *)(v6 + 308);
          goto LABEL_11;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v7, 0LL) )
      {
        v28 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v6 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v6 + 344), *(unsigned int *)(v6 + 352));
        v16 = *(_DWORD *)(v6 + 256);
        v7 = v28;
        if ( *(_DWORD *)(v6 + 288) < v16 )
          *(_DWORD *)(v6 + 288) = v16;
        goto LABEL_11;
      }
      v7 = v28;
    }
    v18 = *i;
    if ( v10 == *(_DWORD *)(v18 + 40) )
    {
      LOBYTE(v12) = a3;
      v19 = CompareEventEntry(v12, a4, v18);
    }
    else
    {
      v19 = v10 - *(_DWORD *)(v18 + 40);
    }
    if ( !v19 )
      break;
  }
  if ( !v18 )
    goto LABEL_11;
  v20 = 2;
  v21 = a5 + 2;
  if ( v21 <= 2 )
    goto LABEL_11;
  while ( 2 )
  {
    v22 = **(_QWORD **)(a4 + 16LL * v20);
    v23 = *(_QWORD *)(v18 + 16);
    v24 = *(unsigned __int8 *)(v23 + 16LL * v20 + 13);
    v25 = *(volatile signed __int64 **)(v23 + 16LL * v20);
    if ( v24 == 113 )
    {
      _InterlockedExchangeAdd64(v25, v22);
    }
    else if ( (unsigned int)(v24 - 114) <= 1 )
    {
      while ( (_BYTE)v24 != 114 )
      {
        if ( v22 <= *v25 )
        {
          v26 = 0;
LABEL_32:
          if ( !v26 )
            goto LABEL_36;
        }
        v27 = *v25;
        if ( v27 == _InterlockedCompareExchange64(v25, v22, *v25) )
          goto LABEL_36;
      }
      v26 = v22 < *v25;
      goto LABEL_32;
    }
LABEL_36:
    if ( ++v20 < v21 )
      continue;
    break;
  }
  v7 = v28;
LABEL_11:
  ReleaseSRWLockShared((PSRWLOCK)(v6 + 264));
  if ( v7 )
    DestroyEventEntry(v7);
  return v9;
}
