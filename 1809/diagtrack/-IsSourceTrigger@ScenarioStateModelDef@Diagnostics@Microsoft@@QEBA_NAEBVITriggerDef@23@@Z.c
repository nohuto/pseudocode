/*
 * XREFs of ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18014BB58
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801291B4 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18014BA10 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18015ADA0 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  char *v3; // rbx
  char *v4; // rdi
  _QWORD *TransitionTrigger; // rax
  char v6; // bp
  char *i; // rdi
  std::_Ref_count_base *v8; // rcx
  char *v10; // rdi
  std::_Ref_count_base *v11; // rcx
  _BYTE v12[8]; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-28h]
  char *v14; // [rsp+38h] [rbp-20h] BYREF
  char *v15; // [rsp+40h] [rbp-18h]
  __int64 v16; // [rsp+48h] [rbp-10h]

  Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal((__int64)this, &v14, 250);
  v3 = v14;
  v4 = v14;
  if ( v14 == v15 )
  {
LABEL_6:
    if ( v3 )
    {
      for ( i = v3; i != v15; i += 16 )
      {
        v8 = (std::_Ref_count_base *)*((_QWORD *)i + 1);
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
      }
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)((v16 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return 0;
  }
  else
  {
    while ( 1 )
    {
      TransitionTrigger = (_QWORD *)Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(*(_QWORD *)v4, v12);
      v6 = (*(__int64 (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ITriggerDef *))(*(_QWORD *)*TransitionTrigger
                                                                                                 + 72LL))(
             *TransitionTrigger,
             a2);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      if ( v6 )
        break;
      v4 += 16;
      if ( v4 == v15 )
        goto LABEL_6;
    }
    if ( v3 )
    {
      v10 = v3;
      do
      {
        v11 = (std::_Ref_count_base *)*((_QWORD *)v10 + 1);
        if ( v11 )
          std::_Ref_count_base::_Decref(v11);
        v10 += 16;
      }
      while ( v10 != v15 );
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)((v16 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return 1;
  }
}
