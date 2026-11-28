/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x1802BC565
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), (const struct std::nothrow_t *)(48LL * *(_QWORD *)(a2 + 96)));
  throw;
}
