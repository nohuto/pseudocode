/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180066D68
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x1800053A0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x1800057D0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x1800058E0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180065F24 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180066110 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180066358 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x18014CB20 (-message@_Generic_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x18014CB60 (-message@_Iostream_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x18014CBA0 (-message@_System_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x1801F3638 (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1801F376C (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?do_grouping@?$numpunct@G@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180201870 (-do_grouping@-$numpunct@G@std@@MEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180204214 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180204798 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802583A4 (--$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x18025D8D4 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18006797C (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067AA0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x180067C28 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     memcpy_0 @ 0x1800B8CDF (memcpy_0.c)
 */

_QWORD *__fastcall std::string::string(_QWORD *a1, _BYTE *Src)
{
  size_t v4; // rdi
  unsigned __int64 v5; // rax
  void *v6; // rcx
  _QWORD *v7; // rax

  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  if ( *Src )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Src[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  if ( (unsigned __int8)std::string::_Inside() )
  {
    std::string::assign(a1);
  }
  else if ( (unsigned __int8)std::string::_Grow(a1, v4, 0LL) )
  {
    v5 = a1[3];
    if ( v5 >= 0x10 )
      v6 = (void *)*a1;
    else
      v6 = a1;
    if ( v4 )
    {
      memcpy_0(v6, Src, v4);
      v5 = a1[3];
    }
    a1[2] = v4;
    if ( v5 >= 0x10 )
      v7 = (_QWORD *)*a1;
    else
      v7 = a1;
    *((_BYTE *)v7 + v4) = 0;
  }
  return a1;
}
