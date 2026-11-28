/*
 * XREFs of TxfCheckForFloaterDelete @ 0x1C0138DEC
 * Callers:
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall TxfCheckForFloaterDelete(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rbp
  __int64 v7; // r9
  __int64 v8; // rcx
  BOOLEAN v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rdi
  _QWORD *v12; // rdx
  struct _ERESOURCE *v13; // rcx

  v3 = a2[21];
  v6 = 0LL;
  if ( !a3 )
  {
    v7 = 8LL;
    goto LABEL_22;
  }
  v7 = a3 + 8;
  if ( (*(_DWORD *)(a3 + 8) & 1) == 0 )
  {
LABEL_22:
    if ( a3 || (*(_DWORD *)(v3 + 4) & 4) != 0 )
      return;
  }
  if ( a3 )
    _InterlockedAnd((volatile signed __int32 *)v7, 0xFFFFFFFE);
  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 64LL)) )
    v9 = 0;
  else
    v9 = NtfsAcquireResourceShared(v8, v3, 1u);
  v10 = a2[64];
  v11 = a1 - 16;
  if ( v10 )
  {
    v6 = *(_QWORD *)(v10 + 64);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 128), 1u);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 64), 0xFFFFFFFF) == 1 && a1 != a2[34] + 16LL )
  {
    if ( (*(_DWORD *)(v11 + 68) & 1) != 0 )
      *(_WORD *)v11 = 0;
    else
      ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, (PVOID)(a1 - 16));
    if ( v10 )
    {
      v12 = *(_QWORD **)(v10 + 112);
      if ( v12 )
      {
        if ( *v12 == v11 )
        {
          ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v12);
          *(_QWORD *)(v10 + 112) = 0LL;
        }
      }
    }
  }
  if ( v6 )
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 128));
  if ( v9 )
  {
    if ( *(_WORD *)v3 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 96) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(v3 + 8);
    ExReleaseResourceLite(v13);
  }
}
