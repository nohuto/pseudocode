/*
 * XREFs of ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBW4byte@gsl@@AEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x1800E79A8
 * Callers:
 *     ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E78C8 (-HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$alloc.c)
 * Callees:
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800E7A70 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 */

__m128i **__fastcall std::vector<enum gsl::byte>::vector<enum gsl::byte>(__m128i **a1, __int64 a2, unsigned __int8 *a3)
{
  __m128i *v5; // rdx
  __int64 m128i_i64; // rax
  __m128i v7; // xmm0

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw(a1, 32LL);
  v5 = *a1;
  m128i_i64 = (__int64)(*a1)[2].m128i_i64;
  v7 = _mm_shuffle_epi32(_mm_cvtsi32_si128(16843009 * (unsigned int)*a3), 0);
  *v5 = v7;
  v5[1] = v7;
  a1[1] = (__m128i *)m128i_i64;
  return a1;
}
