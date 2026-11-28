/*
 * XREFs of std::_Func_impl_no_alloc__lambda_fb4cbd7a11e829f43ac40c3b5028be96__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180283230
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$?0Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180179D30 (--$-0Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBU.c)
 *     ?InstalledLocation@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUStorageFolder@Storage@Windows@3@XZ @ 0x180282178 (-InstalledLocation@-$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Window.c)
 *     ?Path@?$consume_Windows_Storage_IStorageItem@UIStorageFolder@Storage@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180282454 (-Path@-$consume_Windows_Storage_IStorageItem@UIStorageFolder@Storage@Windows@winrt@@@impl@winrt@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl_no_alloc__lambda_fb4cbd7a11e829f43ac40c3b5028be96__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  HSTRING v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v3 = winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::InstalledLocation(
         *(_QWORD **)(a1 + 8),
         &v7);
  v4 = winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFolder>::Path(
         (void (__fastcall ****)(_QWORD, void *, __int64 *))v3,
         &v6);
  std::wstring::wstring(a2, (__int64)v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  if ( v7 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v7);
  return a2;
}
