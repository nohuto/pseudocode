/*
 * XREFs of NtfsProcessRollbackStruct @ 0x1C010474C
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessRollbackListPriv @ 0x1C010DD94 (NtfsProcessRollbackListPriv.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0025444 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C0027458 (TxfReserveSpaceForAbortPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, __int16 *a2, char a3)
{
  unsigned __int16 v3; // cx
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rcx
  __int16 **v8; // rdx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int16 **v15; // rdx
  __int64 v16; // rcx
  int v17; // edx
  int v18; // eax
  __int64 v19; // rcx
  struct _ERESOURCE *v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  _QWORD *v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  void *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // eax

  v3 = *a2;
  if ( *a2 == 1831 )
    return;
  if ( (a3 & 0x10) == 0 )
  {
    if ( (a3 & 5) == 0 )
      return;
    v5 = v3 - 1827;
    if ( !v5 )
    {
      v6 = *((_DWORD *)a2 + 1);
      if ( (a3 & 4) != 0 )
      {
        if ( (v6 & 1) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~*((_DWORD *)a2 + 9);
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) |= *((_DWORD *)a2 + 9) & *((_DWORD *)a2 + 8);
          v6 = *((_DWORD *)a2 + 1);
        }
        if ( (v6 & 2) != 0 )
        {
          *(_WORD *)(*((_QWORD *)a2 + 3) + 172LL) -= a2[47];
          *(_WORD *)(*((_QWORD *)a2 + 3) + 174LL) -= a2[46];
          v6 = *((_DWORD *)a2 + 1);
        }
        if ( (v6 & 4) != 0 )
        {
          *(_QWORD *)(*((_QWORD *)a2 + 3) + 224LL) = *((_QWORD *)a2 + 7);
          v6 = *((_DWORD *)a2 + 1);
        }
        if ( (v6 & 8) != 0 )
        {
          *(_QWORD *)(*((_QWORD *)a2 + 3) + 240LL) = *((_QWORD *)a2 + 8);
          v6 = *((_DWORD *)a2 + 1);
        }
        if ( (v6 & 0x80u) != 0 )
        {
          *(_QWORD *)(*((_QWORD *)a2 + 3) + 232LL) = *((_QWORD *)a2 + 9);
          v6 = *((_DWORD *)a2 + 1);
        }
        if ( (v6 & 0x100) != 0 )
        {
          v29 = *((_QWORD *)a2 + 3);
          v30 = *((_QWORD *)a2 + 10);
          if ( *(_QWORD *)(v29 + 288) != v30 )
          {
            if ( v30 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v30 + 64));
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 36LL));
              v29 = *((_QWORD *)a2 + 3);
            }
            v31 = *(_QWORD *)(v29 + 288);
            if ( v31 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v31 + 36));
              if ( _InterlockedExchangeAdd(
                     (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 288LL) + 64LL),
                     0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*(PVOID *)(*((_QWORD *)a2 + 3) + 288LL));
            }
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 288LL) = *((_QWORD *)a2 + 10);
            v30 = *((_QWORD *)a2 + 10);
          }
          _InterlockedDecrement((volatile signed __int32 *)(v30 + 60));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
        }
        v32 = *((_DWORD *)a2 + 1);
        if ( (v32 & 0x10) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 160LL) &= ~*((_DWORD *)a2 + 11);
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 160LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
          v32 = *((_DWORD *)a2 + 1);
        }
        if ( (v32 & 0x20) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 168LL) &= ~*((_DWORD *)a2 + 13);
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 168LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
          v32 = *((_DWORD *)a2 + 1);
        }
        if ( (v32 & 0x40) != 0 )
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 164LL) = *((_DWORD *)a2 + 22);
      }
      else if ( (v6 & 0x100) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
      }
      *((_DWORD *)a2 + 1) &= 0xFFFFFE00;
      *((_DWORD *)a2 + 9) = 0;
      a2[47] = 0;
      goto LABEL_9;
    }
    v9 = v5 - 1;
    if ( !v9 )
    {
      if ( (a3 & 4) != 0 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 128LL), 1u);
        v23 = *((_DWORD *)a2 + 1);
        if ( (v23 & 1) != 0 )
        {
          **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
          v23 = *((_DWORD *)a2 + 1);
        }
        if ( (v23 & 2) != 0 )
        {
          ExAcquireResourceExclusiveLite(
            (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
            1u);
          v24 = (_QWORD *)*((_QWORD *)a2 + 4);
          v25 = *v24;
          if ( *(_QWORD **)(*v24 + 8LL) != v24 || (v26 = (_QWORD *)v24[1], (_QWORD *)*v26 != v24) )
            __fastfail(3u);
          *v26 = v25;
          *(_QWORD *)(v25 + 8) = v26;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
          v27 = (_QWORD *)*((_QWORD *)a2 + 4);
          v28 = (void *)v27[4];
          if ( v28 )
          {
            TxfDereferenceTxfFcb(v28);
            v27 = (_QWORD *)*((_QWORD *)a2 + 4);
          }
          ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v27);
          v23 = *((_DWORD *)a2 + 1);
        }
        if ( (v23 & 4) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
          v23 = *((_DWORD *)a2 + 1);
        }
        if ( (v23 & 8) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
          v23 = *((_DWORD *)a2 + 1);
        }
        if ( (v23 & 0x20) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
          v23 = *((_DWORD *)a2 + 1);
        }
        if ( (v23 & 0x10) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x80000u;
          *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 52LL) = 0;
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 48LL) = 0;
          *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 54LL) = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 128LL));
      }
      *((_DWORD *)a2 + 1) &= 0xFFFFFFC0;
      *((_DWORD *)a2 + 10) = 0;
      goto LABEL_9;
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 )
      {
        if ( (a3 & 4) != 0 )
        {
          v21 = *((_DWORD *)a2 + 1);
          if ( (v21 & 2) != 0 )
          {
            *(_OWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_OWORD *)a2 + 2);
            v21 = *((_DWORD *)a2 + 1);
          }
          if ( (v21 & 1) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 436LL) = *((_DWORD *)a2 + 12);
            *(_BYTE *)(*((_QWORD *)a2 + 3) + 446LL) = *((_BYTE *)a2 + 54);
            *(_WORD *)(*((_QWORD *)a2 + 3) + 444LL) = a2[26];
            v21 = *((_DWORD *)a2 + 1);
          }
          if ( (v21 & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~*((_DWORD *)a2 + 15);
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) |= *((_DWORD *)a2 + 15) & *((_DWORD *)a2 + 14);
          }
        }
        v12 = *((_DWORD *)a2 + 1);
        if ( (v12 & 8) != 0 && (a3 & 1) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~0x2000000u;
          v12 = *((_DWORD *)a2 + 1);
        }
        v13 = v12 & 0xFFFFFFF0;
LABEL_21:
        *((_DWORD *)a2 + 1) = v13;
        goto LABEL_9;
      }
      v16 = (unsigned int)(v11 - 2);
      if ( (_DWORD)v16 )
      {
        if ( (_DWORD)v16 == 26 )
        {
          v17 = *((_DWORD *)a2 + 1);
          if ( (v17 & 1) != 0 && (a3 & 4) != 0 )
          {
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
            v17 = *((_DWORD *)a2 + 1);
          }
          v13 = v17 & 0xFFFFFFC0;
          goto LABEL_21;
        }
LABEL_9:
        if ( !*((_DWORD *)a2 + 1) )
        {
          v7 = *((_QWORD *)a2 + 1);
          if ( *(__int16 **)(v7 + 8) != a2 + 4 || (v8 = (__int16 **)*((_QWORD *)a2 + 2), *v8 != a2 + 4) )
            __fastfail(3u);
          *v8 = (__int16 *)v7;
          *(_QWORD *)(v7 + 8) = v8;
          ++unk_1C008BE1C;
          if ( ExQueryDepthSList(&NtfsRollbackStructLookasideList) >= unk_1C008BE10 )
          {
            ++unk_1C008BE20;
            unk_1C008BE38(a2);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsRollbackStructLookasideList, (PSLIST_ENTRY)a2);
          }
        }
        return;
      }
      if ( (a3 & 4) != 0 )
      {
        v18 = *((_DWORD *)a2 + 1);
        if ( (v18 & 2) != 0 )
        {
          v16 = *((_QWORD *)a2 + 3);
          *(_DWORD *)v16 = *((_DWORD *)a2 + 8);
          v18 = *((_DWORD *)a2 + 1);
        }
        if ( (v18 & 1) != 0 )
        {
          NtfsAcquireResourceExclusive(v16, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
          RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
          v19 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
          if ( *(_WORD *)v19 == 1794 )
            v20 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 96) + 64LL);
          else
            v20 = *(struct _ERESOURCE **)(v19 + 8);
          ExReleaseResourceLite(v20);
        }
      }
    }
    else if ( (a3 & 4) != 0 )
    {
      v22 = *((_DWORD *)a2 + 1);
      if ( (v22 & 2) != 0 )
      {
        TxfReserveSpaceForAbortPriv(
          0LL,
          *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
          *((_QWORD *)a2 + 3),
          *((_QWORD *)a2 + 5));
        v22 = *((_DWORD *)a2 + 1);
      }
      if ( (v22 & 1) != 0 )
        TxfReleaseSpaceForAbortPriv(*(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL), *((_QWORD *)a2 + 3), *((_QWORD *)a2 + 4));
    }
    *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
    goto LABEL_9;
  }
  if ( v3 == 1827 && (*((_DWORD *)a2 + 1) & 0x100) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
  }
  v14 = *((_QWORD *)a2 + 1);
  if ( *(__int16 **)(v14 + 8) != a2 + 4 || (v15 = (__int16 **)*((_QWORD *)a2 + 2), *v15 != a2 + 4) )
    __fastfail(3u);
  *v15 = (__int16 *)v14;
  *(_QWORD *)(v14 + 8) = v15;
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList, a2);
}
