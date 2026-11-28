/*
 * XREFs of ?Initialize@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800907E8
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18001E968 (-_Initialization@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSetting.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800473AC (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::AutoMTAUsageCookie::Initialize(CO_MTA_USAGE_COOKIE *this)
{
  if ( !*this )
    CoIncrementMTAUsage(this);
}
