/*
 * XREFs of _std::_Uninit_move_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________::_1_::catch$1 @ 0x18025ADA2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18025D18C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

void __fastcall __noreturn std::_Uninit_move_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void____cdecl___GamingAudio::SessionInfoItem_____GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void____cdecl___GamingAudio::SessionInfoItem_____GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void____cdecl___GamingAudio::SessionInfoItem_____GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void____cdecl___GamingAudio::SessionInfoItem_____GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  GamingAudio::SessionInfoItem **i; // rbx

  for ( i = *(GamingAudio::SessionInfoItem ***)(a2 + 88); i != *(GamingAudio::SessionInfoItem ***)(a2 + 80); ++i )
  {
    if ( *i )
      GamingAudio::SessionInfoItemDeleter(*i);
  }
  throw;
}
