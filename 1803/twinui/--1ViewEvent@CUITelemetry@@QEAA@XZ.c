/*
 * XREFs of ??1ViewEvent@CUITelemetry@@QEAA@XZ @ 0x180095DA4
 * Callers:
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$0 @ 0x18007675C (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E5E8 (-Destroy@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@I.c)
 */

void __fastcall CUITelemetry::ViewEvent::~ViewEvent(CUITelemetry::ViewEvent *this)
{
  *(_QWORD *)this = &CUITelemetry::ViewEvent::`vftable';
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
