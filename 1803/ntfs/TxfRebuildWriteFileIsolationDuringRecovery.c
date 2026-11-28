/*
 * XREFs of TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C020FB50
 * Callers:
 *     TxfCLRAndUndoWriteFile @ 0x1C0209C94 (TxfCLRAndUndoWriteFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C0051610 (TxfDirectlyAllocateTopsRange.c)
 *     TxfInsertNewTopsRange @ 0x1C0206E94 (TxfInsertNewTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfRebuildWriteFileIsolationDuringRecovery(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r13
  __int64 v9; // rsi
  __m128i *v10; // rax
  __m128i *v11; // rbx
  PVOID v12; // rax
  char v13; // dl
  unsigned __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned int v21; // edi
  __m128i v22; // xmm0
  __m128i v23; // xmm2
  __m128i v24; // xmm1
  int v25; // eax
  __int64 v26; // rdx
  int v27; // r10d
  __int32 v28; // r9d
  __int32 v29; // r10d
  unsigned int v30; // r8d
  _BYTE *inserted; // rax
  char v32; // cl
  __int64 v33; // r10
  unsigned int v34; // edi
  __int64 i; // r8
  unsigned __int8 v36; // [rsp+41h] [rbp-1F7h]
  BOOLEAN NewElement; // [rsp+43h] [rbp-1F5h] BYREF
  unsigned int v38; // [rsp+44h] [rbp-1F4h]
  PVOID Entry; // [rsp+48h] [rbp-1F0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-1E8h] BYREF
  ULONG DeleteCount; // [rsp+58h] [rbp-1E0h] BYREF
  PVOID RestartKey; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 *v43; // [rsp+68h] [rbp-1D0h]
  __int64 v44; // [rsp+70h] [rbp-1C8h]
  __int64 v45; // [rsp+78h] [rbp-1C0h]
  __m128i v46; // [rsp+80h] [rbp-1B8h]
  __m128i v47; // [rsp+90h] [rbp-1A8h]
  __m128i v48; // [rsp+A0h] [rbp-198h]
  __int32 v49; // [rsp+B0h] [rbp-188h]
  __m128i v50; // [rsp+C0h] [rbp-178h] BYREF
  __m128i v51; // [rsp+D0h] [rbp-168h]
  __m128i v52; // [rsp+E0h] [rbp-158h]
  int v53; // [rsp+F0h] [rbp-148h]

  v45 = a2;
  v8 = *(_QWORD *)(a2 + 208);
  DeleteCount = 0;
  RestartKey = 0LL;
  v36 = 0;
  v43 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  Entry = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  TxfRebuildTxfStructuresForRecovery(a1, a3, a2, &v40);
  v44 = *(_QWORD *)(*(_QWORD *)(a3 + 512) + 56LL);
  v9 = v44;
  ExReleaseResourceLite(*(PERESOURCE *)(v40 + 128));
  v40 = 0LL;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  while ( 1 )
  {
    v10 = (__m128i *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)(v9 + 152),
                       (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                       a4,
                       v36,
                       &RestartKey,
                       &DeleteCount,
                       a4);
    v11 = v10;
    v43 = (__int64 *)v10;
    if ( !v10 )
      break;
    v36 = 1;
    v15 = v10->m128i_i64[0];
    v16 = *(_QWORD *)a4;
    v17 = v10[1].m128i_u32[2];
    v18 = a4[6];
    v19 = v15 + v17;
    v20 = *(_QWORD *)a4 + v18;
    if ( v15 >= *(_QWORD *)a4 )
    {
      v33 = v11->m128i_i64[1];
      if ( v20 >= v19 )
      {
        if ( v33 != *((_QWORD *)a4 + 1) )
        {
          TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v33, v17, (_DWORD **)&Entry, 0LL);
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v11);
        }
      }
      else
      {
        v34 = v18 + v16 - v15;
        TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v33, v34, (_DWORD **)&Entry, 0LL);
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v38 = i;
          if ( (unsigned int)i >= 8 * (v11[1].m128i_i32[2] - v34) )
            break;
          v52.m128i_i16[i + 2] = v11[v34 + 2].m128i_i16[(unsigned int)i + 2];
        }
        v11->m128i_i64[1] += v34;
        v11->m128i_i64[0] += v34;
        v11[1].m128i_i32[2] -= v34;
        v11[2].m128i_i32[0] -= v34 << 12;
      }
    }
    else
    {
      v21 = v16 - v15;
      if ( v20 >= v19 )
      {
        TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v11->m128i_i64[1] + v21, v17 - v21, (_DWORD **)&Entry, 0LL);
        v11[1].m128i_i32[2] = v21;
        v11[2].m128i_i32[0] = v21 << 12;
      }
      else
      {
        v46 = *v11;
        v22 = v46;
        v47 = v11[1];
        v23 = v47;
        v48 = v11[2];
        v24 = v48;
        v49 = v11[3].m128i_i32[0];
        v25 = v49;
        v11[1].m128i_i32[2] = v21;
        v11[2].m128i_i32[0] = v21 << 12;
        v50 = v22;
        v51 = v23;
        v52 = v24;
        v53 = v25;
        v26 = a4[6];
        v27 = _mm_cvtsi128_si32(_mm_srli_si128(v23, 8));
        v28 = v27 - v11[1].m128i_i32[2] - v26;
        v51.m128i_i32[2] = v28;
        v52.m128i_i32[0] = _mm_cvtsi128_si32(v24) - (v11[1].m128i_i32[2] << 12) - ((_DWORD)v26 << 12);
        v50.m128i_i64[0] = v26 + *(_QWORD *)a4;
        v50.m128i_i64[1] = v26 + v11->m128i_i64[1] + v11[1].m128i_u32[2];
        v29 = v27 - v28;
        v30 = 0;
        v38 = 0;
        while ( v30 < 8 * v28 )
        {
          v52.m128i_i16[v30 + 2] = v11[v29 + 2].m128i_i16[v30 + 2];
          v38 = ++v30;
          v28 = v51.m128i_i32[2];
        }
        inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), &v50, 16 * (v28 - 1) + 52, &NewElement);
        inserted[30] |= 1u;
        v32 = inserted[30] | 8;
        inserted[30] = v32;
        inserted[30] = v32 | 0x20;
        TxfInsertNewTopsRange(
          *(_QWORD *)(v8 + 16),
          v9,
          v11->m128i_i64[1] + v11[1].m128i_u32[2],
          a4[6],
          (_DWORD **)&Entry,
          0LL);
      }
    }
  }
  RestartKey = 0LL;
  v12 = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), a4, 16 * (a4[6] - 1) + 52, &NewElement);
  *((_BYTE *)v12 + 30) |= 1u;
  v13 = *((_BYTE *)v12 + 30) | 0x10;
  *((_BYTE *)v12 + 30) = v13;
  *((_BYTE *)v12 + 30) = v13 | 0x20;
  TxfDirectlyAllocateTopsRange(*(_QWORD *)(v45 + 208), v9, *((_QWORD *)v12 + 1), *((_DWORD *)v12 + 6), 0);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  if ( Entry )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, Entry);
  return 0LL;
}
