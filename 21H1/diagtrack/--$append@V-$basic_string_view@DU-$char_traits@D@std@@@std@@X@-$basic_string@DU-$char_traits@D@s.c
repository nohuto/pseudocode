/*
 * XREFs of ??$append@V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1800F8D04
 * Callers:
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180025A04 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x1800F8DA4 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

__int64 __fastcall std::string::append<std::string_view,void>(_QWORD *a1, __m128i *a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rbx
  size_t Size; // xmm0_8
  bool v5; // cf
  _QWORD *v6; // rsi
  __m128i Src; // [rsp+30h] [rbp-18h]

  v2 = a1[2];
  v3 = a1;
  Src = *a2;
  Size = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( Size > a1[3] - v2 )
    return std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
             a1,
             Size);
  v5 = a1[3] < 0x10uLL;
  a1[2] = v2 + Size;
  v6 = a1;
  if ( !v5 )
    v6 = (_QWORD *)*a1;
  memmove_0((char *)v6 + v2, (const void *)Src.m128i_i64[0], Size);
  *((_BYTE *)v6 + v2 + Size) = 0;
  return (__int64)v3;
}
