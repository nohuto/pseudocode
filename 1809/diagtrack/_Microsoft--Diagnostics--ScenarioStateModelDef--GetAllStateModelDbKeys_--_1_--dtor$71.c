/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor$71 @ 0x18014B7E8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x18010C6A8 (--1-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@Di.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor_71(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::~unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>(a2 + 96);
  }
}
