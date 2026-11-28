/*
 * XREFs of _std::_Uninit_move_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void_(__cdecl_)(GamingAudio::SessionInfoItem__)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________::_1_::catch$1 @ 0x180234283
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B8543 (_CxxThrowException_0.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18023660C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

void __fastcall __noreturn std::_Uninit_move_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void____cdecl___GamingAudio::SessionInfoItem_____GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void____cdecl___GamingAudio::SessionInfoItem_____GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void____cdecl___GamingAudio::SessionInfoItem_____GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem___void____cdecl___GamingAudio::SessionInfoItem_____GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem___GamingAudio::SessionInfoItem___0_std::nullptr_t________::_1_::catch_1(
        __int64 a1,
        struct GamingAudio::SessionInfoItem *a2)
{
  GamingAudio **i; // rbx

  for ( i = (GamingAudio **)*((_QWORD *)a2 + 11); i != *((GamingAudio ***)a2 + 10); ++i )
  {
    if ( *i )
      GamingAudio::SessionInfoItemDeleter(*i, a2);
  }
  throw;
}
