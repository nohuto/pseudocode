/*
 * XREFs of ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x18017FA88
 * Callers:
 *     ?RemoveComponent@ComponentUIPlugin@@UEAAJI@Z @ 0x180181670 (-RemoveComponent@ComponentUIPlugin@@UEAAJI@Z.c)
 *     _ComponentUIPlugin::RemoveComponent_::_1_::dtor$0 @ 0x1801817A6 (_ComponentUIPlugin--RemoveComponent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801803FC (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::RemoveComponent::~RemoveComponent(CUITelemetry::RemoveComponent *this)
{
  *(_QWORD *)this = &CUITelemetry::RemoveComponent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
