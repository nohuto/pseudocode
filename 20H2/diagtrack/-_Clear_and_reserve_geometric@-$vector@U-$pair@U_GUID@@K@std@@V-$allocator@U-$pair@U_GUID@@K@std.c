/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_K@Z @ 0x180229214
 * Callers:
 *     ??$_Assign_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@0Uforward_iterator_tag@1@@Z @ 0x180224A44 (--$_Assign_range@PEAU-$pair@U_GUID@@K@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800574E8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x1802291C0 (-_Calculate_growth@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@.c)
 */

char *__fastcall std::vector<std::pair<_GUID,unsigned long>>::_Clear_and_reserve_geometric(
        char **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  size_t v4; // rcx
  char *v5; // rax
  char *result; // rax

  if ( a2 > 0xCCCCCCCCCCCCCCCLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v3 = std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(a1, a2);
  if ( *a1 )
  {
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(20 * ((a1[2] - *a1) / 20)));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  v4 = 20 * v3;
  if ( v3 > 0xCCCCCCCCCCCCCCCLL )
    v4 = -1LL;
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v4);
  *a1 = v5;
  a1[1] = v5;
  result = &v5[20 * v3];
  a1[2] = result;
  return result;
}
