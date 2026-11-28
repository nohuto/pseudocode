/*
 * XREFs of ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18015C654
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180120094 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x180122AC4 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 *     ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18014C624 (-IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 * Callees:
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013C3CC (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(__int64 a1, _QWORD *a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v5[12]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_WORD *)(a1 + 56) )
  {
    *(_OWORD *)v5 = *(_OWORD *)(a1 + 56);
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITriggerDef>(
      *((Microsoft::Diagnostics::ScenarioObjectCache **)&xmmword_180381350 + 1),
      v4,
      v5);
    *a2 = v4[0];
    a2[1] = v4[1];
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
