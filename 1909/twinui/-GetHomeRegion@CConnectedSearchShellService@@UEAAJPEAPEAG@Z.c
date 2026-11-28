/*
 * XREFs of ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AB060
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801A7B30 (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B2318 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetHomeRegion(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // ebx
  __int64 v5; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-50h]
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.UserProfile.GlobalizationPreferences",
    0x34u,
    0x33u);
  v3 = v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_01bf4326_ed37_4e96_b0e9_c1340d1ea158, &v13);
  if ( ActivationFactory >= 0 )
  {
    v5 = v13;
    WindowsDeleteString(0LL);
    string = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 80LL))(v5, &string);
    if ( ActivationFactory >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v9 = -1LL;
      do
        ++v9;
      while ( StringRawBuffer[v9] );
      ActivationFactory = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, StringRawBuffer, v9, v11, (void **)a2);
    }
    if ( string )
      WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)ActivationFactory;
}
