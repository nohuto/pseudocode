/*
 * XREFs of ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180053F88
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F0D8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wistd::__function::__func__lambda_c97c65ba5239761ae1713d512146de67__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180050DB0 (wistd--__function--__func__lambda_c97c65ba5239761ae1713d512146de67__void___cdecl(enum_wil--Regis.c)
 *     wistd::__function::__func__lambda_e247bf75b3e23e3ba2a2374c79093dad__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180050E30 (wistd--__function--__func__lambda_e247bf75b3e23e3ba2a2374c79093dad__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call__lambda_6132fbae7cf0eb5f0c5b26a9bf2376e2__&_ @ 0x18004E64C (winrt--impl--factory_cache_entry_winrt--Windows--System--Profile--EducationSettings_winrt--Windo.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  Microsoft::Diagnostics::AsimovSharedPartAState *v1; // rbx
  bool v2; // dl
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  bool v6; // [rsp+30h] [rbp-58h] BYREF
  Microsoft::Diagnostics::AsimovSharedPartAState *v7; // [rsp+38h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  bool *v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+70h] [rbp-18h]
  int v12; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8 = -2LL;
  try
  {
    v1 = this;
    v7 = this;
    v2 = winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call__lambda_6132fbae7cf0eb5f0c5b26a9bf2376e2____() != 0;
    v6 = v2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2D9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)1);
    v2 = v6;
    v1 = v7;
  }
  *((_BYTE *)v1 + 6680) = v2;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v10 = &v6;
      v11 = (int)v5;
      v12 = 0;
      TlgWrite(v3, &unk_1802D2D2C, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
