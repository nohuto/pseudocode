/*
 * XREFs of std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F8964
 * Callers:
 *     std::_Make_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801FAE68 (std--_Make_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne_ea_1801FAE68.c)
 *     std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801FB624 (std--_Pop_heap_0_std--pair_std--basic_string_unsigned_short_std--char_traits_unsign_ea_1801FB624.c)
 * Callees:
 *     ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801FE0D0 (--4-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x1801FE540 (_lambda_28566dbc19d193539d2faaeb3452d97d_--operator().c)
 */

__int64 __fastcall std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 v10; // rdi

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(a1, a1 + 136 * v4, a1 + 136 * v4 - 136) )
      --v4;
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=(
      a1 + 136 * i,
      a1 + 136 * v4);
    i = v4;
  }
  if ( v4 == a3 )
  {
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=(
      a1 + 136 * i,
      136 * a3 + a1 - 136);
    i = a3 - 1;
  }
  if ( a2 < i )
  {
    do
    {
      v10 = (i - 1) / 2;
      if ( !(unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(2LL, a1 + 136 * v10, a4) )
        break;
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=(
        a1 + 136 * i,
        a1 + 136 * ((i - 1) / 2));
      i = (i - 1) / 2;
    }
    while ( a2 < v10 );
  }
  return std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=(
           a1 + 136 * i,
           a4);
}
