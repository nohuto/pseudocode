/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180140A14
 * Callers:
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013C8D8 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCAppointmentHostedWind.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180143EB0 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180140998 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIHostedFlyoutActivatio.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIOleWindow@@VCWRLObjectWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180140BE4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIOleWindow@@VCWRLObjec.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl>,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl>,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  void **v5; // r8
  bool *v6; // r9
  const _GUID *v7; // r11
  HRESULT result; // eax
  void **v9; // r8
  bool *v10; // r9
  const _GUID *v11; // r11
  Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl>,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> > *v12; // rbx
  void **v13; // r8
  bool *v14; // r9
  const _GUID *v15; // r11

  if ( InlineIsEqualGUID(riid, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd) )
  {
    *v5 = this;
    result = 0;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::CanCastTo(
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>,
               v7,
               v5,
               v6);
    if ( result != -2147467262 )
      return result;
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
               &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CActionActivationInfoBase>,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> >,
               v11,
               v9,
               v10);
  }
  if ( result == -2147467262 )
  {
    v12 = &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl>,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> >;
    if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v13 = v12;
      return 0;
    }
    else
    {
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
               &v12->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>,
               v15,
               v13,
               v14);
    }
  }
  return result;
}
