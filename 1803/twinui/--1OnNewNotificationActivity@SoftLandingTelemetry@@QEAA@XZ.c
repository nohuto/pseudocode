/*
 * XREFs of ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18019C33C
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019DB7C (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _CSoftLandingExperienceManager::OnNewNotification_::_1_::dtor$0 @ 0x18019DC3E (_CSoftLandingExperienceManager--OnNewNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18019CE1C (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall SoftLandingTelemetry::OnNewNotificationActivity::~OnNewNotificationActivity(
        SoftLandingTelemetry::OnNewNotificationActivity *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::OnNewNotificationActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
