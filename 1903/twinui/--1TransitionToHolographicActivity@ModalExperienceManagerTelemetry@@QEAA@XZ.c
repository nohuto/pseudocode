/*
 * XREFs of ??1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802C8930
 * Callers:
 *     _ModalWindowExperienceManager::ViewTransitionedToHolographic_::_1_::dtor$1 @ 0x1802D2340 (_ModalWindowExperienceManager--ViewTransitionedToHolographic_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802CA8BC (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TransitionToHolographicActivity::~TransitionToHolographicActivity(
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity *this)
{
  this->__vftable = (ModalExperienceManagerTelemetry::TransitionToHolographicActivity_vtbl *)ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
