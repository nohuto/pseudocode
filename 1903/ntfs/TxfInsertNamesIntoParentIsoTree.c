/*
 * XREFs of TxfInsertNamesIntoParentIsoTree @ 0x1C00D2F58
 * Callers:
 *     TxfRemoveLink @ 0x1C00D20C8 (TxfRemoveLink.c)
 *     TxfUpdateDupInfo @ 0x1C014C858 (TxfUpdateDupInfo.c)
 *     TxfAddLink @ 0x1C014D1A4 (TxfAddLink.c)
 *     TxfNewFileCreate @ 0x1C0158AA0 (TxfNewFileCreate.c)
 *     TxfSetShortNameInfo @ 0x1C0232450 (TxfSetShortNameInfo.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0243F70 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C00D34A4 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x1C00D3668 (TxfInsertIsoNames.c)
 *     TxfSetUpNtfsPtrs @ 0x1C014A750 (TxfSetUpNtfsPtrs.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0231BBC (TxfRestoreIsoSnapshots.c)
 */

_QWORD *__fastcall TxfInsertNamesIntoParentIsoTree(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        __int64 a9,
        __int16 **a10,
        __int16 **a11,
        _DWORD *a12,
        _DWORD *a13,
        _QWORD *a14)
{
  __int64 v18; // rcx
  _DWORD *v19; // rbx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int16 *v24; // rdi
  __int16 v25; // ax
  __int16 v26; // ax
  __int16 *v27; // rcx
  __int16 *v28; // rax
  __int16 v29; // ax
  const void *v30; // rdx
  __int16 v31; // ax
  _QWORD *result; // rax
  __int16 *v33; // [rsp+50h] [rbp-48h] BYREF
  __int16 *v34; // [rsp+58h] [rbp-40h] BYREF
  __int16 *v35; // [rsp+60h] [rbp-38h]
  _DWORD *v36; // [rsp+68h] [rbp-30h]

  v33 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v18 = *(_QWORD *)(a4 + 512);
  if ( !v18 )
  {
    TxfSetUpNtfsPtrs(a4, 0LL, 0LL);
    v18 = *(_QWORD *)(a4 + 512);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v18 + 64) + 136LL), 1u);
  v19 = ExAllocateFromNPagedLookasideList(&TxfIsoSnapshotLookasideList);
  v36 = v19;
  memset(v19, 0, 0x40uLL);
  if ( a8 )
  {
    v20 = *a8;
    if ( (unsigned __int16)v20 <= *a7 )
      v20 = *a7;
  }
  else
  {
    v20 = *a7;
  }
  *((_QWORD *)v19 + 2) = ExAllocatePoolWithTag((POOL_TYPE)17, 2 * v20, 0x69667854u);
  if ( a8 )
    v21 = *a8 >> 1;
  else
    v21 = 0;
  v22 = 0LL;
  if ( a8 )
    v22 = *((_QWORD *)a8 + 1);
  TxfInsertIsoNames(a1, a4, *((_QWORD *)a7 + 1), *a7 >> 1, v22, v21, 0, &v33, &v34);
  v23 = *(_QWORD *)(a4 + 512);
  *((_QWORD *)v19 + 5) = v23;
  ++*(_DWORD *)(v23 + 28);
  v24 = v33;
  *a10 = v33;
  *a11 = 0LL;
  *a13 = 0;
  *a12 = 0;
  v25 = *v24;
  if ( (*v24 & 2) != 0 )
  {
    v26 = *v24 & 3;
    if ( v26 == 2 )
    {
      v27 = v24;
    }
    else if ( v26 == 1 )
    {
      v27 = (__int16 *)*((_QWORD *)v24 + 1);
    }
    else
    {
      v27 = 0LL;
    }
    v35 = v24;
    *a10 = v24;
    if ( *v24 >= 0 )
    {
      *v19 |= 2u;
      *v24 |= 0x8000u;
      *((_QWORD *)v27 + 3) = a2;
      *((_BYTE *)v27 + 101) = a6;
      *(_OWORD *)(v27 + 22) = *(_OWORD *)a5;
      *(_OWORD *)(v27 + 30) = *(_OWORD *)(a5 + 16);
      *(_OWORD *)(v27 + 38) = *(_OWORD *)(a5 + 32);
      *(_QWORD *)(v27 + 46) = *(_QWORD *)(a5 + 48);
      *((_QWORD *)v27 + 2) = *(_QWORD *)(a3 + 8);
      *a12 = 1;
    }
    else
    {
      *((_WORD *)v19 + 13) = *v24;
      *v19 |= 8u;
    }
    v28 = v34;
    if ( v34 && a8 )
    {
      *a11 = v34;
      v24 = v28;
      v35 = v28;
      if ( *v28 < 0 )
      {
        *((_WORD *)v19 + 12) = *v28;
        *v19 |= 4u;
      }
      else
      {
        if ( (*v19 & 2) == 0 )
          *v19 |= 1u;
        *v28 |= 0x8000u;
        *a13 = 1;
      }
    }
  }
  else
  {
    v35 = v24;
    *((_WORD *)v19 + 12) = v25;
    *v19 |= 4u;
  }
  v29 = *v24 & 3;
  if ( v29 )
  {
    if ( v29 == 1 )
    {
      v30 = v24 + 8;
    }
    else
    {
      v30 = v24 + 51;
      if ( v29 != 2 )
        v30 = 0LL;
    }
  }
  else
  {
    v30 = (const void *)*((_QWORD *)v24 + 1);
  }
  memmove(*((void **)v19 + 2), v30, 2LL * *((unsigned __int8 *)v24 + 2));
  v31 = 2 * *((unsigned __int8 *)v24 + 2);
  *((_WORD *)v19 + 4) = v31;
  *((_WORD *)v19 + 5) = v31;
  if ( !(unsigned __int8)TxfTransAddTxfScbToPendingList(a2, *(_QWORD *)(a4 + 512), 0LL) )
    ++*(_DWORD *)(*(_QWORD *)(a4 + 512) + 28LL);
  *((_QWORD *)v19 + 4) = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v19;
  result = a14;
  if ( a14 )
    *a14 = v19;
  return result;
}
