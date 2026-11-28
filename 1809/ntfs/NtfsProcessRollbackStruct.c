/*
 * XREFs of NtfsProcessRollbackStruct @ 0x1C00D4770
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0108BEC (NtfsProcessRollbackListPriv.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0028698 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002A374 (TxfReserveSpaceForAbortPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C021C6AC (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C021C7D8 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C021C908 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, __int16 *a2, char a3)
{
  __int16 v3; // ax
  __int64 v5; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  __int16 **v9; // rdx
  int v10; // eax
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  void *v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // ecx
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned int v28; // r8d
  int v29; // eax
  __int64 v30; // r9
  unsigned int v31; // r8d
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  struct _ERESOURCE *v37; // rcx
  int v38; // eax
  __int64 v39; // rdi
  __int64 v40; // rsi
  void *v41; // rcx
  void *v42; // rcx
  __int64 v43; // rcx
  __int16 **v44; // rdx

  v3 = *a2;
  v5 = 1831LL;
  if ( *a2 != 1831 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      if ( v3 == 1827 )
      {
        if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
        }
      }
      else if ( v3 == 1864 && (*((_DWORD *)a2 + 1) & 1) != 0 )
      {
        v7 = (void *)*((_QWORD *)a2 + 5);
        if ( v7 )
          ExFreePoolWithTag(v7, 0);
      }
      v8 = *((_QWORD *)a2 + 1);
      if ( *(__int16 **)(v8 + 8) != a2 + 4 || (v9 = (__int16 **)*((_QWORD *)a2 + 2), *v9 != a2 + 4) )
LABEL_130:
        __fastfail(3u);
      *v9 = (__int16 *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList, a2);
    }
    else if ( (a3 & 5) != 0 )
    {
      switch ( v3 )
      {
        case 1827:
          v16 = *((_DWORD *)a2 + 1);
          if ( (a3 & 4) != 0 )
          {
            if ( (v16 & 1) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~*((_DWORD *)a2 + 9);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) |= *((_DWORD *)a2 + 9) & *((_DWORD *)a2 + 8);
              v16 = *((_DWORD *)a2 + 1);
            }
            if ( (v16 & 2) != 0 )
            {
              *(_WORD *)(*((_QWORD *)a2 + 3) + 188LL) -= a2[53];
              *(_WORD *)(*((_QWORD *)a2 + 3) + 190LL) -= a2[52];
              v16 = *((_DWORD *)a2 + 1);
            }
            if ( (v16 & 4) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 240LL) = *((_QWORD *)a2 + 7);
              v16 = *((_DWORD *)a2 + 1);
            }
            if ( (v16 & 8) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 256LL) = *((_QWORD *)a2 + 8);
              v16 = *((_DWORD *)a2 + 1);
            }
            if ( (v16 & 0x80u) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_QWORD *)a2 + 9);
              v16 = *((_DWORD *)a2 + 1);
            }
            if ( (v16 & 0x100) != 0 )
            {
              v17 = *((_QWORD *)a2 + 3);
              v18 = *((_QWORD *)a2 + 10);
              if ( *(_QWORD *)(v17 + 312) != v18 )
              {
                if ( v18 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v18 + 64));
                  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 36LL));
                  v17 = *((_QWORD *)a2 + 3);
                }
                v19 = *(_QWORD *)(v17 + 312);
                if ( v19 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v19 + 36));
                  if ( _InterlockedExchangeAdd(
                         (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) + 64LL),
                         0xFFFFFFFF) == 1 )
                    TxfDeleteTxfRmcb(*(PVOID *)(*((_QWORD *)a2 + 3) + 312LL));
                }
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) = *((_QWORD *)a2 + 10);
                v18 = *((_QWORD *)a2 + 10);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v18 + 60));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
            }
            v20 = *((_DWORD *)a2 + 1);
            if ( (v20 & 0x10) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) &= ~*((_DWORD *)a2 + 11);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
              v20 = *((_DWORD *)a2 + 1);
            }
            if ( (v20 & 0x20) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) &= ~*((_DWORD *)a2 + 13);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
              v20 = *((_DWORD *)a2 + 1);
            }
            if ( (v20 & 0x40) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 180LL) = *((_DWORD *)a2 + 22);
              v20 = *((_DWORD *)a2 + 1);
            }
            if ( (v20 & 0x2000) != 0 )
            {
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 36LL) = *((_BYTE *)a2 + 92);
              v20 = *((_DWORD *)a2 + 1);
            }
            if ( (v20 & 0x200) != 0 )
            {
              LOWORD(v21) = v20;
              if ( (v20 & 0x400) == 0 )
              {
                v22 = *((_QWORD *)a2 + 3);
                v23 = *((_QWORD *)a2 + 12);
                if ( v23 != *(_QWORD *)(v22 + 40) || *((_BYTE *)a2 + 93) != *(_BYTE *)(v22 + 37) && v23 )
                {
                  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 72LL) + 168LL), 0LL, 4);
                  NtfsAdjustStorageReserveClustersUsed(
                    v24,
                    *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                    *(unsigned __int8 *)(*((_QWORD *)a2 + 3) + 37LL),
                    -*(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL));
                  NtfsAdjustStorageReserveClustersUsed(
                    v25,
                    *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                    *((unsigned __int8 *)a2 + 93),
                    *((_QWORD *)a2 + 12));
                  NtfsReleaseFcbEx(
                    a1,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL) + 72LL) + 168LL),
                    0);
                  v21 = *((_DWORD *)a2 + 1);
                }
              }
              if ( (v21 & 0x800) != 0 )
              {
                v26 = *((_QWORD *)a2 + 3);
                v27 = *(_QWORD *)(v26 + 96);
                v28 = *(unsigned __int8 *)(v26 + 37);
                v29 = *(unsigned __int16 *)(v27 + 10124);
                if ( _bittest(&v29, v28) )
                {
                  *(_QWORD *)(v27 + 8LL * (unsigned __int8)v28 + 10136) -= *(_QWORD *)(v26 + 40);
                  v26 = *((_QWORD *)a2 + 3);
                }
                v30 = *(_QWORD *)(v26 + 96);
                v31 = *((unsigned __int8 *)a2 + 93);
                v32 = *(unsigned __int16 *)(v30 + 10124);
                if ( _bittest(&v32, v31) )
                  *(_QWORD *)(v30 + 8LL * (unsigned __int8)v31 + 10136) += *((_QWORD *)a2 + 12);
              }
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 37LL) = *((_BYTE *)a2 + 93);
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL) = *((_QWORD *)a2 + 12);
            }
          }
          else if ( (v16 & 0x100) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
          }
          *((_DWORD *)a2 + 1) &= 0xFFFFC000;
          *((_DWORD *)a2 + 9) = 0;
          a2[53] = 0;
          goto LABEL_124;
        case 1828:
          if ( (a3 & 4) == 0 )
            goto LABEL_35;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL), 1u);
          v10 = *((_DWORD *)a2 + 1);
          if ( (v10 & 1) != 0 )
          {
            **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
            v10 = *((_DWORD *)a2 + 1);
          }
          if ( (v10 & 2) == 0 )
            goto LABEL_26;
          ExAcquireResourceExclusiveLite(
            (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
            1u);
          v11 = (_QWORD *)*((_QWORD *)a2 + 4);
          v12 = *v11;
          if ( *(_QWORD **)(*v11 + 8LL) != v11 )
            goto LABEL_130;
          v13 = (_QWORD *)v11[1];
          if ( (_QWORD *)*v13 != v11 )
            goto LABEL_130;
          *v13 = v12;
          *(_QWORD *)(v12 + 8) = v13;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
          v14 = (_QWORD *)*((_QWORD *)a2 + 4);
          v15 = (void *)v14[4];
          if ( v15 )
          {
            TxfDereferenceTxfFcb(v15);
            v14 = (_QWORD *)*((_QWORD *)a2 + 4);
          }
          ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v14);
          v10 = *((_DWORD *)a2 + 1);
LABEL_26:
          if ( (v10 & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
            v10 = *((_DWORD *)a2 + 1);
          }
          if ( (v10 & 8) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
            v10 = *((_DWORD *)a2 + 1);
          }
          if ( (v10 & 0x20) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
            v10 = *((_DWORD *)a2 + 1);
          }
          if ( (v10 & 0x10) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x80000u;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 52LL) = 0;
            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 48LL) = 0;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 54LL) = 0;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL));
LABEL_35:
          *((_DWORD *)a2 + 1) &= 0xFFFFFFC0;
          *((_DWORD *)a2 + 10) = 0;
LABEL_124:
          if ( *((_DWORD *)a2 + 1) )
            return;
          v43 = *((_QWORD *)a2 + 1);
          if ( *(__int16 **)(v43 + 8) != a2 + 4 )
            goto LABEL_130;
          v44 = (__int16 **)*((_QWORD *)a2 + 2);
          if ( *v44 != a2 + 4 )
            goto LABEL_130;
          *v44 = (__int16 *)v43;
          *(_QWORD *)(v43 + 8) = v44;
          ++unk_1C009501C;
          if ( ExQueryDepthSList(&NtfsRollbackStructLookasideList) < unk_1C0095010 )
          {
            ExpInterlockedPushEntrySList(&NtfsRollbackStructLookasideList, (PSLIST_ENTRY)a2);
          }
          else
          {
            ++unk_1C0095020;
            unk_1C0095038(a2);
          }
          break;
        case 1829:
          if ( (a3 & 4) != 0 )
          {
            v34 = *((_DWORD *)a2 + 1);
            if ( (v34 & 2) != 0 )
            {
              TxfReserveSpaceForAbortPriv(
                0LL,
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 5));
              v34 = *((_DWORD *)a2 + 1);
            }
            if ( (v34 & 1) != 0 )
              TxfReleaseSpaceForAbortPriv(
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 4));
          }
          goto LABEL_100;
        case 1830:
          if ( (a3 & 4) != 0 )
          {
            v33 = *((_DWORD *)a2 + 1);
            if ( (v33 & 2) != 0 )
            {
              *(_OWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_OWORD *)a2 + 2);
              v33 = *((_DWORD *)a2 + 1);
            }
            if ( (v33 & 1) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 436LL) = *((_DWORD *)a2 + 12);
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 446LL) = *((_BYTE *)a2 + 54);
              *(_WORD *)(*((_QWORD *)a2 + 3) + 444LL) = a2[26];
              v33 = *((_DWORD *)a2 + 1);
            }
            if ( (v33 & 4) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~*((_DWORD *)a2 + 15);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) |= *((_DWORD *)a2 + 15) & *((_DWORD *)a2 + 14);
            }
          }
          if ( (a3 & 1) != 0 && (*((_DWORD *)a2 + 1) & 8) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~0x2000000u;
          *((_DWORD *)a2 + 1) &= 0xFFFFFFF0;
          goto LABEL_124;
        case 1832:
          if ( (a3 & 4) == 0 )
            goto LABEL_100;
          v35 = *((_DWORD *)a2 + 1);
          if ( (v35 & 2) != 0 )
          {
            v5 = *((_QWORD *)a2 + 3);
            *(_DWORD *)v5 = *((_DWORD *)a2 + 8);
            v35 = *((_DWORD *)a2 + 1);
          }
          if ( (v35 & 1) != 0 )
          {
            NtfsAcquireResourceExclusive(v5, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
            RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
            v36 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
            if ( *(_WORD *)v36 == 1794 )
              v37 = (struct _ERESOURCE *)(*(_QWORD *)(v36 + 104) + 64LL);
            else
              v37 = *(struct _ERESOURCE **)(v36 + 8);
            ExReleaseResourceLite(v37);
            *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
          }
          else
          {
LABEL_100:
            *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
          }
          goto LABEL_124;
        case 1858:
          if ( (a3 & 4) != 0 && (*((_DWORD *)a2 + 1) & 1) != 0 )
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
          goto LABEL_123;
        case 1864:
          v38 = *((_DWORD *)a2 + 1) & 1;
          if ( (a3 & 4) != 0 )
          {
            if ( v38 )
            {
              v39 = 0LL;
              v40 = *((_QWORD *)a2 + 3);
              if ( *((_QWORD *)a2 + 5) )
                v39 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3));
              if ( *(_QWORD *)(v40 + 9504) )
                v39 -= NtfsCalculateVcbStorageReserveTotalReserved(v40);
              if ( v39 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v40 + 704));
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 320LL) += v39;
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*((_QWORD *)a2 + 3) + 704LL));
                v40 = *((_QWORD *)a2 + 3);
              }
              v41 = *(void **)(v40 + 9504);
              if ( v41 )
              {
                ExFreePoolWithTag(v41, 0);
                v40 = *((_QWORD *)a2 + 3);
              }
              *(_DWORD *)(v40 + 9500) = *((_DWORD *)a2 + 8);
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 9504LL) = *((_QWORD *)a2 + 5);
              NtfsCalculateVcbStorageReserveFields(*((_QWORD *)a2 + 3));
            }
          }
          else if ( v38 )
          {
            v42 = (void *)*((_QWORD *)a2 + 5);
            if ( v42 )
              ExFreePoolWithTag(v42, 0);
          }
LABEL_123:
          *((_DWORD *)a2 + 1) &= ~1u;
          goto LABEL_124;
        default:
          goto LABEL_124;
      }
    }
  }
}
