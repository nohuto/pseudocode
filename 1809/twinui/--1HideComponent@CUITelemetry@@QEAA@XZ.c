/*
 * XREFs of ??1HideComponent@CUITelemetry@@QEAA@XZ @ 0x18017FA5C
 * Callers:
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180180A40 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$0 @ 0x180180D3C (_ComponentUIPlugin--HideComponent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801803FC (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::HideComponent::~HideComponent(CUITelemetry::HideComponent *this)
{
  *(_QWORD *)this = &CUITelemetry::HideComponent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
