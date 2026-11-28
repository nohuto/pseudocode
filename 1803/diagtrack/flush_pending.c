/*
 * XREFs of flush_pending @ 0x180189664
 * Callers:
 *     deflate @ 0x18018846C (deflate.c)
 *     deflate_fast @ 0x180188B00 (deflate_fast.c)
 *     deflate_slow @ 0x180188EB0 (deflate_slow.c)
 *     deflate_stored @ 0x180189360 (deflate_stored.c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 */

__int64 __fastcall flush_pending(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 40);
  result = *(unsigned int *)(v3 + 40);
  if ( (unsigned int)result <= v1 )
    v1 = *(_DWORD *)(v3 + 40);
  if ( v1 )
  {
    memcpy_0(*(void **)(a1 + 16), *(const void **)(v3 + 32), v1);
    v5 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 16) += v1;
    *(_QWORD *)(v5 + 32) += v1;
    *(_DWORD *)(a1 + 28) += v1;
    *(_DWORD *)(a1 + 24) -= v1;
    result = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(result + 40) -= v1;
    v6 = *(_QWORD *)(a1 + 40);
    if ( !*(_DWORD *)(v6 + 40) )
    {
      result = *(_QWORD *)(v6 + 16);
      *(_QWORD *)(v6 + 32) = result;
    }
  }
  return result;
}
