/*
 * XREFs of NtfsDereferenceMftView @ 0x1C013E648
 * Callers:
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsCreateRootFcb @ 0x1C0179E00 (NtfsCreateRootFcb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C017D5E0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsRepairClearInUse @ 0x1C0220084 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsGetArrayAndCounterIdx @ 0x1C00149A8 (NtfsGetArrayAndCounterIdx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C0024A5C (NtfsMftViewAddToDelayedUnmap.c)
 */

void __fastcall NtfsDereferenceMftView(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v3; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int16 v9; // cx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = a1 + 7328;
  LODWORD(v13) = 0;
  v14 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 7328));
  NtfsGetArrayAndCounterIdx((_DWORD *)v3, a2, (unsigned int *)&v13, &v14);
  if ( (_DWORD)v13 == -1 )
    goto LABEL_7;
  if ( v14 == -1 )
    goto LABEL_7;
  v7 = *(_QWORD *)(v3 + 80) + 16LL * (unsigned int)v13;
  v8 = *(_QWORD *)(v7 + 8);
  if ( !v8 )
    goto LABEL_7;
  v9 = *(_WORD *)(v8 + 2LL * v14);
  if ( v9 )
    *(_WORD *)(v8 + 2LL * v14) = v9 - 1;
  if ( v9 == 1 )
  {
    if ( a3 )
    {
      --*(_WORD *)v7;
      NtfsMftViewAddToDelayedUnmap(a1, a2);
    }
    else
    {
      v13 = (unsigned __int64)(unsigned int)*a2 << *(_BYTE *)(a1 + 492);
      if ( (*(_WORD *)v7)-- == 1 )
      {
        ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v7 + 8));
        *(_QWORD *)(v7 + 8) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)v3);
      v11 = *(_QWORD *)(a1 + 48);
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 264);
        if ( v12 )
          CcUnmapFileOffsetFromSystemCache(v12, &v13, 0x40000LL, 0LL);
      }
    }
  }
  else
  {
LABEL_7:
    ExReleaseFastMutex((PFAST_MUTEX)v3);
  }
}
