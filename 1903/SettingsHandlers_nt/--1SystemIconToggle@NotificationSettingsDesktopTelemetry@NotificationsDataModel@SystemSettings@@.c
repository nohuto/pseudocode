/*
 * XREFs of ??1SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18011DED8
 * Callers:
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x18011F3EC (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
 *     _SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue_::_1_::dtor$0 @ 0x18011F58F (_SystemSettings--NotificationsDataModel--SystemSettingsSingleton--SetSystemItemToggleValue_--_1_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800487D4 (-Destroy@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::~SystemIconToggle(
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle *this)
{
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::`vftable';
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
