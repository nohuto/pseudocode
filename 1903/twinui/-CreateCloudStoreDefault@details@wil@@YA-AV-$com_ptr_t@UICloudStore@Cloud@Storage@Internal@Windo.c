/*
 * XREFs of ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBG@Z @ 0x180278684
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180298D50 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18027630C (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 *     ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x18027EB44 (-attach@-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil.c)
 */

// Hidden C++ exception states: #wind=4
wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy> *__fastcall wil::details::CreateCloudStoreDefault(
        wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy> *result,
        const wchar_t *options,
        Windows::System::IUser *user,
        Windows::Security::Credentials::IWebAccount *account,
        wchar_t *packageFamilyName)
{
  int v7; // esi
  Windows::Internal::Storage::Cloud::ICloudStoreFactory *m_ptr; // rbx
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  HRESULT v12; // eax
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreFactory,wil::err_exception_policy> cloudStoreFactory; // [rsp+48h] [rbp-49h] BYREF
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy> *v15; // [rsp+50h] [rbp-41h]
  Windows::Internal::Storage::Cloud::ICloudStore *other; // [rsp+58h] [rbp-39h] BYREF
  char v17; // [rsp+60h] [rbp-31h]
  wchar_t *strRef[3]; // [rsp+68h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+80h] [rbp-11h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  strRef[1] = (wchar_t *)-2LL;
  v7 = (int)options;
  strRef[2] = (wchar_t *)result;
  strRef[0] = packageFamilyName;
  if ( ((unsigned __int8)options & 1) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0xB5u, "internal\\sdk\\inc\\wil\\clouddata.h");
    __debugbreak();
  }
  if ( ((unsigned __int8)options & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0xB6u, "internal\\sdk\\inc\\wil\\clouddata.h");
    __debugbreak();
  }
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(
    (HSTRING__ *)&cloudStoreFactory,
    options);
  result->m_ptr = 0LL;
  m_ptr = cloudStoreFactory.m_ptr;
  v15 = result;
  other = 0LL;
  v17 = 1;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const wchar_t **)strRef, v10);
  v12 = m_ptr->CreateInstance(
          m_ptr,
          (Windows::Internal::Storage::Cloud::CloudStoreOptions)(v7 | (user == 0LL) | (account == 0LL ? 2 : 0)),
          user,
          account,
          *(HSTRING__ **)(v11 + 24),
          &other);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0xC1u, "internal\\sdk\\inc\\wil\\clouddata.h", v12);
  v19.hstr_ = 0LL;
  if ( v17 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(v15, other);
  if ( cloudStoreFactory.m_ptr )
    cloudStoreFactory.m_ptr->Release(cloudStoreFactory.m_ptr);
  return result;
}
