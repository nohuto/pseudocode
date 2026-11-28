/*
 * XREFs of ?Initialize@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0270
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180020AD8 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180051C5C (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::AutoMTAUsageCookie::Initialize(CO_MTA_USAGE_COOKIE *this)
{
  if ( !*this )
    CoIncrementMTAUsage(this);
}
