/*
 * XREFs of _std::_Uninit_move_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void_(__cdecl_)(GamingAudio::SessionInfoItem_____ptr64)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t__________ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void_(__cdecl_)(GamingAudio::SessionInfoItem_____ptr64)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t__________ptr64_std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void_(__cdecl_)(GamingAudio::SessionInfoItem_____ptr64)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void_(__cdecl_)(GamingAudio::SessionInfoItem_____ptr64)_&GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t________::_1_::catch$1 @ 0x18024078A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x180242B9C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

void __fastcall __noreturn std::_Uninit_move_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void____cdecl___GamingAudio::SessionInfoItem_____ptr64___GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t__________ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void____cdecl___GamingAudio::SessionInfoItem_____ptr64___GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t__________ptr64_std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void____cdecl___GamingAudio::SessionInfoItem_____ptr64___GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_GamingAudio::SessionInfoItem_____ptr64_void____cdecl___GamingAudio::SessionInfoItem_____ptr64___GamingAudio::SessionInfoItemDeleter_wistd::integral_constant_unsigned___int64_0__GamingAudio::SessionInfoItem_____ptr64_0_std::nullptr_t________::_1_::catch_1(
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
