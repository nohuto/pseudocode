/*
 * XREFs of ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C9FD8
 * Callers:
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CA860 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801CAA10 (-ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18005A720 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18011D358 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  char *v2; // rcx
  __int64 v3; // rax
  unsigned __int64 last_of; // rax
  __int64 *v5; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 89) == 1 )
  {
    v2 = (char *)this + 16;
    if ( *((_QWORD *)this + 5) >= 8uLL )
      v2 = (char *)*((_QWORD *)this + 2);
    v3 = *((_QWORD *)this + 4);
    v6[0] = v2;
    v6[1] = v3;
    last_of = std::wstring_view::find_last_of((__int64)v6, L".", 0xFFFFFFFFFFFFFFFFuLL);
    if ( last_of != -1LL )
    {
      v5 = std::wstring_view::substr(v6, v7, 0LL, last_of);
      std::wstring::assign((char *)this + 96, (const void *)*v5, _mm_srli_si128(*(__m128i *)v5, 8).m128i_u64[0]);
    }
  }
}
