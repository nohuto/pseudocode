/*
 * XREFs of ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x18019C364
 * Callers:
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019F524 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _CSoftLandingExperienceManager::Show_::_1_::dtor$0 @ 0x18019F60A (_CSoftLandingExperienceManager--Show_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18019CE1C (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience(
        SoftLandingTelemetry::ShowViewExperience *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::ShowViewExperience::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
