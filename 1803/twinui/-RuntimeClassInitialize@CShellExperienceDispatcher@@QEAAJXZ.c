/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x18009D320
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009AD94 (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::RuntimeClassInitialize(CShellExperienceDispatcher *this)
{
  int v2; // esi
  unsigned int v3; // r9d
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  char *v9; // rdi
  unsigned __int64 *v11; // [rsp+28h] [rbp-48h]
  char *v12; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v14[2]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppv[1] = (LPVOID)-2LL;
  v2 = 0;
  if ( !RtlIsMultiSessionSku() )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(
                 &GUID_3480a401_bde9_4407_bc02_798a866ac051,
                 0LL,
                 0x404u,
                 &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
                 ppv);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      v6 = ppv[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v7 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char **))(*(_QWORD *)v6 + 24LL))(
             v6,
             &CLSID_ShellServiceProvider,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             &v12);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v9 = v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
        v7 = (*(__int64 (__fastcall **)(char *, GUID *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
               v9,
               &SID_ViewEventDispatcher,
               &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
               (char *)this + 288);
        v5 = v7;
        if ( v7 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
          goto LABEL_12;
        }
        v8 = 1235LL;
      }
      else
      {
        v8 = 1234LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1231LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    return v5;
  }
  v14[0] = GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce;
  v14[1] = 0uLL;
  LODWORD(v12) = CImmersiveShellComponent::RegisterServiceInformation(
                   (CShellExperienceDispatcher *)((char *)this + 88),
                   (const struct CImmersiveShellComponent::ISC_SERVICE *)v14,
                   1LL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v12,
    L"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const unsigned __int16 *)0x4C7,
    v3,
    0LL,
    v11,
    (unsigned __int64 *)v12);
  v2 = (int)v12;
LABEL_12:
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1237LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
