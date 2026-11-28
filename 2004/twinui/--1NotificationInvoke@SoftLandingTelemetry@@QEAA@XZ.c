/*
 * XREFs of ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x18038DF58
 * Callers:
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18038E014 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x18038E1C0 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     ??1_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@XZ @ 0x18038F908 (--1_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@XZ.c)
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18038FB94 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18038E5B8 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke(
        SoftLandingTelemetry::NotificationInvoke *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
