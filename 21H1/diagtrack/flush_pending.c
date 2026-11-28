/*
 * XREFs of flush_pending @ 0x1800D5074
 * Callers:
 *     deflate @ 0x1800D52F0 (deflate.c)
 *     deflate_common @ 0x1800D5C80 (deflate_common.c)
 *     deflate_fast @ 0x1802417D0 (deflate_fast.c)
 *     deflate_huff @ 0x180241B9C (deflate_huff.c)
 *     deflate_slow @ 0x180241D20 (deflate_slow.c)
 *     deflate_stored @ 0x1802421F0 (deflate_stored.c)
 * Callees:
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

__int64 __fastcall flush_pending(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v3 = *(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(v1 + 40) <= v3 )
    v3 = *(_DWORD *)(v1 + 40);
  if ( v3 )
  {
    memcpy_0(*(void **)(a1 + 16), *(const void **)(v1 + 32), v3);
    v4 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 16) += v3;
    *(_QWORD *)(v4 + 32) += v3;
    *(_DWORD *)(a1 + 28) += v3;
    *(_DWORD *)(a1 + 24) -= v3;
    result = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(result + 40) -= v3;
    v6 = *(_QWORD *)(a1 + 40);
    if ( !*(_DWORD *)(v6 + 40) )
    {
      result = *(_QWORD *)(v6 + 16);
      *(_QWORD *)(v6 + 32) = result;
    }
  }
  return result;
}
