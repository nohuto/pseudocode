/*
 * XREFs of TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C0244AD8
 * Callers:
 *     TxfCLRAndUndoWriteFile @ 0x1C023E570 (TxfCLRAndUndoWriteFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C0055AE8 (TxfDirectlyAllocateTopsRange.c)
 *     TxfInsertNewTopsRange @ 0x1C023B438 (TxfInsertNewTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfRebuildWriteFileIsolationDuringRecovery(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r13
  __int64 v9; // r14
  ULONG i; // r9d
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  PVOID v13; // rax
  char v14; // dl
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 v19; // rcx
  __int128 v20; // xmm2
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  int v23; // eax
  int v24; // edx
  __int64 v25; // rdx
  int v26; // r10d
  int v27; // r9d
  int v28; // r10d
  unsigned int v29; // r8d
  _BYTE *inserted; // rax
  char v31; // cl
  int v32; // ebx
  __int64 v33; // rbx
  unsigned int v34; // ebx
  unsigned int v35; // r8d
  __int64 v36; // r8
  BOOLEAN NewElement[2]; // [rsp+42h] [rbp-1F6h] BYREF
  unsigned int v38; // [rsp+44h] [rbp-1F4h]
  PVOID Entry; // [rsp+48h] [rbp-1F0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-1E8h] BYREF
  ULONG DeleteCount; // [rsp+58h] [rbp-1E0h] BYREF
  PVOID RestartKey; // [rsp+60h] [rbp-1D8h] BYREF
  _QWORD *v43; // [rsp+68h] [rbp-1D0h]
  __int64 v44; // [rsp+70h] [rbp-1C8h]
  __int64 v45; // [rsp+78h] [rbp-1C0h]
  _OWORD v46[4]; // [rsp+80h] [rbp-1B8h] BYREF
  _OWORD v47[19]; // [rsp+C0h] [rbp-178h] BYREF

  v45 = a2;
  memset(v47, 0, 0x124uLL);
  v8 = *(_QWORD *)(a2 + 208);
  DeleteCount = 0;
  RestartKey = 0LL;
  v43 = 0LL;
  memset(v46, 0, 0x34uLL);
  v40 = 0LL;
  v44 = 0LL;
  Entry = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  TxfRebuildTxfStructuresForRecovery(a1, a3, a2, &v40);
  v44 = *(_QWORD *)(*(_QWORD *)(a3 + 512) + 56LL);
  v9 = v44;
  ExReleaseResourceLite(*(PERESOURCE *)(v40 + 136));
  v40 = 0LL;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  for ( i = 0; ; i = 1 )
  {
    v11 = RtlEnumerateGenericTableLikeADirectory(
            (PRTL_AVL_TABLE)(v9 + 152),
            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
            a4,
            i,
            &RestartKey,
            &DeleteCount,
            a4);
    v12 = v11;
    v43 = v11;
    if ( !v11 )
      break;
    v16 = *v11;
    v17 = *(_QWORD *)a4;
    v18 = *((unsigned int *)v11 + 6);
    v19 = *v11 + v18;
    if ( *v11 >= *(_QWORD *)a4 )
    {
      v33 = a4[6];
      if ( v17 + v33 >= v19 )
      {
        v36 = v11[1];
        if ( v36 != *((_QWORD *)a4 + 1) )
        {
          TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v36, v18, (_DWORD **)&Entry, 0LL);
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v12);
        }
      }
      else
      {
        v34 = v17 + v33 - v16;
        TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v11[1], v34, (_DWORD **)&Entry, 0LL);
        v35 = 0;
        v38 = 0;
        while ( v35 < 8 * (*((_DWORD *)v12 + 6) - v34) )
        {
          *((_WORD *)&v47[2] + v35 + 2) = *((_WORD *)&v12[2 * v34 + 4] + v35 + 2);
          v38 = ++v35;
        }
        v12[1] += v34;
        *v12 += v34;
        *((_DWORD *)v12 + 6) -= v34;
        *((_DWORD *)v12 + 8) -= v34 << 12;
      }
    }
    else if ( v17 + (unsigned __int64)a4[6] >= v19 )
    {
      v32 = v17 - v16;
      TxfInsertNewTopsRange(
        *(_QWORD *)(v8 + 16),
        v9,
        v11[1] + (unsigned int)(v17 - v16),
        v18 - (v17 - v16),
        (_DWORD **)&Entry,
        0LL);
      *((_DWORD *)v12 + 6) = v32;
      *((_DWORD *)v12 + 8) = v32 << 12;
    }
    else
    {
      v46[0] = *(_OWORD *)v11;
      v20 = v46[0];
      v46[1] = *((_OWORD *)v11 + 1);
      v21 = (__m128i)v46[1];
      v46[2] = *((_OWORD *)v11 + 2);
      v22 = (__m128i)v46[2];
      LODWORD(v46[3]) = *((_DWORD *)v11 + 12);
      v23 = v46[3];
      v24 = v17 - v16;
      *((_DWORD *)v12 + 6) = v24;
      *((_DWORD *)v12 + 8) = v24 << 12;
      v47[0] = v20;
      v47[1] = v21;
      v47[2] = v22;
      LODWORD(v47[3]) = v23;
      v25 = a4[6];
      v26 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
      v27 = v26 - v25 - *((_DWORD *)v12 + 6);
      DWORD2(v47[1]) = v27;
      LODWORD(v47[2]) = _mm_cvtsi128_si32(v22) - ((_DWORD)v25 << 12) - (*((_DWORD *)v12 + 6) << 12);
      *(_QWORD *)&v47[0] = v25 + *(_QWORD *)a4;
      *((_QWORD *)&v47[0] + 1) = v25 + *((unsigned int *)v12 + 6) + v12[1];
      v28 = v26 - v27;
      v29 = 0;
      v38 = 0;
      while ( v29 < 8 * v27 )
      {
        *((_WORD *)&v47[2] + v29 + 2) = *((_WORD *)&v12[2 * v28 + 4] + v29 + 2);
        v38 = ++v29;
        v27 = DWORD2(v47[1]);
      }
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v47, 16 * (v27 - 1) + 52, NewElement);
      inserted[30] |= 1u;
      v31 = inserted[30] | 8;
      inserted[30] = v31;
      inserted[30] = v31 | 0x20;
      TxfInsertNewTopsRange(
        *(_QWORD *)(v8 + 16),
        v9,
        v12[1] + *((unsigned int *)v12 + 6),
        a4[6],
        (_DWORD **)&Entry,
        0LL);
    }
  }
  RestartKey = 0LL;
  v13 = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), a4, 16 * (a4[6] - 1) + 52, NewElement);
  *((_BYTE *)v13 + 30) |= 1u;
  v14 = *((_BYTE *)v13 + 30) | 0x10;
  *((_BYTE *)v13 + 30) = v14;
  *((_BYTE *)v13 + 30) = v14 | 0x20;
  TxfDirectlyAllocateTopsRange(*(_QWORD *)(v45 + 208), v9, *((_QWORD *)v13 + 1), *((_DWORD *)v13 + 6), 0);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  if ( Entry )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, Entry);
  return 0LL;
}
