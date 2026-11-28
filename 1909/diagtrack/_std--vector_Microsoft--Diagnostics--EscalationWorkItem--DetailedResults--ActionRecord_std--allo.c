/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord_std::allocator_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord___::_Emplace_reallocate_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord__::_1_::catch$65 @ 0x1801401A8
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@0@Z @ 0x180149D30 (-_Destroy@-$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V-$al.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord_std::allocator_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord___::_Emplace_reallocate_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord__::_1_::catch_65(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 136),
    *(_QWORD *)(a2 + 128));
  std::_Deallocate<16,0>(*(void **)(a2 + 48), 112LL * *(_QWORD *)(a2 + 152));
  throw;
}
