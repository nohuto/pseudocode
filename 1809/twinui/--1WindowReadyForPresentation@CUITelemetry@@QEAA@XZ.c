/*
 * XREFs of ??1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ @ 0x18017FB38
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180184720 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$0 @ 0x180184988 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801803FC (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::WindowReadyForPresentation::~WindowReadyForPresentation(
        CUITelemetry::WindowReadyForPresentation *this)
{
  *(_QWORD *)this = &CUITelemetry::WindowReadyForPresentation::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
