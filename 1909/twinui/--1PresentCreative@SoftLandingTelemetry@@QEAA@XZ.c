/*
 * XREFs of ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803C41F4
 * Callers:
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803C4358 (--4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x1803C43D8 (--_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803C4470 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803C1E78 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall SoftLandingTelemetry::PresentCreative::~PresentCreative(SoftLandingTelemetry::PresentCreative *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::PresentCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
