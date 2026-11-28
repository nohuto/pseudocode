/*
 * XREFs of ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18023DB14
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18024BA98 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$2 @ 0x18024BCF4 (_ModalWindowExperienceManager--_ShowView_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18023F818 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

void __fastcall ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity(
        ModalExperienceManagerTelemetry::ShowModalActivity *this)
{
  *(_QWORD *)this = &ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
