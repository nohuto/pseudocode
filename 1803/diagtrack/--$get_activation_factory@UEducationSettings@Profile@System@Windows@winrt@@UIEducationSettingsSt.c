/*
 * XREFs of ??$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@1@XZ @ 0x18004B7D8
 * Callers:
 *     ?get@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA?AUIEducationSettingsStatics@Profile@System@Windows@3@XZ @ 0x180050CB0 (-get@-$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsS.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     RoGetActivationFactory_0 @ 0x18000C646 (RoGetActivationFactory_0.c)
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18004C790 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::get_activation_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>(
        _QWORD *a1)
{
  int ActivationFactory_0; // eax
  HSTRING v4; // [rsp+48h] [rbp-30h] BYREF

  winrt::param::hstring::hstring(&v4);
  *a1 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0();
  if ( ActivationFactory_0 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)ActivationFactory_0);
  return a1;
}
