/*
 * XREFs of TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C02392D0
 * Callers:
 *     TxfCLRAndUndoWriteFile @ 0x1C0232C3C (TxfCLRAndUndoWriteFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C00559C8 (TxfDirectlyAllocateTopsRange.c)
 *     TxfInsertNewTopsRange @ 0x1C022FBB4 (TxfInsertNewTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfRebuildWriteFileIsolationDuringRecovery(_QWORD *a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r13
  __int64 v9; // rsi
  ULONG i; // r9d
  __m128i *v11; // rax
  __m128i *v12; // rbx
  PVOID v13; // rax
  char v14; // dl
  unsigned __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // r9
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned int v22; // edi
  __m128i v23; // xmm2
  __m128i v24; // xmm0
  __m128i v25; // xmm1
  int v26; // eax
  __int64 v27; // rdx
  int v28; // r10d
  __int32 v29; // r9d
  __int32 v30; // r10d
  unsigned int v31; // r8d
  _BYTE *inserted; // rax
  char v33; // cl
  __int64 v34; // r10
  unsigned int v35; // edi
  unsigned int v36; // r8d
  BOOLEAN NewElement[2]; // [rsp+42h] [rbp-1F6h] BYREF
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
  v43 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  Entry = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  TxfRebuildTxfStructuresForRecovery((__int64)a1, a3, a2, &v40);
  v44 = *(_QWORD *)(*(_QWORD *)(a3 + 512) + 56LL);
  v9 = v44;
  ExReleaseResourceLite(*(PERESOURCE *)(v40 + 136));
  v40 = 0LL;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 256));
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
    v43 = (__int64 *)v11;
    if ( !v11 )
      break;
    v16 = v11->m128i_i64[0];
    v17 = *(_QWORD *)a4;
    v18 = v11[1].m128i_u32[2];
    v19 = a4[6];
    v20 = v16 + v18;
    v21 = *(_QWORD *)a4 + v19;
    if ( v16 >= *(_QWORD *)a4 )
    {
      v34 = v12->m128i_i64[1];
      if ( v21 >= v20 )
      {
        if ( v34 != *((_QWORD *)a4 + 1) )
        {
          TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v34, v18, (_DWORD **)&Entry, 0LL);
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v12);
        }
      }
      else
      {
        v35 = v19 + v17 - v16;
        TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v34, v35, (_DWORD **)&Entry, 0LL);
        v36 = 0;
        v38 = 0;
        while ( v36 < 8 * (v12[1].m128i_i32[2] - v35) )
        {
          v52.m128i_i16[v36 + 2] = v12[v35 + 2].m128i_i16[v36 + 2];
          v38 = ++v36;
        }
        v12->m128i_i64[1] += v35;
        v12->m128i_i64[0] += v35;
        v12[1].m128i_i32[2] -= v35;
        v12[2].m128i_i32[0] -= v35 << 12;
      }
    }
    else
    {
      v22 = v17 - v16;
      if ( v21 >= v20 )
      {
        TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v12->m128i_i64[1] + v22, v18 - v22, (_DWORD **)&Entry, 0LL);
        v12[1].m128i_i32[2] = v22;
        v12[2].m128i_i32[0] = v22 << 12;
      }
      else
      {
        v46 = *v12;
        v23 = v46;
        v47 = v12[1];
        v24 = v47;
        v48 = v12[2];
        v25 = v48;
        v49 = v12[3].m128i_i32[0];
        v26 = v49;
        v12[1].m128i_i32[2] = v22;
        v12[2].m128i_i32[0] = v22 << 12;
        v50 = v23;
        v51 = v24;
        v52 = v25;
        v53 = v26;
        v27 = a4[6];
        v28 = _mm_cvtsi128_si32(_mm_srli_si128(v24, 8));
        v29 = v28 - v27 - v12[1].m128i_i32[2];
        v51.m128i_i32[2] = v29;
        v52.m128i_i32[0] = _mm_cvtsi128_si32(v25) - ((_DWORD)v27 << 12) - (v12[1].m128i_i32[2] << 12);
        v50.m128i_i64[0] = v27 + *(_QWORD *)a4;
        v50.m128i_i64[1] = v12->m128i_i64[1] + v27 + v12[1].m128i_u32[2];
        v30 = v28 - v29;
        v31 = 0;
        v38 = 0;
        while ( v31 < 8 * v29 )
        {
          v52.m128i_i16[v31 + 2] = v12[v30 + 2].m128i_i16[v31 + 2];
          v38 = ++v31;
          v29 = v51.m128i_i32[2];
        }
        inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), &v50, 16 * (v29 - 1) + 52, NewElement);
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
