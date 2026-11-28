/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x180124D88 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x18029C65C (-SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        char **a2)
{
  void (__fastcall ***v3)(_QWORD, void *, __int64 *); // r9
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  char **v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  v3 = **(void (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 16);
  v4 = 0LL;
  if ( v3 )
  {
    v11 = 0LL;
    (**v3)(v3, &winrt::impl::guid_storage<winrt::Windows::ApplicationModel::IPackage4>::value, &v11);
    v4 = v11;
  }
  v9 = v4;
  v5 = (*(__int64 (__fastcall **)(__int64, char ***))(*(_QWORD *)v4 + 48LL))(v4, &v10);
  winrt::check_hresult(v5);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v9);
  LODWORD(v9) = (_DWORD)v10;
  Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString(v6, a2, &v9, v7);
  return a2;
}
