/*
 * XREFs of ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800632C0
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E064 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_db329e0eff621631ce21cb83d490fddf__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180063910 (wistd--_Func_impl_wistd--_Callable_obj__lambda_db329e0eff621631ce21cb83d490fddf__0__ea_180063910.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f54bc2772c86381db06735bf1b5971df__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180063990 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f54bc2772c86381db06735bf1b5971df__0__ea_180063990.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call__lambda_6132fbae7cf0eb5f0c5b26a9bf2376e2__&___ptr64_ @ 0x18005D618 (winrt--impl--factory_cache_entry_winrt--Windows--System--Profile--EducationSettings_winrt--Windo.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  const char *v1; // r9
  char v2; // al
  Microsoft::Diagnostics::AsimovSharedPartAState *v3; // rbx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _BYTE v7[8]; // [rsp+30h] [rbp-58h] BYREF
  Microsoft::Diagnostics::AsimovSharedPartAState *v8; // [rsp+38h] [rbp-50h]
  __int64 v9; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE *v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+70h] [rbp-18h]
  int v13; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v9 = -2LL;
  try
  {
    v3 = this;
    v8 = this;
    v7[1] = 0;
    v2 = winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call__lambda_6132fbae7cf0eb5f0c5b26a9bf2376e2______ptr64_() != 0;
    v7[0] = v2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2D6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      v1);
    v2 = v7[0];
    v3 = v8;
  }
  *((_BYTE *)v3 + 6672) = v2 != 0;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v11 = v7;
      v12 = 1;
      v13 = 0;
      TlgWrite(v4, &unk_1802AB27B, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
