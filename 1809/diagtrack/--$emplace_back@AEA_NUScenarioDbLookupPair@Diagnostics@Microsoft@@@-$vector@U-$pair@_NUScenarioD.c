/*
 * XREFs of ??$emplace_back@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18015A04C
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015B370 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015BC40 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::emplace_back<bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        __int64 *a1,
        _BYTE *a2,
        _OWORD *a3)
{
  __int64 v4; // rdx
  __int64 result; // rax

  v4 = a1[1];
  if ( a1[2] == v4 )
    return std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Emplace_reallocate<bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
             a1,
             v4,
             a2,
             a3);
  *(_BYTE *)v4 = *a2;
  *(_OWORD *)(v4 + 8) = *a3;
  result = a1[1];
  a1[1] = result + 24;
  return result;
}
