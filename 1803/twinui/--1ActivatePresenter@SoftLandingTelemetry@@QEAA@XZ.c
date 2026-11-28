/*
 * XREFs of ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x18034A4DC
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x18034A7F8 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     ??_G?$CTaskWrapper@V_lambda_323f18872dc92eeba7466eb2d167d94e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803539E0 (--_G-$CTaskWrapper@V_lambda_323f18872dc92eeba7466eb2d167d94e_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180353AD0 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18034B2DC (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(
        SoftLandingTelemetry::ActivatePresenter *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
