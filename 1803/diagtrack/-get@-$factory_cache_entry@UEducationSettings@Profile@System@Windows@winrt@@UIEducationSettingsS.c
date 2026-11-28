/*
 * XREFs of ?get@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA?AUIEducationSettingsStatics@Profile@System@Windows@3@XZ @ 0x180050CB0
 * Callers:
 *     ??$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@0@XZ @ 0x18004B88C (--$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducat_ea_18004B88C.c)
 * Callees:
 *     ??$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@1@XZ @ 0x18004B7D8 (--$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsSt.c)
 *     ??$try_as@UIAgileObject@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@@@3@XZ @ 0x18004BB74 (--$try_as@UIAgileObject@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgileObject@@@3@.c)
 *     ?add@factory_cache@impl@winrt@@QEAAXPEAUfactory_cache_typeless_entry@23@@Z @ 0x180050878 (-add@factory_cache@impl@winrt@@QEAAXPEAUfactory_cache_typeless_entry@23@@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800508B0 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180050DC0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ @ 0x180083354 (-unconditional_release_ref@-$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ.c)
 */

winrt::Windows::Foundation::IUnknown *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::get(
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
  AcquireSRWLockShared(&SRWLock);
  if ( qword_1802D6E20 )
  {
    *(_QWORD *)a2 = qword_1802D6E20;
    winrt::Windows::Foundation::IUnknown::add_ref(a2);
    ReleaseSRWLockShared(&SRWLock);
  }
  else
  {
    ReleaseSRWLockShared(&SRWLock);
    winrt::impl::get_activation_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>(&v9);
    v3 = *winrt::Windows::Foundation::IUnknown::try_as<IAgileObject>(&v9, &v10);
    if ( v10 )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(&v10);
    if ( v3 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      v5 = qword_1802D6E20;
      if ( !qword_1802D6E20 )
      {
        v6 = v9;
        v9 = 0LL;
        qword_1802D6E20 = (__int64)v6;
        factory_cache = (RTL_SRWLOCK *)winrt::impl::get_factory_cache(v4);
        winrt::impl::factory_cache::add(
          factory_cache,
          (RTL_SRWLOCK *)&`winrt::get_activation_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>'::`2'::factory);
        v5 = qword_1802D6E20;
      }
      *(_QWORD *)a2 = v5;
      winrt::Windows::Foundation::IUnknown::add_ref(a2);
      ReleaseSRWLockExclusive(&SRWLock);
      if ( v9 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v9);
    }
    else
    {
      *(_QWORD *)a2 = v9;
    }
  }
  return a2;
}
