/*
 * XREFs of ?_Reallocate_exactly@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x1800D9FD8
 * Callers:
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800D9680 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

__int64 __fastcall std::vector<enum gsl::byte>::_Reallocate_exactly(__int64 a1, size_t a2)
{
  __int64 v4; // r14
  _QWORD *v5; // rdi

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<enum gsl::byte>::_Change_array(a1, (__int64)v5, v4, a2);
}
