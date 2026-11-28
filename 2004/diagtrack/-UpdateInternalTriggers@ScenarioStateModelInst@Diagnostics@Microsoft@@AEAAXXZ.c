/*
 * XREFs of ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180085DDC
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x180084980 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800649FC (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18007E3A0 (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x1800874F0 (-GetTransitionsByStateOrdinal@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$s.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180087670 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801286B0 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801EB9D4 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802000FC (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers(const struct _GUID *this)
{
  Microsoft::Diagnostics::MatchEngine *v2; // rdi
  const struct _GUID *v3; // rsi
  __int64 v4; // r8
  __int64 i; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-29h] BYREF
  __int64 v9; // [rsp+30h] [rbp-19h] BYREF
  std::_Ref_count_base *v10; // [rsp+38h] [rbp-11h]
  __int128 v11; // [rsp+40h] [rbp-9h] BYREF
  __int128 v12; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp+17h] BYREF
  std::_Ref_count_base *v14; // [rsp+68h] [rbp+1Fh]
  _QWORD v15[4]; // [rsp+70h] [rbp+27h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382970, 0LL, 0LL) )
  {
    v2 = xmmword_180382970;
    v3 = this + 1;
    Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
      (Microsoft::Diagnostics::MatchEngine *)((char *)xmmword_180382970 + 256),
      this + 1);
    LOBYTE(v4) = this[4].Data4[0];
    Microsoft::Diagnostics::ScenarioStateModelInst::GetTransitionsByStateOrdinal(this, v15, v4);
    for ( i = v15[0]; i != v15[1]; i += 16LL )
    {
      if ( *(_WORD *)(*(_QWORD *)i + 56LL) )
      {
        v12 = *(_OWORD *)(*(_QWORD *)i + 56LL);
        Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITriggerDef>(
          (char *)xmmword_180382A90,
          &v11,
          (unsigned __int16 *)&v12);
        *(_OWORD *)v8 = v11;
        v11 = 0LL;
      }
      else
      {
        *(_OWORD *)v8 = 0LL;
      }
      if ( v8[0] && *((_BYTE *)v8[0] + 48) == 1 )
      {
        v6 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                         v13,
                         v8);
        std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
          &v9,
          *v6);
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
        v7 = v9;
        *(struct _GUID *)(v9 + 936) = *v3;
        *(_WORD *)(v7 + 273) = 1;
        Microsoft::Diagnostics::TimeTriggerScheduler::Schedule((Microsoft::Diagnostics::MatchEngine *)((char *)v2 + 256));
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
      }
      if ( v8[1] )
        std::_Ref_count_base::_Decref(v8[1]);
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)v15);
  }
}
