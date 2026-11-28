/*
 * XREFs of ??1?$pair@KVString@Internal@Windows@@@std@@QEAA@XZ @ 0x180162C30
 * Callers:
 *     _BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::dtor$2 @ 0x180165F6A (_BroadcastDVRComponent--GetNonServiceProcessListAndIds_--_1_--dtor$2.c)
 *     _std::map_unsigned_short_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t______std::less_unsigned_short__std::allocator_std::pair_unsigned_short_const__wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t___________::operator[]_::_1_::dtor$1 @ 0x180221D42 (_std--map_unsigned_short_wil--unique_any_t_wil--details--unique_storage_wil--detail_ea_180221D42.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall std::pair<unsigned long,Windows::Internal::String>::~pair<unsigned long,Windows::Internal::String>(
        __int64 a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *(HSTRING *)(a1 + 8);
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
