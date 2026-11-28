/*
 * XREFs of ??$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QEAA?AUFolderLauncherOptions@System@Windows@2@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@Z @ 0x18011ED48
 * Callers:
 *     _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x18011F544 (_lambda_f07d1bf709dcacf93529e0698a9ce410_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801145BB (WINRT_InterlockedPushEntrySList.c)
 *     ??$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUFolderLauncherOptions@System@23@XZ @ 0x18011E7DC (--$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x18011F50C (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801BB2CC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x1801DB784 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x1801DB9D8 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801DBCC8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
struct IUnknown *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::FolderLauncherOptions,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_db82388db317cfe1a85f76794659bcf4_ &>(
        __int64 a1,
        struct IUnknown *a2)
{
  __int64 v3; // rdi
  _QWORD v5[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[3] = &qword_1806D7798;
  _InterlockedIncrement64(&qword_1806D7798);
  if ( `winrt::impl::call_factory<winrt::Windows::System::FolderLauncherOptions,winrt::Windows::Foundation::IActivationFactory,_lambda_db82388db317cfe1a85f76794659bcf4_>'::`2'::factory )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::System::FolderLauncherOptions>(
      &`winrt::impl::call_factory<winrt::Windows::System::FolderLauncherOptions,winrt::Windows::Foundation::IActivationFactory,_lambda_db82388db317cfe1a85f76794659bcf4_>'::`2'::factory,
      a2);
    _InterlockedDecrement64(&qword_1806D7798);
  }
  else
  {
    _InterlockedDecrement64(&qword_1806D7798);
    v5[1] = L"Windows.System.FolderLauncherOptions";
    v5[2] = 36LL;
    winrt::param::hstring::hstring(string);
    winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v7, string);
    v3 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v7, v5);
    if ( v5[0] )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v5);
    if ( v3 )
    {
      v5[4] = &qword_1806D7798;
      _InterlockedIncrement64(&qword_1806D7798);
      if ( !_InterlockedCompareExchange64(
              &`winrt::impl::call_factory<winrt::Windows::System::FolderLauncherOptions,winrt::Windows::Foundation::IActivationFactory,_lambda_db82388db317cfe1a85f76794659bcf4_>'::`2'::factory,
              v7,
              0LL) )
      {
        v7 = 0LL;
        WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1806D77A0);
      }
      winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::System::FolderLauncherOptions>(
        &`winrt::impl::call_factory<winrt::Windows::System::FolderLauncherOptions,winrt::Windows::Foundation::IActivationFactory,_lambda_db82388db317cfe1a85f76794659bcf4_>'::`2'::factory,
        a2);
      _InterlockedDecrement64(&qword_1806D7798);
    }
    else
    {
      winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::System::FolderLauncherOptions>(
        &v7,
        a2);
    }
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v7);
  }
  return a2;
}
