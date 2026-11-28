/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x18048483C
 * Callers:
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180177958 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180177B18 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     CreateNewEventEntry @ 0x180484364 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1804845A0 (EnableFlushTimer.c)
 *     RunningHash @ 0x180484D90 (RunningHash.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  signed __int64 v6; // rdi
  unsigned __int8 v7; // r13
  __int128 *v9; // r12
  unsigned __int8 v10; // r15
  unsigned __int8 v11; // cl
  __int64 v12; // r11
  __int64 v13; // rsi
  __int64 v14; // r11
  int v15; // esi
  volatile signed __int64 *i; // r14
  unsigned int v17; // eax
  unsigned __int16 *v18; // r14
  int v19; // ecx
  unsigned int v20; // esi
  unsigned int v21; // r12d
  __int64 v22; // r13
  __int64 v23; // r9
  __int64 v24; // rax
  unsigned int v25; // ebx
  unsigned int v26; // eax
  unsigned int v27; // r10d
  signed __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // r9d
  volatile signed __int64 *v31; // r8
  BOOL v32; // eax
  volatile signed __int64 v33; // rtt
  int v35; // [rsp+30h] [rbp-28h] BYREF
  int v36; // [rsp+34h] [rbp-24h]
  __int64 v37; // [rsp+38h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-18h]
  unsigned int v39; // [rsp+A0h] [rbp+48h]

  v5 = qword_1805F8370;
  v6 = 0LL;
  v35 = 0;
  v7 = a3;
  v39 = 0;
  v9 = a2;
  v10 = 2;
  v37 = 0LL;
  RunningHash(&v35, a2, 2LL);
  v11 = a5 + 2;
  if ( (unsigned __int8)(a5 + 2) < v7 )
  {
    v12 = a4 + 16LL * v11;
    v13 = (unsigned __int8)(v7 - v11);
    do
    {
      RunningHash(&v35, *(_QWORD *)v12, *(unsigned int *)(v12 + 8));
      v12 = v14 + 16;
      --v13;
    }
    while ( v13 );
  }
  v15 = 32769 * ((9 * v35) ^ ((unsigned int)(9 * v35) >> 11));
  SRWLock = (PSRWLOCK)(v5 + 264);
  v36 = v15;
  AcquireSRWLockShared((PSRWLOCK)(v5 + 264));
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v15 & 0x1F));
        ;
        i = (volatile signed __int64 *)((char *)v18 + (((__int64)v19 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 32) )
  {
    if ( *i )
      goto LABEL_12;
    if ( *(_DWORD *)(v5 + 256) >= 0x400u )
    {
      ++*(_DWORD *)(v5 + 300);
      v25 = 234;
      goto LABEL_51;
    }
    if ( !v6 )
      break;
LABEL_10:
    if ( !_InterlockedCompareExchange64(i, v6, 0LL) )
    {
      v37 = 0LL;
      if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        EnableFlushTimer(*(_TP_TIMER **)(v5 + 344), *(_DWORD *)(v5 + 352));
      v26 = *(_DWORD *)(v5 + 256);
      v6 = v37;
      if ( *(_DWORD *)(v5 + 288) < v26 )
        *(_DWORD *)(v5 + 288) = v26;
LABEL_50:
      v25 = v39;
      goto LABEL_51;
    }
    v6 = v37;
LABEL_12:
    v18 = (unsigned __int16 *)*i;
    if ( v15 != *((_DWORD *)v18 + 10) )
    {
      v19 = v15 - *((_DWORD *)v18 + 10);
LABEL_23:
      v23 = a4;
      goto LABEL_24;
    }
    if ( *(_WORD *)v9 != *v18 )
    {
      v19 = *(unsigned __int16 *)v9 - *v18;
      goto LABEL_23;
    }
    v20 = *((unsigned __int8 *)v18 + 45) + 2;
    v21 = v7;
    if ( v20 >= v7 )
    {
LABEL_21:
      v19 = 0;
LABEL_22:
      v15 = v36;
      goto LABEL_23;
    }
    v22 = *((_QWORD *)v18 + 2);
    while ( 1 )
    {
      v23 = a4;
      v24 = 16LL * v20;
      v19 = *(_DWORD *)(v24 + a4 + 8) - *(_DWORD *)(v24 + v22 + 8);
      if ( v19 )
        break;
      v19 = memcmp_0(*(const void **)(v24 + a4), *(const void **)(v24 + v22), *(unsigned int *)(v24 + a4 + 8));
      if ( v19 )
        goto LABEL_22;
      if ( ++v20 >= v21 )
        goto LABEL_21;
    }
    v15 = v36;
LABEL_24:
    if ( !v19 )
    {
      if ( v18 )
      {
        v27 = a5 + 2;
        if ( v27 > 2 )
        {
          while ( 2 )
          {
            v28 = **(_QWORD **)(v23 + 16LL * v10);
            v29 = *((_QWORD *)v18 + 2);
            v30 = *(unsigned __int8 *)(v29 + 16LL * v10 + 13);
            v31 = *(volatile signed __int64 **)(v29 + 16LL * v10);
            if ( v30 == 113 )
            {
              _InterlockedExchangeAdd64(v31, v28);
            }
            else if ( (unsigned int)(v30 - 114) <= 1 )
            {
              while ( v30 != 114 )
              {
                if ( v28 <= *v31 )
                {
                  v32 = 0;
LABEL_44:
                  if ( !v32 )
                    goto LABEL_48;
                }
                v33 = *v31;
                if ( v33 == _InterlockedCompareExchange64(v31, v28, *v31) )
                  goto LABEL_48;
              }
              v32 = v28 < *v31;
              goto LABEL_44;
            }
LABEL_48:
            v23 = a4;
            if ( ++v10 < v27 )
              continue;
            break;
          }
          v6 = v37;
        }
      }
      goto LABEL_50;
    }
    v7 = a3;
    v9 = a2;
  }
  v17 = CreateNewEventEntry(v9, v7, a4, a5, v15, &v37);
  v6 = v37;
  v39 = v17;
  if ( v37 )
  {
    v9 = a2;
    goto LABEL_10;
  }
  if ( v17 == 8 )
    ++*(_DWORD *)(v5 + 304);
  else
    ++*(_DWORD *)(v5 + 308);
  v25 = v17;
LABEL_51:
  ReleaseSRWLockShared(SRWLock);
  if ( v6 )
    free(*(void **)(v6 + 16));
  return v25;
}
