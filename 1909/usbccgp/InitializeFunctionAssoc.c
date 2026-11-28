/*
 * XREFs of InitializeFunctionAssoc @ 0x1C0007D20
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F40 (ParseUSBInterfaceAssociationDescriptors.c)
 *     LegacyGroupInterfaces @ 0x1C00247B0 (LegacyGroupInterfaces.c)
 * Callees:
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 __fastcall InitializeFunctionAssoc(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned int v6; // ebx
  PVOID PoolWithTag; // rax
  unsigned __int64 *v10; // rdi
  unsigned __int64 v11; // r8
  unsigned __int64 i; // rdx
  __m128i v13; // xmm4
  __m128i si128; // xmm6
  unsigned int v15; // r9d
  __m128i v16; // xmm5
  __int64 v17; // rax
  __m128i v18; // xmm0
  __m128i v19; // xmm2
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx

  v6 = 0;
  *(_BYTE *)(a2 + 5) = a3;
  *(_BYTE *)(a2 + 6) = a4;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_DWORD *)a2 = 1668183366;
  RtlInitUnicodeString((PUNICODE_STRING)(a2 + 40), 0LL);
  RtlInitUnicodeString((PUNICODE_STRING)(a2 + 24), 0LL);
  RtlInitUnicodeString((PUNICODE_STRING)(a2 + 56), 0LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 8LL * a4, 0x43627355u);
  v10 = (unsigned __int64 *)(a2 + 8);
  *v10 = (unsigned __int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 8LL * a4);
  v11 = *v10;
  if ( !*v10 )
    return 3221225626LL;
  for ( i = *(_QWORD *)(a1 + 88); i; i += 16LL )
  {
    if ( *(unsigned __int8 *)(*(_QWORD *)i + 2LL) == a3 )
      break;
  }
  v13 = _mm_unpacklo_epi64((__m128i)i, (__m128i)i);
  if ( a4 )
  {
    if ( a4 >= 8 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      if ( v11 > (unsigned __int64)v10 || v11 + 8LL * (a4 - 1) < (unsigned __int64)v10 )
      {
        v15 = 4;
        v16 = _mm_cvtsi32_si128(4u);
        do
        {
          v17 = v6;
          v18 = _mm_move_epi64(si128);
          v19 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v6), 0);
          v6 += 8;
          *(__m128i *)(v11 + 8 * v17) = _mm_add_epi64(
                                          _mm_sll_epi64(_mm_unpacklo_epi32(_mm_add_epi32(v19, v18), (__m128i)0LL), v16),
                                          v13);
          *(__m128i *)(v11 + 8LL * (v15 - 2)) = _mm_add_epi64(
                                                  _mm_sll_epi64(
                                                    _mm_unpacklo_epi32(
                                                      _mm_add_epi32(
                                                        _mm_shuffle_epi32(_mm_cvtsi32_si128(v15 - 2), 0),
                                                        v18),
                                                      (__m128i)0LL),
                                                    v16),
                                                  v13);
          *(__m128i *)(v11 + 8LL * v15) = _mm_add_epi64(
                                            _mm_sll_epi64(
                                              _mm_unpacklo_epi32(
                                                _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v15), 0), v18),
                                                (__m128i)0LL),
                                              v16),
                                            v13);
          v20 = v15 + 2;
          v15 += 8;
          *(__m128i *)(v11 + 8 * v20) = _mm_add_epi64(
                                          _mm_sll_epi64(
                                            _mm_unpacklo_epi32(
                                              _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v20), 0), v18),
                                              (__m128i)0LL),
                                            v16),
                                          v13);
        }
        while ( v6 < (a4 & 0xFFFFFFF8) );
      }
    }
    if ( v6 < a4 )
    {
      v21 = 8LL * v6;
      do
      {
        v21 += 8LL;
        v22 = v6++;
        *(_QWORD *)(v21 + *v10 - 8) = i + 16 * v22;
      }
      while ( v6 < a4 );
    }
  }
  return 0LL;
}
