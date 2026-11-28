/*
 * XREFs of NtfsDeleteCcb @ 0x1C0138CEC
 * Callers:
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     TxfDeleteTxfFo @ 0x1C012DA14 (TxfDeleteTxfFo.c)
 */

void __fastcall NtfsDeleteCcb(__int64 a1, PVOID *a2)
{
  PVOID v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int16 *v8; // rcx
  __int64 v9; // rdx
  __int16 v10; // ax
  struct _NPAGED_LOOKASIDE_LIST *v11; // rcx
  PVOID v12; // rax
  bool v13; // zf
  _QWORD *v14; // rcx
  void *v15; // r8
  PVOID v16; // rdx
  __int64 v17; // rax
  void *v18; // rcx

  v3 = *a2;
  if ( *(_WORD *)*a2 == 1800 )
  {
    v12 = *a2;
    if ( *((_QWORD *)v3 + 19) )
    {
      v13 = (*((_DWORD *)v3 + 1) & 0x1000000) == 0;
      v14 = (_QWORD *)*((_QWORD *)v3 + 19);
      if ( v13 )
        ExFreePoolWithTag(v14, 0);
      else
        NtOfsFreeReadContext(v14);
      *((_QWORD *)*a2 + 19) = 0LL;
      _InterlockedAnd((volatile signed __int32 *)*a2 + 1, 0xFEFFFFFF);
      v3 = *a2;
      v12 = *a2;
    }
    v15 = (void *)*((_QWORD *)v3 + 21);
    v16 = v3;
    v3 = v12;
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
      v3 = *a2;
      v16 = *a2;
    }
    v17 = *((_QWORD *)v16 + 17);
    if ( v17 )
    {
      v18 = *(void **)(v17 + 96);
      if ( v18 != (void *)(v17 + 112) )
      {
        ExFreePoolWithTag(v18, 0);
        v16 = *a2;
      }
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *((PVOID *)v16 + 17));
      v3 = *a2;
    }
  }
  if ( (*((_DWORD *)v3 + 1) & 0x4000) != 0 )
    ExFreePoolWithTag(*((PVOID *)v3 + 3), 0);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  v5 = (__int64)*a2 + 40;
  v6 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = (_QWORD *)*((_QWORD *)*a2 + 6), *v7 != v5) )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *((_QWORD *)*a2 + 6) = 2989LL;
  *((_QWORD *)*a2 + 5) = 2989LL;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  v8 = (__int16 *)*a2;
  v9 = *((_QWORD *)*a2 + 10);
  if ( v9 )
  {
    TxfDeleteTxfFo(*(_QWORD *)(a1 + 288), v9);
    v8 = (__int16 *)*a2;
  }
  if ( v8 == (__int16 *)(a1 + 944) || v8 == (__int16 *)(a1 + 1080) )
  {
    *v8 = 0;
  }
  else
  {
    v10 = *v8;
    *v8 = 0;
    if ( v10 == 1800 )
      v11 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbLookasideList;
    else
      v11 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbDataLookasideList;
    ExFreeToNPagedLookasideList(v11, *a2);
  }
  *a2 = 0LL;
}
