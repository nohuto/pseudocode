/*
 * XREFs of ??1PerformDelayedInitialization@CUITelemetry@@QEAA@XZ @ 0x18012EDD4
 * Callers:
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x180130300 (-PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ.c)
 *     _ComponentUIPlugin::PerformDelayedInitialization_::_1_::dtor$0 @ 0x1801303CB (_ComponentUIPlugin--PerformDelayedInitialization_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012F50C (-Destroy@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 */

void __fastcall CUITelemetry::PerformDelayedInitialization::~PerformDelayedInitialization(
        CUITelemetry::PerformDelayedInitialization *this)
{
  *(_QWORD *)this = &CUITelemetry::PerformDelayedInitialization::`vftable';
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
