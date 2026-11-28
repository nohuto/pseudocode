/*
 * XREFs of NtfsUpdateDefaultDataScb @ 0x1C019E514
 * Callers:
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateDefaultDataScb(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool i; // zf
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool j; // zf

  v3 = *(_QWORD *)(a1 + 168);
  if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x10u);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFFEF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    v4 = 0LL;
    v5 = *(_QWORD *)(a1 + 464);
    for ( i = v5 == a1 + 464; ; i = a1 + 464 == v5 )
    {
      if ( !i )
        v4 = v5 - 40;
      if ( !v4 )
        break;
      if ( (*(_DWORD *)(v4 + 4) & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 4), 2u);
        _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFBFFFF);
      }
      v5 = *(_QWORD *)(v4 + 40);
      v4 = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFFFD);
    v7 = *(_QWORD *)(a1 + 32);
    if ( *(_QWORD *)(v3 + 152) != v7 )
    {
      *(_DWORD *)(v3 + 168) |= 8u;
      *(_QWORD *)(v3 + 152) = v7;
    }
    v8 = *(_QWORD *)(a1 + 456);
    if ( *(_QWORD *)(v3 + 144) != v8 )
    {
      *(_QWORD *)(v3 + 144) = v8;
LABEL_25:
      *(_DWORD *)(v3 + 168) |= 0x40000000u;
    }
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0x10) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFFEF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    v9 = 0LL;
    v10 = *(_QWORD *)(a1 + 464);
    for ( j = v10 == a1 + 464; ; j = a1 + 464 == v10 )
    {
      if ( !j )
        v9 = v10 - 40;
      if ( !v9 )
        break;
      if ( (*(_DWORD *)(v9 + 4) & 0x8000) == 0 )
        _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0xFFFFFFFD);
      v10 = *(_QWORD *)(v9 + 40);
      v9 = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    if ( *(_QWORD *)(v3 + 152) )
    {
      *(_QWORD *)(v3 + 152) = 0LL;
      *(_DWORD *)(v3 + 168) |= 8u;
    }
    if ( *(_QWORD *)(v3 + 144) )
    {
      *(_QWORD *)(v3 + 144) = 0LL;
      goto LABEL_25;
    }
  }
}
