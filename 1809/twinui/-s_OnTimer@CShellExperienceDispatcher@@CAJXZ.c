/*
 * XREFs of ?s_OnTimer@CShellExperienceDispatcher@@CAJXZ @ 0x1800F2810
 * Callers:
 *     _lambda_69d1ae73ad3d37b726998f49f1ced5bd_::_lambda_invoker_cdecl_ @ 0x1800F0620 (_lambda_69d1ae73ad3d37b726998f49f1ced5bd_--_lambda_invoker_cdecl_.c)
 *     _lambda_b36b50d948638980411b9cacf20e7953_::_lambda_invoker_cdecl_ @ 0x1800F0630 (_lambda_b36b50d948638980411b9cacf20e7953_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 CShellExperienceDispatcher::s_OnTimer(void)
{
  BOOLEAN IsMultiSessionSku; // al
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  __int64 v3; // rdx
  LPVOID v4; // rbx
  HRESULT v5; // eax
  __int64 v6; // rdx
  LPVOID v7; // rbx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v11; // [rsp+50h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+18h] BYREF

  v11 = 0LL;
  IsMultiSessionSku = RtlIsMultiSessionSku();
  ppv = 0LL;
  if ( !IsMultiSessionSku )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_3480a401_bde9_4407_bc02_798a866ac051,
           0LL,
           0x404u,
           &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
           &ppv);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v7 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v5 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
             &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50,
             &v11);
      v2 = v5;
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        goto LABEL_14;
      }
      v6 = 993LL;
    }
    else
    {
      v6 = 991LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
  v1 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 984LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v1);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    goto LABEL_17;
  }
  v4 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v1 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
         &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50,
         &v11);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 986LL;
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
LABEL_14:
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
  v2 = v8;
  if ( v8 >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E4,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v8);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v2;
}
