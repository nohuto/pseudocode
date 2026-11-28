/*
 * XREFs of _lambda_a6053a9e6652531b13e5c71e5bcf59c3_::operator() @ 0x18027CD50
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a6053a9e6652531b13e5c71e5bcf59c3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18027EE40 (std--_Func_impl_no_alloc__lambda_a6053a9e6652531b13e5c71e5bcf59c3__std--basic_strin_ea_18027EE40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003581C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x18027E470 (-SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a6053a9e6652531b13e5c71e5bcf59c3_::operator()(__int64 a1, __int64 a2)
{
  void (__fastcall ****v3)(_QWORD, void *, __int64 *); // rax
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // r9
  __int64 v5; // rcx
  signed int v6; // eax
  __int64 v7; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(void (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 8);
  v9 = 0;
  v4 = *v3;
  v5 = 0LL;
  v10 = 0LL;
  if ( v4 )
  {
    (**v4)(v4, &winrt::impl::guid_storage<winrt::Windows::ApplicationModel::IPackage4>::value, &v10);
    v5 = v10;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v9);
  if ( v6 < 0 )
    winrt::throw_hresult(v6);
  if ( v10 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v10);
  Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString(v7, a2, &v9);
  return a2;
}
