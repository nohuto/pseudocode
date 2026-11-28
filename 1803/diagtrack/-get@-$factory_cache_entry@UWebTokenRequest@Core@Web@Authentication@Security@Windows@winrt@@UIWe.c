/*
 * XREFs of ?get@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@3@XZ @ 0x1801CBC30
 * Callers:
 *     ??$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@0@XZ @ 0x1801CAFC8 (--$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows_ea_1801CAFC8.c)
 * Callees:
 *     ??$try_as@UIAgileObject@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@@@3@XZ @ 0x18004BB74 (--$try_as@UIAgileObject@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgileObject@@@3@.c)
 *     ?add@factory_cache@impl@winrt@@QEAAXPEAUfactory_cache_typeless_entry@23@@Z @ 0x180050878 (-add@factory_cache@impl@winrt@@QEAAXPEAUfactory_cache_typeless_entry@23@@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800508B0 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180050DC0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ @ 0x180083354 (-unconditional_release_ref@-$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ.c)
 *     ??$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@1@XZ @ 0x1801CAF14 (--$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWeb.c)
 */

winrt::Windows::Foundation::IUnknown *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::get(
        void (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        winrt::Windows::Foundation::IUnknown *a2)
{
  __int64 v3; // rdi
  winrt::impl *v4; // rcx
  __int64 v5; // rax
  void (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rax
  RTL_SRWLOCK *factory_cache; // rax
  void (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a1;
  AcquireSRWLockShared(&stru_1802D6F78);
  if ( qword_1802D6F80 )
  {
    *(_QWORD *)a2 = qword_1802D6F80;
    winrt::Windows::Foundation::IUnknown::add_ref(a2);
    ReleaseSRWLockShared(&stru_1802D6F78);
  }
  else
  {
    ReleaseSRWLockShared(&stru_1802D6F78);
    winrt::impl::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>(&v9);
    v3 = *winrt::Windows::Foundation::IUnknown::try_as<IAgileObject>(&v9, &v10);
    if ( v10 )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(&v10);
    if ( v3 )
    {
      AcquireSRWLockExclusive(&stru_1802D6F78);
      v5 = qword_1802D6F80;
      if ( !qword_1802D6F80 )
      {
        v6 = v9;
        v9 = 0LL;
        qword_1802D6F80 = (__int64)v6;
        factory_cache = (RTL_SRWLOCK *)winrt::impl::get_factory_cache(v4);
        winrt::impl::factory_cache::add(
          factory_cache,
          (RTL_SRWLOCK *)&`winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>'::`2'::factory);
        v5 = qword_1802D6F80;
      }
      *(_QWORD *)a2 = v5;
      winrt::Windows::Foundation::IUnknown::add_ref(a2);
      ReleaseSRWLockExclusive(&stru_1802D6F78);
      if ( v9 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)&v9);
    }
    else
    {
      *(_QWORD *)a2 = v9;
    }
  }
  return a2;
}
