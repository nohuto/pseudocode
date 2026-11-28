/*
 * XREFs of ?_Reallocate_exactly@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180126B6C
 * Callers:
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180125478 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Umove_if_noexcept@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEAW4byte@gsl@@00@Z @ 0x18006F114 (-_Umove_if_noexcept@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEAW4byte@gsl.c)
 */

__int64 __fastcall std::vector<enum gsl::byte>::_Reallocate_exactly(__int64 a1, size_t a2)
{
  __int64 v4; // r14
  _QWORD *v5; // rdi
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(a2);
  std::vector<enum gsl::byte>::_Umove_if_noexcept(v6, *(void **)a1, *(_QWORD *)(a1 + 8), v5);
  return std::vector<enum gsl::byte>::_Change_array(a1, (__int64)v5, v4, a2);
}
