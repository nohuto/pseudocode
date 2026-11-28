/*
 * XREFs of TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C02702F8
 * Callers:
 *     TxfCLRAndUndoWriteFile @ 0x1C0269EFC (TxfCLRAndUndoWriteFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C005AA8C (TxfDirectlyAllocateTopsRange.c)
 *     TxfInsertNewTopsRange @ 0x1C0266D08 (TxfInsertNewTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026FF90 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfRebuildWriteFileIsolationDuringRecovery(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r13
  __int64 v9; // r14
  ULONG i; // r9d
  __m128i *v11; // rax
  __m128i *v12; // rdi
  PVOID v13; // rax
  char v14; // dl
  unsigned __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __m128i v22; // xmm0
  __m128i v23; // xmm1
  __m128i v24; // xmm2
  __int64 v25; // rax
  __int32 v26; // r8d
  __int64 v27; // rdx
  int v28; // r10d
  int v29; // r9d
  int v30; // r10d
  unsigned int v31; // r8d
  _BYTE *inserted; // rax
  char v33; // cl
  __int32 v34; // ebx
  unsigned int v35; // ebx
  __int64 j; // r8
  __int64 v37; // r8
  BOOLEAN NewElement; // [rsp+41h] [rbp-207h] BYREF
  char v39; // [rsp+42h] [rbp-206h]
  unsigned int v40; // [rsp+44h] [rbp-204h]
  PVOID Entry; // [rsp+48h] [rbp-200h] BYREF
  __int64 v42; // [rsp+50h] [rbp-1F8h] BYREF
  ULONG DeleteCount; // [rsp+58h] [rbp-1F0h] BYREF
  PVOID RestartKey; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 v45; // [rsp+68h] [rbp-1E0h]
  __int64 *v46; // [rsp+70h] [rbp-1D8h]
  __int64 v47; // [rsp+78h] [rbp-1D0h]
  __m128i v48; // [rsp+80h] [rbp-1C8h]
  __m128i v49; // [rsp+90h] [rbp-1B8h]
  __m128i v50; // [rsp+A0h] [rbp-1A8h]
  int v51; // [rsp+B0h] [rbp-198h]
  __int64 v52; // [rsp+B8h] [rbp-190h]
  __m128i v53; // [rsp+C0h] [rbp-188h]
  _OWORD v54[19]; // [rsp+D0h] [rbp-178h] BYREF

  v52 = a2;
  memset(v54, 0, 0x124uLL);
  v8 = *(_QWORD *)(a2 + 208);
  DeleteCount = 0;
  RestartKey = 0LL;
  v46 = 0LL;
  v53 = 0LL;
  v45 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0;
  v39 = 0;
  NewElement = 0;
  v42 = 0LL;
  v47 = 0LL;
  Entry = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  TxfRebuildTxfStructuresForRecovery(a1, a3, a2, &v42);
  v47 = *(_QWORD *)(*(_QWORD *)(a3 + 512) + 56LL);
  v9 = v47;
  ExReleaseResourceLite(*(PERESOURCE *)(v42 + 136));
  v42 = 0LL;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  v39 = 1;
  for ( i = 0; ; i = 1 )
  {
    v11 = (__m128i *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)(v9 + 152),
                       (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                       a4,
                       i,
                       &RestartKey,
                       &DeleteCount,
                       a4);
    v12 = v11;
    v46 = (__int64 *)v11;
    if ( !v11 )
      break;
    v16 = v11->m128i_i64[0];
    v17 = *(_QWORD *)a4;
    v18 = v11[1].m128i_u32[2];
    v19 = a4[6];
    v20 = v11->m128i_i64[0] + v18;
    v21 = *(_QWORD *)a4 + v19;
    if ( v16 >= *(_QWORD *)a4 )
    {
      if ( v21 >= v20 )
      {
        v37 = v12->m128i_i64[1];
        if ( v37 != *((_QWORD *)a4 + 1) )
        {
          TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v37, v18, (_DWORD **)&Entry, 0LL);
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v12);
        }
      }
      else
      {
        v35 = v17 + v19 - v16;
        TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v12->m128i_i64[1], v35, (_DWORD **)&Entry, 0LL);
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v40 = j;
          if ( (unsigned int)j >= 8 * (v12[1].m128i_i32[2] - v35) )
            break;
          *((_WORD *)&v54[2] + j + 2) = v12[v35 + 2].m128i_i16[(unsigned int)j + 2];
        }
        v12->m128i_i64[1] += v35;
        v12->m128i_i64[0] += v35;
        v12[1].m128i_i32[2] -= v35;
        v12[2].m128i_i32[0] -= v35 << 12;
      }
    }
    else if ( v21 >= v20 )
    {
      v34 = v17 - v16;
      TxfInsertNewTopsRange(
        *(_QWORD *)(v8 + 16),
        v9,
        v12->m128i_i64[1] + (unsigned int)(v17 - v16),
        v18 - (v17 - v16),
        (_DWORD **)&Entry,
        0LL);
      v12[1].m128i_i32[2] = v34;
      v12[2].m128i_i32[0] = v34 << 12;
    }
    else
    {
      v22 = *v12;
      v53 = v22;
      v48 = v22;
      v49 = v12[1];
      v23 = v49;
      v50 = v12[2];
      v24 = v50;
      v25 = v12[3].m128i_u32[0];
      v45 = v25;
      v51 = v25;
      v26 = v17 - v16;
      v12[1].m128i_i32[2] = v26;
      v12[2].m128i_i32[0] = v26 << 12;
      v54[0] = v22;
      v54[1] = v23;
      v54[2] = v24;
      LODWORD(v54[3]) = v25;
      v27 = a4[6];
      v28 = _mm_cvtsi128_si32(_mm_srli_si128(v23, 8));
      v29 = v28 - v27 - v12[1].m128i_i32[2];
      DWORD2(v54[1]) = v29;
      LODWORD(v54[2]) = _mm_cvtsi128_si32(v24) - ((_DWORD)v27 << 12) - (v12[1].m128i_i32[2] << 12);
      *(_QWORD *)&v54[0] = v27 + *(_QWORD *)a4;
      *((_QWORD *)&v54[0] + 1) = v12->m128i_i64[1] + v27 + v12[1].m128i_u32[2];
      v30 = v28 - v29;
      v31 = 0;
      v40 = 0;
      while ( v31 < 8 * v29 )
      {
        *((_WORD *)&v54[2] + v31 + 2) = v12[v30 + 2].m128i_i16[v31 + 2];
        v40 = ++v31;
        v29 = DWORD2(v54[1]);
      }
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v54, 16 * (v29 - 1) + 52, &NewElement);
      inserted[30] |= 1u;
      v33 = inserted[30] | 8;
      inserted[30] = v33;
      inserted[30] = v33 | 0x20;
      TxfInsertNewTopsRange(
        *(_QWORD *)(v8 + 16),
        v9,
        v12->m128i_i64[1] + v12[1].m128i_u32[2],
        a4[6],
        (_DWORD **)&Entry,
        0LL);
    }
  }
  RestartKey = 0LL;
  v13 = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), a4, 16 * (a4[6] - 1) + 52, &NewElement);
  *((_BYTE *)v13 + 30) |= 1u;
  v14 = *((_BYTE *)v13 + 30) | 0x10;
  *((_BYTE *)v13 + 30) = v14;
  *((_BYTE *)v13 + 30) = v14 | 0x20;
  TxfDirectlyAllocateTopsRange(*(_QWORD *)(v52 + 208), v9, *((_QWORD *)v13 + 1), *((_DWORD *)v13 + 6), 0);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  if ( Entry )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, Entry);
  return 0LL;
}
