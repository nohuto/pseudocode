/*
 * XREFs of NtfsDeleteCcb @ 0x1C014A44C
 * Callers:
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C014A308 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     TxfDeleteTxfFo @ 0x1C013DC64 (TxfDeleteTxfFo.c)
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
  bool v12; // zf
  _QWORD *v13; // rcx
  PVOID v14; // rdx
  __int64 v15; // rax
  void *v16; // rcx

  v3 = *a2;
  if ( *(_WORD *)*a2 == 1800 )
  {
    if ( *((_QWORD *)v3 + 19) )
    {
      v12 = (*((_DWORD *)v3 + 1) & 0x1000000) == 0;
      v13 = (_QWORD *)*((_QWORD *)v3 + 19);
      if ( v12 )
        ExFreePoolWithTag(v13, 0);
      else
        NtOfsFreeReadContext(v13);
      *((_QWORD *)*a2 + 19) = 0LL;
      if ( (*((_DWORD *)*a2 + 1) & 0x1000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)*a2 + 1, 0xFEFFFFFF);
    }
    v3 = *a2;
    v14 = *a2;
    if ( *((_QWORD *)*a2 + 21) )
    {
      ExFreePoolWithTag(*((PVOID *)*a2 + 21), 0);
      v3 = *a2;
      v14 = *a2;
    }
    v15 = *((_QWORD *)v14 + 17);
    if ( v15 )
    {
      v16 = *(void **)(v15 + 96);
      if ( v16 != (void *)(v15 + 112) )
      {
        ExFreePoolWithTag(v16, 0);
        v14 = *a2;
      }
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *((PVOID *)v14 + 17));
      v3 = *a2;
    }
  }
  if ( (*((_DWORD *)v3 + 1) & 0x4000) != 0 )
    ExFreePoolWithTag(*((PVOID *)v3 + 3), 0);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v5 = (__int64)*a2 + 40;
  v6 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = (_QWORD *)*((_QWORD *)*a2 + 6), *v7 != v5) )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *((_QWORD *)*a2 + 6) = 2989LL;
  *((_QWORD *)*a2 + 5) = 2989LL;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v8 = (__int16 *)*a2;
  v9 = *((_QWORD *)*a2 + 10);
  if ( v9 )
  {
    TxfDeleteTxfFo(*(_QWORD *)(a1 + 312), v9);
    v8 = (__int16 *)*a2;
  }
  if ( v8 == (__int16 *)(a1 + 968) || v8 == (__int16 *)(a1 + 1096) )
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
