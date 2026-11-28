/*
 * XREFs of ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AC5D0
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801A90A0 (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetHomeRegion(
        CConnectedSearchShellService *this,
        wchar_t **ppszHomeRegion)
{
  HSTRING__ *hstr; // rbx
  int ActivationFactory; // ebx
  Windows::System::UserProfile::IGlobalizationPreferencesStatics *ptr; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v7; // edx
  void *v8; // rcx
  unsigned __int64 v9; // r9
  unsigned __int64 v11; // [rsp+20h] [rbp-50h]
  Windows::Internal::String strHomeGeographicRegion; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::UserProfile::IGlobalizationPreferencesStatics> spGlobalizationPreferences; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+40h] [rbp-30h] BYREF

  *ppszHomeRegion = 0LL;
  spGlobalizationPreferences.ptr_ = 0LL;
  v14.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v14,
    RuntimeClass_Windows_System_UserProfile_GlobalizationPreferences,
    0x34u,
    0x33u);
  hstr = v14.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGlobalizationPreferences);
  ActivationFactory = RoGetActivationFactory(
                        hstr,
                        &GUID_01bf4326_ed37_4e96_b0e9_c1340d1ea158,
                        &spGlobalizationPreferences);
  if ( ActivationFactory >= 0 )
  {
    ptr = spGlobalizationPreferences.ptr_;
    WindowsDeleteString(0LL);
    strHomeGeographicRegion._hstring = 0LL;
    ActivationFactory = ptr->get_HomeGeographicRegion(ptr, &strHomeGeographicRegion._hstring);
    if ( ActivationFactory >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(strHomeGeographicRegion._hstring, 0LL);
      v9 = -1LL;
      do
        ++v9;
      while ( StringRawBuffer[v9] );
      ActivationFactory = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, StringRawBuffer, v9, v11, ppszHomeRegion);
    }
    if ( strHomeGeographicRegion._hstring )
      WindowsDeleteString(strHomeGeographicRegion._hstring);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGlobalizationPreferences);
  return (unsigned int)ActivationFactory;
}
