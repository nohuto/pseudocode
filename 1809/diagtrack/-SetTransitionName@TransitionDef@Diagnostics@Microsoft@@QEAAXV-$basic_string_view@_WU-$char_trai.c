/*
 * XREFs of ?SetTransitionName@TransitionDef@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015D978
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015B370 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015BC40 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TransitionDef::SetTransitionName(__int64 a1, const void **a2)
{
  const unsigned __int8 *v2; // rbx
  __int64 v4; // rdx
  __int64 result; // rax

  v2 = (const unsigned __int8 *)(a1 + 16);
  std::wstring::assign((char *)(a1 + 16), *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  v4 = *((_QWORD *)v2 + 2);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const unsigned __int8 **)v2;
  result = std::_Hash_bytes(v2, 2 * v4);
  *(_QWORD *)(a1 + 48) = result;
  return result;
}
