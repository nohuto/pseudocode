/*
 * XREFs of ??1CloseComponent@CUITelemetry@@QEAA@XZ @ 0x18012ECA0
 * Callers:
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18012F2B0 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     _ComponentUIPlugin::CloseComponent_::_1_::dtor$0 @ 0x18012F468 (_ComponentUIPlugin--CloseComponent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E5E8 (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::CloseComponent::~CloseComponent(CUITelemetry::CloseComponent *this)
{
  *(_QWORD *)this = &CUITelemetry::CloseComponent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
