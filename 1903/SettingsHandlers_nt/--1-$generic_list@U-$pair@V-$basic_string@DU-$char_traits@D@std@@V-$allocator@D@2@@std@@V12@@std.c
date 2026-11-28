/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18000B370
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x180006450 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata___::_1_::dtor$2 @ 0x180006541 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_180006541.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x180006880 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata___::_1_::dtor$2 @ 0x180006971 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_180006971.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x180006990 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$2 @ 0x180006A81 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_180006A81.c)
 *     ?GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180016F94 (-GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     _Windows::Data::BlueLightReduction::Settings::Schema::GetMetadata_::_1_::dtor$2 @ 0x180017098 (_Windows--Data--BlueLightReduction--Settings--Schema--GetMetadata_--_1_--dtor$2.c)
 *     ?GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18001754C (-GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@.c)
 *     _Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::GetMetadata_::_1_::dtor$2 @ 0x180017650 (_Windows--Data--BlueLightReduction--BlueLightReductionState--Schema--GetMetadata_--_1_--dtor$2.c)
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$2 @ 0x1800A5740 (_Windows--Data--Input--RadialControllerActionsCache--Schema--GetMetadata_--_1_--dtor$2.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$2 @ 0x1800A5A00 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$2.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$0 @ 0x1800A5D40 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800A5D40.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000CE30 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::~generic_list<std::pair<std::string,std::string>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx

  v3 = *(_QWORD *)(a1 + 32);
  while ( v3 )
  {
    LOBYTE(a2) = 1;
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (*(_QWORD *)(a1 + 24) - 1LL + v3)));
    std::string::_Tidy(v4 + 32, a2, 0LL);
    LOBYTE(v5) = 1;
    std::string::_Tidy(v4, v5, 0LL);
    v3 = *(_QWORD *)(a1 + 32) - 1LL;
    *(_QWORD *)(a1 + 32) = v3;
    if ( !v3 )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 16);
  while ( v6 )
  {
    --v6;
    v7 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v6);
    if ( v7 )
      operator delete(v7);
  }
  v8 = *(void **)(a1 + 8);
  if ( v8 )
    operator delete(v8);
  v9 = *(void **)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v9);
  *(_QWORD *)a1 = 0LL;
}
