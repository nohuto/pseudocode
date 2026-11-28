/*
 * XREFs of ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z @ 0x180406990
 * Callers:
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x180406E10 (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x180407A60 (-v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x180407CF0 (-v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _IndentRect(__m128i *a1, __m128i *a2)
{
  __m128i v2; // xmm1
  __m128i v4; // xmm2
  __int64 v5; // rcx
  LONG v6; // r10d
  signed __int32 v7; // r9d
  LONG v8; // r8d
  LONG v9; // eax
  int v10; // edx
  LONG v11; // ecx

  v2 = *a1;
  v4 = *a2;
  v5 = a1->m128i_i64[0];
  v2.m128i_i64[0] = _mm_srli_si128(v2, 8).m128i_u64[0];
  v6 = v5 + *(_OWORD *)a2;
  v7 = _mm_srli_si128(*a2, 8).m128i_u32[0] - HIDWORD(v5);
  a2->m128i_i32[0] = v6;
  v8 = v2.m128i_i32[0] + _mm_cvtsi128_si32(_mm_srli_si128(v4, 4));
  a2->m128i_i32[1] = v8;
  v9 = v8;
  v10 = _mm_cvtsi128_si32(_mm_srli_si128(v4, 12)) - v2.m128i_i32[1];
  v11 = v6;
  if ( v6 <= v7 )
    v11 = v7;
  a2->m128i_i32[2] = v11;
  if ( v8 <= v10 )
    v9 = v10;
  a2->m128i_i32[3] = v9;
}
