/*
 * XREFs of _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$4 @ 0x1802AB5D8
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18007C248 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(a1, *(char ***)(a2 + 104), *(char ***)(a2 + 112));
  std::_Deallocate<16,0>(*(char **)(a2 + 120), (const struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 96)));
  throw;
}
