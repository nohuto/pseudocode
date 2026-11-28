/*
 * XREFs of std::_Median_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801FB1A4
 * Callers:
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801FC4F4 (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_1801FC4F4.c)
 * Callees:
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801FB070 (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801FB070.c)
 */

__int64 __fastcall std::_Median_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rbp

  v4 = a3;
  v5 = (a3 - a1) / 136;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 136 * v6;
    v8 = 272 * v6;
    v9 = 136 * v6 + a1;
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___(
      a1,
      v9,
      272 * v6 + a1);
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___(
      a2 - v7,
      a2,
      v7 + a2);
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___(
      v4 - v8,
      v4 - v7,
      v4);
    a3 = v4 - v7;
    a1 = v9;
  }
  return std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___(
           a1,
           a2,
           a3);
}
