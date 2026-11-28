/*
 * XREFs of NtfsProcessRollbackStruct @ 0x1C012A300
 * Callers:
 *     NtfsDeleteScb @ 0x1C00C99C0 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x1C00CA530 (NtfsDeleteFcb.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0118534 (NtfsProcessRollbackListPriv.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C00162EC (TxfReserveSpaceForAbortPriv.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C001A354 (TxfReleaseSpaceForAbortPriv.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F28C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002F2B0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F5A0 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C00B13DC (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C00B3920 (NtfsAdjustStorageReserveClustersUsed.c)
 *     TxfDereferenceTxfFcb @ 0x1C01187C4 (TxfDereferenceTxfFcb.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01494B0 (NtfsCalculateVcbStorageReserveFields.c)
 *     TxfDeleteTxfRmcb @ 0x1C015AB58 (TxfDeleteTxfRmcb.c)
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, __int16 *a2, char a3)
{
  __int16 v3; // ax
  __int64 v4; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int16 **v8; // rdx
  int v9; // eax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  PERESOURCE *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rcx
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
  int v38; // r8d
  __int64 v39; // rdi
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rsi
  __int64 v44; // rdx
  void *v45; // rcx
  __int64 v46; // rcx
  void *v47; // rcx
  __int64 v48; // rcx
  __int16 **v49; // rdx

  v3 = *a2;
  v4 = 1831LL;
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
        v6 = (void *)*((_QWORD *)a2 + 5);
        if ( v6 )
          ExFreePoolWithTag(v6, 0);
      }
      v7 = *((_QWORD *)a2 + 1);
      if ( *(__int16 **)(v7 + 8) != a2 + 4 || (v8 = (__int16 **)*((_QWORD *)a2 + 2), *v8 != a2 + 4) )
LABEL_127:
        __fastfail(3u);
      *v8 = (__int16 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList, a2);
    }
    else if ( (a3 & 5) != 0 )
    {
      switch ( v3 )
      {
        case 1827:
          v15 = *((_DWORD *)a2 + 1);
          if ( (a3 & 4) != 0 )
          {
            if ( (v15 & 1) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~*((_DWORD *)a2 + 9);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) |= *((_DWORD *)a2 + 9) & *((_DWORD *)a2 + 8);
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 2) != 0 )
            {
              *(_WORD *)(*((_QWORD *)a2 + 3) + 188LL) -= a2[53];
              *(_WORD *)(*((_QWORD *)a2 + 3) + 190LL) -= a2[52];
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 4) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 232LL) = *((_QWORD *)a2 + 7);
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 8) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_QWORD *)a2 + 8);
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 0x80u) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 240LL) = *((_QWORD *)a2 + 9);
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 0x100) != 0 )
            {
              v16 = *((_QWORD *)a2 + 3);
              v17 = *((_QWORD *)a2 + 10);
              if ( *(_QWORD *)(v16 + 312) != v17 )
              {
                if ( v17 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v17 + 64));
                  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 36LL));
                  v16 = *((_QWORD *)a2 + 3);
                }
                v18 = *(_QWORD *)(v16 + 312);
                if ( v18 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v18 + 36));
                  if ( _InterlockedExchangeAdd(
                         (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) + 64LL),
                         0xFFFFFFFF) == 1 )
                    TxfDeleteTxfRmcb(*(PVOID *)(*((_QWORD *)a2 + 3) + 312LL));
                }
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) = *((_QWORD *)a2 + 10);
                v17 = *((_QWORD *)a2 + 10);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v17 + 60));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
            }
            v19 = *((unsigned int *)a2 + 1);
            if ( (v19 & 0x10) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) &= ~*((_DWORD *)a2 + 11);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
              v19 = *((unsigned int *)a2 + 1);
            }
            if ( (v19 & 0x20) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) &= ~*((_DWORD *)a2 + 13);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
              v19 = *((unsigned int *)a2 + 1);
            }
            if ( (v19 & 0x40) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 180LL) = *((_DWORD *)a2 + 22);
              v19 = *((unsigned int *)a2 + 1);
            }
            if ( (v19 & 0x200) != 0 )
            {
              LOWORD(v20) = v19;
              if ( (v19 & 0x400) == 0 )
              {
                v21 = *((_QWORD *)a2 + 3);
                v22 = *((_QWORD *)a2 + 12);
                if ( v22 != *(_QWORD *)(v21 + 40) || *((_BYTE *)a2 + 92) != *(_BYTE *)(v21 + 36) && v22 )
                {
                  NtfsAcquireExclusiveStorageReserveTable(v19, *(_QWORD *)(v21 + 96), 1u);
                  NtfsAdjustStorageReserveClustersUsed(
                    v23,
                    *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                    *(unsigned __int8 *)(*((_QWORD *)a2 + 3) + 36LL),
                    -*(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL));
                  NtfsAdjustStorageReserveClustersUsed(
                    v24,
                    *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                    *((unsigned __int8 *)a2 + 92),
                    *((_QWORD *)a2 + 12));
                  NtfsReleaseStorageReserveTable(v25, *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL));
                  v20 = *((_DWORD *)a2 + 1);
                }
              }
              if ( (v20 & 0x800) != 0 )
              {
                v26 = *((_QWORD *)a2 + 3);
                v27 = *(_QWORD *)(v26 + 96);
                v28 = *(unsigned __int8 *)(v26 + 36);
                v29 = *(unsigned __int16 *)(v27 + 10340);
                if ( _bittest(&v29, v28) )
                {
                  *(_QWORD *)(v27 + 8LL * (unsigned __int8)v28 + 10352) -= *(_QWORD *)(v26 + 40);
                  v26 = *((_QWORD *)a2 + 3);
                }
                v30 = *(_QWORD *)(v26 + 96);
                v31 = *((unsigned __int8 *)a2 + 92);
                v32 = *(unsigned __int16 *)(v30 + 10340);
                if ( _bittest(&v32, v31) )
                  *(_QWORD *)(v30 + 8LL * (unsigned __int8)v31 + 10352) += *((_QWORD *)a2 + 12);
              }
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 36LL) = *((_BYTE *)a2 + 92);
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL) = *((_QWORD *)a2 + 12);
            }
          }
          else if ( (v15 & 0x100) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
          }
          *((_DWORD *)a2 + 1) &= 0xFFFFF000;
          *((_DWORD *)a2 + 9) = 0;
          a2[53] = 0;
          goto LABEL_121;
        case 1828:
          if ( (a3 & 4) == 0 )
            goto LABEL_35;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL), 1u);
          v9 = *((_DWORD *)a2 + 1);
          if ( (v9 & 1) != 0 )
          {
            **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
            v9 = *((_DWORD *)a2 + 1);
          }
          if ( (v9 & 2) == 0 )
            goto LABEL_26;
          ExAcquireResourceExclusiveLite(
            (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
            1u);
          v10 = (_QWORD *)*((_QWORD *)a2 + 4);
          v11 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 )
            goto LABEL_127;
          v12 = (_QWORD *)v10[1];
          if ( (_QWORD *)*v12 != v10 )
            goto LABEL_127;
          *v12 = v11;
          *(_QWORD *)(v11 + 8) = v12;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
          v13 = (_QWORD *)*((_QWORD *)a2 + 4);
          v14 = (PERESOURCE *)v13[4];
          if ( v14 )
          {
            TxfDereferenceTxfFcb(v14, 0);
            v13 = (_QWORD *)*((_QWORD *)a2 + 4);
          }
          ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v13);
          v9 = *((_DWORD *)a2 + 1);
LABEL_26:
          if ( (v9 & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
            v9 = *((_DWORD *)a2 + 1);
          }
          if ( (v9 & 8) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
            v9 = *((_DWORD *)a2 + 1);
          }
          if ( (v9 & 0x20) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
            v9 = *((_DWORD *)a2 + 1);
          }
          if ( (v9 & 0x10) != 0 )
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
LABEL_121:
          if ( *((_DWORD *)a2 + 1) )
            return;
          v48 = *((_QWORD *)a2 + 1);
          if ( *(__int16 **)(v48 + 8) != a2 + 4 )
            goto LABEL_127;
          v49 = (__int16 **)*((_QWORD *)a2 + 2);
          if ( *v49 != a2 + 4 )
            goto LABEL_127;
          *v49 = (__int16 *)v48;
          *(_QWORD *)(v48 + 8) = v49;
          ++dword_1C0093EDC;
          if ( ExQueryDepthSList(&NtfsRollbackStructLookasideList) < (unsigned __int16)word_1C0093ED0 )
          {
            ExpInterlockedPushEntrySList(&NtfsRollbackStructLookasideList, (PSLIST_ENTRY)a2);
          }
          else
          {
            ++dword_1C0093EE0;
            ((void (__fastcall *)(__int16 *))qword_1C0093EF8)(a2);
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
          goto LABEL_98;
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
          goto LABEL_121;
        case 1832:
          if ( (a3 & 4) == 0 )
            goto LABEL_98;
          v35 = *((_DWORD *)a2 + 1);
          if ( (v35 & 2) != 0 )
          {
            v4 = *((_QWORD *)a2 + 3);
            *(_DWORD *)v4 = *((_DWORD *)a2 + 8);
            v35 = *((_DWORD *)a2 + 1);
          }
          if ( (v35 & 1) != 0 )
          {
            NtfsAcquireResourceExclusive(v4, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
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
LABEL_98:
            *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
          }
          goto LABEL_121;
        case 1858:
          if ( (a3 & 4) != 0 && (*((_DWORD *)a2 + 1) & 1) != 0 )
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
          goto LABEL_120;
        case 1864:
          v38 = a3 & 4;
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            if ( v38 )
            {
              v39 = 0LL;
              NtfsAcquireExclusiveStorageReserveAllocation(1831LL, *((_QWORD *)a2 + 3));
              v42 = *((_QWORD *)a2 + 5);
              v43 = *((_QWORD *)a2 + 3);
              if ( v42 )
                v39 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3), v42);
              v44 = *(_QWORD *)(v43 + 9720);
              if ( v44 )
                v39 -= NtfsCalculateVcbStorageReserveTotalReserved(v43, v44);
              if ( v39 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v43 + 712));
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 328LL) += v39;
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*((_QWORD *)a2 + 3) + 712LL));
                v43 = *((_QWORD *)a2 + 3);
              }
              v45 = *(void **)(v43 + 9720);
              if ( v45 )
              {
                ExFreePoolWithTag(v45, 0);
                v43 = *((_QWORD *)a2 + 3);
              }
              *(_DWORD *)(v43 + 9716) = *((_DWORD *)a2 + 8);
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 9720LL) = *((_QWORD *)a2 + 5);
              NtfsCalculateVcbStorageReserveFields(*((_QWORD *)a2 + 3), v44, v40, v41);
              NtfsReleaseStorageReserveAllocation(v46, *((_QWORD *)a2 + 3));
            }
            else
            {
              v47 = (void *)*((_QWORD *)a2 + 5);
              if ( v47 )
                ExFreePoolWithTag(v47, 0);
            }
          }
LABEL_120:
          *((_DWORD *)a2 + 1) &= ~1u;
          goto LABEL_121;
        default:
          goto LABEL_121;
      }
    }
  }
}
