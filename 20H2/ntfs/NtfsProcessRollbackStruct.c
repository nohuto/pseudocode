/*
 * XREFs of NtfsProcessRollbackStruct @ 0x1C00EE050
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C0136FA0 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C0137B00 (NtfsDeleteScb.c)
 *     NtfsProcessRollbackListPriv @ 0x1C014EB78 (NtfsProcessRollbackListPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000B7D8 (NtfsAcquireResourceExclusive.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002B820 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002D09C (TxfReserveSpaceForAbortPriv.c)
 *     Feature_JunctionRedirectionTrust__private_IsEnabled @ 0x1C00324B8 (Feature_JunctionRedirectionTrust__private_IsEnabled.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C003327C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C00332A0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C00332F0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00334FC (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0112570 (NtfsAdjustStorageReserveClustersUsed.c)
 *     TxfDereferenceTxfFcb @ 0x1C016A108 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0178EFC (TxfDeleteTxfRmcb.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01AF754 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C0252A50 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, unsigned __int16 *a2, char a3)
{
  int v3; // eax
  __int64 v4; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  unsigned __int16 **v8; // rdx
  int v9; // eax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  void *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // r9
  __int64 v32; // r8
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  struct _ERESOURCE *v38; // rcx
  int v39; // r8d
  __int64 v40; // rdi
  __int64 v41; // rsi
  void *v42; // rcx
  __int64 v43; // rcx
  void *v44; // rcx
  __int64 v45; // rcx
  unsigned __int16 **v46; // rdx

  v3 = *a2;
  v4 = 1831LL;
  if ( (_WORD)v3 != 1831 )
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
      if ( *(unsigned __int16 **)(v7 + 8) != a2 + 4 || (v8 = (unsigned __int16 **)*((_QWORD *)a2 + 2), *v8 != a2 + 4) )
LABEL_130:
        __fastfail(3u);
      *v8 = (unsigned __int16 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList, a2);
    }
    else if ( (a3 & 5) != 0 )
    {
      switch ( *a2 )
      {
        case 0x723u:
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
            v19 = *((_DWORD *)a2 + 1);
            if ( (v19 & 0x10) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) &= ~*((_DWORD *)a2 + 11);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
              v19 = *((_DWORD *)a2 + 1);
            }
            if ( (v19 & 0x20) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) &= ~*((_DWORD *)a2 + 13);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
              v19 = *((_DWORD *)a2 + 1);
            }
            if ( (v19 & 0x40) != 0 )
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 180LL) = *((_DWORD *)a2 + 22);
            if ( (unsigned int)Feature_JunctionRedirectionTrust__private_IsEnabled()
              && (*((_DWORD *)a2 + 1) & 0x2000) != 0 )
            {
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 36LL) = *((_BYTE *)a2 + 92);
            }
            v20 = *((unsigned int *)a2 + 1);
            if ( (v20 & 0x200) != 0 )
            {
              LOWORD(v21) = *((_DWORD *)a2 + 1);
              if ( (v20 & 0x400) == 0 )
              {
                v22 = *((_QWORD *)a2 + 3);
                v23 = *((_QWORD *)a2 + 12);
                if ( v23 != *(_QWORD *)(v22 + 40) || *((_BYTE *)a2 + 93) != *(_BYTE *)(v22 + 37) && v23 )
                {
                  NtfsAcquireExclusiveStorageReserveTable(v20, *(_QWORD *)(v22 + 96), 1u);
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
                  NtfsReleaseStorageReserveTable(v26, *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL));
                  v21 = *((_DWORD *)a2 + 1);
                }
              }
              if ( (v21 & 0x800) != 0 )
              {
                v27 = *((_QWORD *)a2 + 3);
                v28 = *(_QWORD *)(v27 + 96);
                v29 = *(unsigned __int8 *)(v27 + 37);
                v30 = *(unsigned __int16 *)(v28 + 10564);
                if ( _bittest(&v30, v29) )
                {
                  *(_QWORD *)(v28 + 8 * v29 + 10576) -= *(_QWORD *)(v27 + 40);
                  v27 = *((_QWORD *)a2 + 3);
                }
                v31 = *(_QWORD *)(v27 + 96);
                v32 = *((unsigned __int8 *)a2 + 93);
                v33 = *(unsigned __int16 *)(v31 + 10564);
                if ( _bittest(&v33, v32) )
                  *(_QWORD *)(v31 + 8 * v32 + 10576) += *((_QWORD *)a2 + 12);
              }
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 37LL) = *((_BYTE *)a2 + 93);
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL) = *((_QWORD *)a2 + 12);
            }
          }
          else if ( (v15 & 0x100) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
          }
          *((_DWORD *)a2 + 1) &= 0xFFFFC000;
          *((_DWORD *)a2 + 9) = 0;
          a2[53] = 0;
          goto LABEL_124;
        case 0x724u:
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
            goto LABEL_130;
          v12 = (_QWORD *)v10[1];
          if ( (_QWORD *)*v12 != v10 )
            goto LABEL_130;
          *v12 = v11;
          *(_QWORD *)(v11 + 8) = v12;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
          v13 = (_QWORD *)*((_QWORD *)a2 + 4);
          v14 = (void *)v13[4];
          if ( v14 )
          {
            TxfDereferenceTxfFcb(v14);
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
LABEL_124:
          if ( *((_DWORD *)a2 + 1) )
            return;
          v45 = *((_QWORD *)a2 + 1);
          if ( *(unsigned __int16 **)(v45 + 8) != a2 + 4 )
            goto LABEL_130;
          v46 = (unsigned __int16 **)*((_QWORD *)a2 + 2);
          if ( *v46 != a2 + 4 )
            goto LABEL_130;
          *v46 = (unsigned __int16 *)v45;
          *(_QWORD *)(v45 + 8) = v46;
          ++unk_1C00AEF5C;
          if ( ExQueryDepthSList(&NtfsRollbackStructLookasideList) < unk_1C00AEF50 )
          {
            ExpInterlockedPushEntrySList(&NtfsRollbackStructLookasideList, (PSLIST_ENTRY)a2);
          }
          else
          {
            ++unk_1C00AEF60;
            unk_1C00AEF78(a2);
          }
          break;
        case 0x725u:
          if ( (a3 & 4) != 0 )
          {
            v35 = *((_DWORD *)a2 + 1);
            if ( (v35 & 2) != 0 )
            {
              TxfReserveSpaceForAbortPriv(
                0LL,
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 5));
              v35 = *((_DWORD *)a2 + 1);
            }
            if ( (v35 & 1) != 0 )
              TxfReleaseSpaceForAbortPriv(
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 4));
          }
          goto LABEL_101;
        case 0x726u:
          if ( (a3 & 4) != 0 )
          {
            v34 = *((_DWORD *)a2 + 1);
            if ( (v34 & 2) != 0 )
            {
              *(_OWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_OWORD *)a2 + 2);
              v34 = *((_DWORD *)a2 + 1);
            }
            if ( (v34 & 1) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 436LL) = *((_DWORD *)a2 + 12);
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 446LL) = *((_BYTE *)a2 + 54);
              *(_WORD *)(*((_QWORD *)a2 + 3) + 444LL) = a2[26];
              v34 = *((_DWORD *)a2 + 1);
            }
            if ( (v34 & 4) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~*((_DWORD *)a2 + 15);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) |= *((_DWORD *)a2 + 15) & *((_DWORD *)a2 + 14);
            }
          }
          if ( (a3 & 1) != 0 && (*((_DWORD *)a2 + 1) & 8) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~0x2000000u;
          *((_DWORD *)a2 + 1) &= 0xFFFFFFF0;
          goto LABEL_124;
        case 0x728u:
          if ( (a3 & 4) == 0 )
            goto LABEL_101;
          v36 = *((_DWORD *)a2 + 1);
          if ( (v36 & 2) != 0 )
          {
            v4 = *((_QWORD *)a2 + 3);
            *(_DWORD *)v4 = *((_DWORD *)a2 + 8);
            v36 = *((_DWORD *)a2 + 1);
          }
          if ( (v36 & 1) != 0 )
          {
            NtfsAcquireResourceExclusive(v4, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
            RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
            v37 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
            if ( *(_WORD *)v37 == 1794 )
              v38 = (struct _ERESOURCE *)(*(_QWORD *)(v37 + 104) + 64LL);
            else
              v38 = *(struct _ERESOURCE **)(v37 + 8);
            ExReleaseResourceLite(v38);
            *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
          }
          else
          {
LABEL_101:
            *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
          }
          goto LABEL_124;
        case 0x742u:
          if ( (a3 & 4) != 0 && (*((_DWORD *)a2 + 1) & 1) != 0 )
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
          goto LABEL_123;
        case 0x748u:
          v39 = a3 & 4;
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            if ( v39 )
            {
              v40 = 0LL;
              NtfsAcquireExclusiveStorageReserveAllocation(1831LL, *((_QWORD *)a2 + 3));
              v41 = *((_QWORD *)a2 + 3);
              if ( *((_QWORD *)a2 + 5) )
                v40 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3));
              if ( *(_QWORD *)(v41 + 9944) )
                v40 -= NtfsCalculateVcbStorageReserveTotalReserved(v41);
              if ( v40 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v41 + 720));
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 328LL) += v40;
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*((_QWORD *)a2 + 3) + 720LL));
                v41 = *((_QWORD *)a2 + 3);
              }
              v42 = *(void **)(v41 + 9944);
              if ( v42 )
              {
                ExFreePoolWithTag(v42, 0);
                v41 = *((_QWORD *)a2 + 3);
              }
              *(_DWORD *)(v41 + 9940) = *((_DWORD *)a2 + 8);
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 9944LL) = *((_QWORD *)a2 + 5);
              NtfsCalculateVcbStorageReserveFields(*((_QWORD *)a2 + 3));
              NtfsReleaseStorageReserveAllocation(v43, *((_QWORD *)a2 + 3));
            }
            else
            {
              v44 = (void *)*((_QWORD *)a2 + 5);
              if ( v44 )
                ExFreePoolWithTag(v44, 0);
            }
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
