/*
 * XREFs of ?initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ @ 0x18015FE2C
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_dynamic_initializer_for___force_initialization__ @ 0x180010A80 (Microsoft--Diagnostics--better_enums--_data_TraceProfileType--_dynamic_initializer_for___force_i.c)
 *     _lambda_8053d567331edb8db514369f370d8641_::operator() @ 0x18010212C (_lambda_8053d567331edb8db514369f370d8641_--operator().c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180172024 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::TraceProfileType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802D6F40,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
