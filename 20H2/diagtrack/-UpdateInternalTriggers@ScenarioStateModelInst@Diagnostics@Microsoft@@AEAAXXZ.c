/*
 * XREFs of ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007E08C
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007CC30 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800201D0 (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800241C8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180025D90 (-GetTransitionsByStateOrdinal@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$s.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180103F90 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18011F738 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801EB174 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801FFF6C (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers(struct _GUID *this)
{
  Microsoft::Diagnostics::MatchEngine *v2; // rdi
  struct _GUID *v3; // rsi
  __int64 i; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-29h] BYREF
  __int64 v8; // [rsp+30h] [rbp-19h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-11h]
  __int128 v10; // [rsp+40h] [rbp-9h] BYREF
  __int128 v11; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v12[8]; // [rsp+60h] [rbp+17h] BYREF
  std::_Ref_count_base *v13; // [rsp+68h] [rbp+1Fh]
  _QWORD v14[4]; // [rsp+70h] [rbp+27h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803859C0, 0LL, 0LL) )
  {
    v2 = xmmword_1803859C0;
    v3 = this + 1;
    Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
      (Microsoft::Diagnostics::MatchEngine *)((char *)xmmword_1803859C0 + 256),
      this + 1);
    Microsoft::Diagnostics::ScenarioStateModelInst::GetTransitionsByStateOrdinal((__int64 *)this, v14, this[4].Data4[0]);
    for ( i = v14[0]; i != v14[1]; i += 16LL )
    {
      if ( *(_WORD *)(*(_QWORD *)i + 56LL) )
      {
        v11 = *(_OWORD *)(*(_QWORD *)i + 56LL);
        Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITriggerDef>(
          (char *)xmmword_180385AE0,
          &v10,
          (unsigned __int16 *)&v11);
        *(_OWORD *)v7 = v10;
        v10 = 0LL;
      }
      else
      {
        *(_OWORD *)v7 = 0LL;
      }
      if ( v7[0] && *((_BYTE *)v7[0] + 48) == 1 )
      {
        v5 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                         v12,
                         v7);
        std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
          &v8,
          *v5);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        v6 = v8;
        *(struct _GUID *)(v8 + 936) = *v3;
        *(_WORD *)(v6 + 273) = 1;
        Microsoft::Diagnostics::TimeTriggerScheduler::Schedule((Microsoft::Diagnostics::MatchEngine *)((char *)v2 + 256));
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
      }
      if ( v7[1] )
        std::_Ref_count_base::_Decref(v7[1]);
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)v14);
  }
}
