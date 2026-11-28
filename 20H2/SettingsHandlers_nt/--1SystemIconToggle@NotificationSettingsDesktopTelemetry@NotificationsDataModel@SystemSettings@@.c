/*
 * XREFs of ??1SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C0A08
 * Callers:
 *     _SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue_::_1_::dtor$0 @ 0x18024AD77 (_SystemSettings--NotificationsDataModel--SystemSettingsSingleton--SetSystemItemToggleValue_--_1_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BD044 (-Destroy@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::~SystemIconToggle(
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle *this)
{
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::`vftable';
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
