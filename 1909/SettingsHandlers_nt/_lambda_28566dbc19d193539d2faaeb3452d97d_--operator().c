/*
 * XREFs of _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x1801D33CC
 * Callers:
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801CD968 (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig_ea_1801CD968.c)
 *     std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___ @ 0x1801CFA40 (std--_Insertion_sort1_std--pair_std--basic_string_unsigned_short_std--char_traits_u_ea_1801CFA40.c)
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801CFEA8 (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801CFEA8.c)
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801D13BC (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_1801D13BC.c)
 * Callees:
 *     <none>
 */

bool __fastcall lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const WCHAR *lpString2; // rax
  const WCHAR *v4; // r8

  lpString2 = (const WCHAR *)(a3 + 96);
  if ( *(_QWORD *)(a3 + 120) >= 8uLL )
    lpString2 = *(const WCHAR **)lpString2;
  v4 = (const WCHAR *)(a2 + 96);
  if ( *(_QWORD *)(a2 + 120) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  return CompareStringW(0x7Fu, 1u, v4, -1, lpString2, -1) == 1;
}
