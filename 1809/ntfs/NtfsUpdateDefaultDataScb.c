/*
 * XREFs of NtfsUpdateDefaultDataScb @ 0x1C01B9894
 * Callers:
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateDefaultDataScb(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool i; // zf
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool j; // zf

  v3 = *(_QWORD *)(a1 + 168);
  v4 = *(_DWORD *)(a1 + 184);
  if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
  {
    if ( (v4 & 0x10) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x10u);
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFFEF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 104LL) + 8LL));
    v5 = 0LL;
    v6 = *(_QWORD *)(a1 + 464);
    for ( i = v6 == a1 + 464; ; i = a1 + 464 == v6 )
    {
      if ( !i )
        v5 = v6 - 40;
      if ( !v5 )
        break;
      if ( (*(_DWORD *)(v5 + 4) & 0x8000) == 0 )
      {
        if ( (*(_DWORD *)(v5 + 4) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v5 + 4), 2u);
        if ( (*(_DWORD *)(v5 + 4) & 0x40000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFFBFFFF);
      }
      v6 = *(_QWORD *)(v5 + 40);
      v5 = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 104LL) + 8LL));
    if ( (*(_DWORD *)(a1 + 184) & 2) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFFFD);
    v8 = *(_QWORD *)(a1 + 32);
    if ( *(_QWORD *)(v3 + 168) != v8 )
    {
      *(_DWORD *)(v3 + 184) |= 8u;
      *(_QWORD *)(v3 + 168) = v8;
    }
    v9 = *(_QWORD *)(a1 + 456);
    if ( *(_QWORD *)(v3 + 160) != v9 )
    {
      *(_QWORD *)(v3 + 160) = v9;
LABEL_37:
      *(_DWORD *)(v3 + 184) |= 0x40000000u;
    }
  }
  else if ( (v4 & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x10) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFFEF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 104LL) + 8LL));
    v10 = 0LL;
    v11 = *(_QWORD *)(a1 + 464);
    for ( j = v11 == a1 + 464; ; j = a1 + 464 == v11 )
    {
      if ( !j )
        v10 = v11 - 40;
      if ( !v10 )
        break;
      if ( (*(_DWORD *)(v10 + 4) & 0x8000) == 0 && (*(_DWORD *)(v10 + 4) & 2) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFFD);
      v11 = *(_QWORD *)(v10 + 40);
      v10 = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 104LL) + 8LL));
    if ( *(_QWORD *)(v3 + 168) )
    {
      *(_QWORD *)(v3 + 168) = 0LL;
      *(_DWORD *)(v3 + 184) |= 8u;
    }
    if ( *(_QWORD *)(v3 + 160) )
    {
      *(_QWORD *)(v3 + 160) = 0LL;
      goto LABEL_37;
    }
  }
}
