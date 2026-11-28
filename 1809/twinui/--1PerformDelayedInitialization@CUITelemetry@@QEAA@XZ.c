/*
 * XREFs of ??1PerformDelayedInitialization@CUITelemetry@@QEAA@XZ @ 0x18006A0FC
 * Callers:
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x180069C50 (-PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ.c)
 *     _ComponentUIPlugin::PerformDelayedInitialization_::_1_::dtor$0 @ 0x1800C551C (_ComponentUIPlugin--PerformDelayedInitialization_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A1A4 (-Destroy@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 */

void __fastcall CUITelemetry::PerformDelayedInitialization::~PerformDelayedInitialization(
        CUITelemetry::PerformDelayedInitialization *this)
{
  *(_QWORD *)this = &CUITelemetry::PerformDelayedInitialization::`vftable';
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
