/*
 * XREFs of ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x1800C6BD8
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C5290 (--$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x18008E4A0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ @ 0x1800C3E00 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenTailDockEvents@@@wil@@SA_NXZ.c)
 *     ?CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z @ 0x1800C781C (-CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall PenSignalManagerImpl::RuntimeClassInitialize(PenSignalManagerImpl *this)
{
  int PenSignalSourceAdapter; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::__private_IsEnabled((__int64)this) )
    return CImmersiveShellComponent::RegisterServiceInformation(
             (PenSignalManagerImpl *)((char *)this + 40),
             &GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  PenSignalSourceAdapter = CreatePenSignalSourceAdapter(
                             (struct IPenSignalManager *)(((unsigned __int64)this + 104) & -(__int64)(this != 0LL)),
                             (struct IUnknown **)this + 21);
  v3 = PenSignalSourceAdapter;
  if ( PenSignalSourceAdapter >= 0 )
    return CImmersiveShellComponent::RegisterServiceInformation(
             (PenSignalManagerImpl *)((char *)this + 40),
             &GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39,
    (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)PenSignalSourceAdapter);
  return v3;
}
