/*
 * XREFs of ??1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18023DB80
 * Callers:
 *     _ModalWindowExperienceManager::ViewTransitionedToHolographic_::_1_::dtor$1 @ 0x180247404 (_ModalWindowExperienceManager--ViewTransitionedToHolographic_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18023F818 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TransitionToHolographicActivity::~TransitionToHolographicActivity(
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity *this)
{
  *(_QWORD *)this = &ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
