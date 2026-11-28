/*
 * XREFs of _std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int_(__cdecl_)(void__)_&CloseHandle______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_________::_Emplace_reallocate_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int_(__cdecl_)(void__)_&CloseHandle________::_1_::catch$35 @ 0x18019847F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAXPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@0@Z @ 0x18019C5D0 (-_Destroy@-$vector@V-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@.c)
 */

void __fastcall __noreturn std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int____cdecl___void_____CloseHandle______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int____cdecl___void_____CloseHandle_________::_Emplace_reallocate_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int____cdecl___void_____CloseHandle________::_1_::catch_35(
        __int64 a1,
        __int64 a2)
{
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), 8LL * *(_QWORD *)(a2 + 120));
  throw;
}
