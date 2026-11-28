/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C026CF94
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildLcb @ 0x1C0012B98 (NtfsGetNextChildLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C005D0D8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsGetNextScb @ 0x1C0112610 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C014FDC0 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0150120 (NtfsRemovePrefix.c)
 */

_QWORD *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        __int64 a6)
{
  __int64 v9; // rsi
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  __int16 v12; // r12
  __int64 v13; // rcx
  _QWORD *i; // r8
  int v15; // eax
  _QWORD *NextChildLcb; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  unsigned int v19; // edx
  char j; // di
  unsigned __int16 *v21; // r8
  unsigned __int16 *v22; // r9
  int v23; // r10d
  __int64 v24; // rcx
  _QWORD *result; // rax
  unsigned __int16 v27; // [rsp+80h] [rbp+18h]
  __int64 v28; // [rsp+88h] [rbp+20h]

  v9 = a1;
  v10 = *(unsigned __int16 *)(a3 + 624) + *a4 + 2;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) == 5 )
    v10 = *(unsigned __int16 *)(a3 + 624) + *a4;
  if ( v10 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 3234195LL);
    NtfsRaiseStatusInternal(v9, -1073741562, 0, 0, 3234195LL);
  }
  TxfPTRDORCheckBufferSize((unsigned __int16 *)a6, v10);
  memmove(*(void **)(a6 + 8), *(const void **)(a3 + 632), *(unsigned __int16 *)(a3 + 624));
  v11 = *(unsigned __int16 *)(a3 + 624);
  *(_WORD *)a6 = v11;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) != 5 )
  {
    *(_WORD *)(*(_QWORD *)(a6 + 8) + 2 * (v11 >> 1)) = 92;
    *(_WORD *)a6 += 2;
    LOWORD(v11) = *(_WORD *)a6;
  }
  memmove((void *)(*(_QWORD *)(a6 + 8) + (unsigned __int16)v11), *((const void **)a4 + 1), *a4);
  *(_WORD *)a6 += *a4;
  v27 = *(_WORD *)a6;
  v12 = *(_WORD *)a6 - a2[312];
  v28 = (__int64)a2;
  do
  {
    NtfsAcquireExclusiveScbEx(v9, v28, 0);
    if ( !a5 && (unsigned __int16 *)v28 != a2 && *(_QWORD *)(*(_QWORD *)(v28 + 168) + 320LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v28 + 168) + 320LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 168) + 320LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v28 + 168) + 320LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 168) + 320LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v28 + 168) + 320LL) + 136LL));
    }
    v13 = 1795LL;
    if ( *(_WORD *)v28 == 1795 )
    {
      for ( i = 0LL; ; i = (_QWORD *)v18 )
      {
        NextChildLcb = NtfsGetNextChildLcb(v13, (unsigned __int16 *)v28, i);
        v18 = (__int64)NextChildLcb;
        if ( !NextChildLcb )
          break;
        NtfsRemovePrefix(v17, (__int64)NextChildLcb);
        v13 = *(unsigned int *)(v18 + 4);
        if ( (v13 & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            v9,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 48) + 96LL) + 4976LL),
            *(_DWORD *)(v18 + 184),
            v18);
          v15 = *(_DWORD *)(v18 + 4);
          *(_DWORD *)(v18 + 184) = 0;
          if ( (v15 & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v18 + 4), 0xFFFFFFDF);
        }
      }
      if ( *(_WORD *)(v28 + 624) )
      {
        v19 = v12 + *(unsigned __int16 *)(v28 + 624);
        if ( v19 > 0xFFFE )
        {
          NtfsReleaseFcbEx(v9, *(_QWORD *)(v28 + 168), 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225734LL, 3234336LL);
          NtfsRaiseStatusInternal(v9, -1073741562, 0, 0, 3234336LL);
        }
        TxfPTRDORCheckBufferSize((unsigned __int16 *)(v28 + 624), v19);
        if ( !a5 )
        {
          for ( j = 0; ; j = 1 )
          {
            if ( v12 > 0 == j )
            {
              memmove(*(void **)(v28 + 632), *(const void **)(a6 + 8), v27);
            }
            else if ( (unsigned __int16 *)v28 != a2 )
            {
              memmove(
                (void *)(*(_QWORD *)(v28 + 632) + v27),
                (const void *)(*(_QWORD *)(v28 + 632) + v27 - v12),
                v12 + *(unsigned __int16 *)(v28 + 624) - v27);
            }
            if ( j )
              break;
          }
          v9 = a1;
          *(_WORD *)(v28 + 624) += v12;
          *(_DWORD *)(v28 + 640) = 0;
          v21 = *(unsigned __int16 **)(v28 + 632);
          v22 = (unsigned __int16 *)((char *)v21 + *(unsigned __int16 *)(v28 + 624));
          v23 = *(_DWORD *)(v28 + 640);
          while ( v21 < v22 )
            v23 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v28 + 176) + 784LL) + 2LL * *v21++) + 37 * v23;
          *(_DWORD *)(v28 + 640) = v23;
        }
      }
    }
    NtfsReleaseFcbEx(v9, *(_QWORD *)(v28 + 168), 0);
    result = NtfsGetNextScb(v24, v28, a2, 0);
    v28 = (__int64)result;
  }
  while ( result );
  return result;
}
