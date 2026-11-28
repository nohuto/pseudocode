/*
 * XREFs of ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024FF0C
 * Callers:
 *     ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180251470 (-ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180251530 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18024CF8C (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::GetFileActionDef *this)
{
  char *v2; // rcx
  __m128i v3; // xmm0
  __m128i v4; // [rsp+20h] [rbp-28h] BYREF
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v2 = (char *)*((_QWORD *)this + 13);
  v4.m128i_i64[1] = *((_QWORD *)this + 15);
  v4.m128i_i64[0] = (__int64)v2;
  v3 = v4;
  v4.m128i_i64[0] = (__int64)L"*Qualcomm.etl*";
  v4.m128i_i64[1] = 14LL;
  v5 = v3;
  if ( Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(&v4, &v5) )
    *((_BYTE *)this + 137) = 1;
}
