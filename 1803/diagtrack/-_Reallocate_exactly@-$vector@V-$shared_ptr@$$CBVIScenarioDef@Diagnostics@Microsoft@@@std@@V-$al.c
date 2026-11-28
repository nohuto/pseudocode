/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x1801062E4
 * Callers:
 *     ?reserve@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180106780 (-reserve@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@PEAV10@00AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800D1578 (--$_Uninitialized_move_al_unchecked@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Reallocate_exactly(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  char *v6; // rsi
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v5 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(a2, 0x10uLL);
  v6 = v5;
  v8 = v5;
  try
  {
    std::_Uninitialized_move_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      *(_QWORD **)a1,
      *(_QWORD **)(a1 + 8),
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x10uLL);
    throw;
  }
  return std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Change_array(
           a1,
           v6,
           v4,
           a2);
}
