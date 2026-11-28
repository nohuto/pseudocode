/*
 * XREFs of ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x18012EDFC
 * Callers:
 *     ?RemoveComponent@ComponentUIPlugin@@UEAAJI@Z @ 0x1801303E0 (-RemoveComponent@ComponentUIPlugin@@UEAAJI@Z.c)
 *     _ComponentUIPlugin::RemoveComponent_::_1_::dtor$0 @ 0x180130516 (_ComponentUIPlugin--RemoveComponent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E5E8 (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::RemoveComponent::~RemoveComponent(CUITelemetry::RemoveComponent *this)
{
  *(_QWORD *)this = &CUITelemetry::RemoveComponent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
