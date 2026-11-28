/*
 * XREFs of ??1ShowComponent@CUITelemetry@@QEAA@XZ @ 0x18017FAB4
 * Callers:
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180182260 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$0 @ 0x18018255F (_ComponentUIPlugin--ShowComponent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801803FC (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::ShowComponent::~ShowComponent(CUITelemetry::ShowComponent *this)
{
  *(_QWORD *)this = &CUITelemetry::ShowComponent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
