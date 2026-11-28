/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x1800807AC
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800806F4 (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::RuntimeClassInitialize(CShellExperienceDispatcher *this)
{
  int v2; // edi
  __int64 v3; // r9
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  LPVOID v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  char *v10; // r14
  __int64 v11; // rcx
  char *v12; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-38h] BYREF
  GUID v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]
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
    v6 = Instance;
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      v7 = ppv[0];
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v12);
      v8 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char **))(*(_QWORD *)v7 + 24LL))(
             v7,
             &CLSID_ShellServiceProvider,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             &v12);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v10 = v12;
        v11 = *((_QWORD *)this + 36);
        if ( v11 )
        {
          *((_QWORD *)this + 36) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v8 = (*(__int64 (__fastcall **)(char *, GUID *, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &SID_ViewEventDispatcher,
               &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
               (char *)this + 288);
        v6 = v8;
        if ( v8 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
          goto LABEL_3;
        }
        v9 = 1240LL;
      }
      else
      {
        v9 = 1239LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D4,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    return v6;
  }
  v14 = GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce;
  v15 = 0LL;
  v16 = 0LL;
  LODWORD(v12) = CImmersiveShellComponent::RegisterServiceInformation(
                   (CShellExperienceDispatcher *)((char *)this + 88),
                   (__int64)&v14,
                   1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v12,
    L"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const unsigned __int16 *)0x4CC,
    v3,
    0LL);
  v2 = (int)v12;
LABEL_3:
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4DA,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
