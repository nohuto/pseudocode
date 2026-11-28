/*
 * XREFs of TxfCheckForFloaterDelete @ 0x1C017C540
 * Callers:
 *     NtfsFsdClose @ 0x1C00E53D0 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C017C2D8 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireResourceShared @ 0x1C000B354 (NtfsAcquireResourceShared.c)
 */

void __fastcall TxfCheckForFloaterDelete(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rbp
  __int64 v7; // rcx
  BOOLEAN v8; // r15
  __int64 v9; // rsi
  __int64 v10; // rdi
  _QWORD *v11; // rdx
  struct _ERESOURCE *v12; // rcx

  v3 = a2[21];
  v6 = 0LL;
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 1) == 0 )
      return;
  }
  else if ( (*(_DWORD *)(v3 + 4) & 4) != 0 )
  {
    return;
  }
  if ( a3 && (*(_DWORD *)(a3 + 8) & 1) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a3 + 8), 0xFFFFFFFE);
  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 104) + 64LL)) )
    v8 = 0;
  else
    v8 = NtfsAcquireResourceShared(v7, v3, 1u);
  v9 = a2[64];
  v10 = a1 - 16;
  if ( v9 )
  {
    v6 = *(_QWORD *)(v9 + 64);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 136), 1u);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 64), 0xFFFFFFFF) == 1 && a1 != a2[34] + 16LL )
  {
    if ( (*(_DWORD *)(v10 + 68) & 1) != 0 )
      *(_WORD *)v10 = 0;
    else
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, (PVOID)(a1 - 16));
    if ( v9 )
    {
      v11 = *(_QWORD **)(v9 + 112);
      if ( v11 )
      {
        if ( *v11 == v10 )
        {
          ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v11);
          *(_QWORD *)(v9 + 112) = 0LL;
        }
      }
    }
  }
  if ( v6 )
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 136));
  if ( v8 )
  {
    if ( *(_WORD *)v3 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v3 + 8);
    ExReleaseResourceLite(v12);
  }
}
