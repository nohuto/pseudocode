/*
 * XREFs of ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x1800C2528
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C0B90 (--$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x18004A670 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ @ 0x1800BF700 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ.c)
 *     ?CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z @ 0x1800C316C (-CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z.c)
 */

HRESULT __fastcall PenSignalManagerImpl::RuntimeClassInitialize(PenSignalManagerImpl *this)
{
  HRESULT PenSignalSourceAdapter; // eax
  HRESULT v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::__private_IsEnabled((bool)this) )
    return CImmersiveShellComponent::RegisterServiceInformation(
             &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
             &GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPenSignalSourceAdapter);
  PenSignalSourceAdapter = CreatePenSignalSourceAdapter(
                             (IPenSignalManager *)((unsigned __int64)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPenSignalManager,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IPenSignalManager,Microsoft::WRL::FtmBase> > & -(__int64)(this != 0LL)),
                             &this->_spPenSignalSourceAdapter.ptr_);
  v3 = PenSignalSourceAdapter;
  if ( PenSignalSourceAdapter >= 0 )
    return CImmersiveShellComponent::RegisterServiceInformation(
             &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
             &GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x39u,
    "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    PenSignalSourceAdapter);
  return v3;
}
