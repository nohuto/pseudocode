/*
 * XREFs of ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011FF48
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18011F4E8 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18011F120 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18014BA10 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18015ADA0 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015E55C (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18015E714 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers(const struct _GUID *this)
{
  __int64 v2; // r14
  const struct _GUID *v3; // r15
  __int64 v4; // r8
  _QWORD *v5; // rbx
  _QWORD *v6; // rsi
  const struct Microsoft::Diagnostics::TimeTriggerDef *v7; // rdx
  std::_Ref_count_base *v8; // rdi
  __int64 v9; // rcx
  _QWORD *i; // rdi
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v14; // [rsp+48h] [rbp-38h]
  __int128 v15; // [rsp+50h] [rbp-30h]
  _QWORD *v16; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v17; // [rsp+68h] [rbp-18h]
  __int64 v18; // [rsp+70h] [rbp-10h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344F40 + 1, 0LL, 0LL) )
  {
    v2 = (__int64)*(&xmmword_180344F40 + 1);
    v3 = this + 1;
    Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
      (Microsoft::Diagnostics::SettingsManager *)((char *)*(&xmmword_180344F40 + 1) + 256),
      this + 1);
    LOBYTE(v4) = this[4].Data4[0];
    Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(*(_QWORD *)&this->Data1, &v16, v4);
    v5 = v16;
    v6 = v17;
    if ( v16 != v17 )
    {
      do
      {
        Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(*v5, v12);
        v7 = v12[0];
        if ( v12[0] && *((_BYTE *)v12[0] + 48) == 1 )
        {
          v8 = v12[1];
          if ( v12[1] )
          {
            _InterlockedIncrement((volatile signed __int32 *)v12[1] + 2);
            v6 = v17;
            v8 = v12[1];
            v7 = v12[0];
          }
          v15 = *(_OWORD *)v12;
          std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
            &v13,
            v7);
          if ( v8 )
            std::_Ref_count_base::_Decref(v8);
          v9 = v13;
          *(struct _GUID *)(v13 + 744) = *v3;
          *(_WORD *)(v9 + 49) = 1;
          Microsoft::Diagnostics::TimeTriggerScheduler::Schedule((Microsoft::Diagnostics::TimeTriggerScheduler *)(v2 + 256));
          if ( v14 )
            std::_Ref_count_base::_Decref(v14);
        }
        else
        {
          v8 = v12[1];
        }
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
        v5 += 2;
      }
      while ( v5 != v6 );
      v5 = v16;
    }
    if ( v5 )
    {
      for ( i = v5; i != v6; i += 2 )
      {
        v11 = (std::_Ref_count_base *)i[1];
        if ( v11 )
          std::_Ref_count_base::_Decref(v11);
      }
      std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)((v18 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL));
    }
  }
}
