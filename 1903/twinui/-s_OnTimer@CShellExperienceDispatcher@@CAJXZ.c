/*
 * XREFs of ?s_OnTimer@CShellExperienceDispatcher@@CAJXZ @ 0x180114538
 * Callers:
 *     _lambda_73cd29182fc27c52a5416d9b477cd71f_::_lambda_invoker_cdecl_ @ 0x180111F20 (_lambda_73cd29182fc27c52a5416d9b477cd71f_--_lambda_invoker_cdecl_.c)
 *     _lambda_87273b9680de350898c37c725ac18b01_::_lambda_invoker_cdecl_ @ 0x180111F80 (_lambda_87273b9680de350898c37c725ac18b01_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::s_OnTimer()
{
  BOOLEAN IsMultiSessionSku; // al
  int v1; // eax
  unsigned int v2; // ebx
  unsigned int v3; // edx
  IServiceHostBrokerProvider *v4; // rbx
  int Instance; // eax
  unsigned int v6; // edx
  IServiceHostBrokerProvider *ptr; // rbx
  HRESULT v8; // eax
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<ITimerCallback> callback; // [rsp+50h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IServiceHostBrokerProvider> brokerProvider; // [rsp+58h] [rbp+18h] BYREF

  callback.ptr_ = 0LL;
  IsMultiSessionSku = RtlIsMultiSessionSku();
  brokerProvider.ptr_ = 0LL;
  if ( !IsMultiSessionSku )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&brokerProvider);
    Instance = CoCreateInstance(
                 &GUID_3480a401_bde9_4407_bc02_798a866ac051,
                 0LL,
                 0x404u,
                 &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
                 (LPVOID *)&brokerProvider.ptr_);
    v2 = Instance;
    if ( Instance >= 0 )
    {
      ptr = brokerProvider.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
      Instance = ptr->GetBroker(
                   ptr,
                   &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
                   &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50,
                   (void **)&callback.ptr_);
      v2 = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&brokerProvider);
        goto LABEL_14;
      }
      v6 = 993;
    }
    else
    {
      v6 = 991;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&brokerProvider);
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&brokerProvider);
  v1 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         (LPVOID *)&brokerProvider.ptr_);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 984;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v1);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&brokerProvider);
    goto LABEL_17;
  }
  v4 = brokerProvider.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
  v1 = v4->GetBroker(
         v4,
         &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
         &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50,
         (void **)&callback.ptr_);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 986;
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&brokerProvider);
LABEL_14:
  v8 = callback.ptr_->Invoke(callback.ptr_);
  v2 = v8;
  if ( v8 >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3E4u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v8);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
  return v2;
}
