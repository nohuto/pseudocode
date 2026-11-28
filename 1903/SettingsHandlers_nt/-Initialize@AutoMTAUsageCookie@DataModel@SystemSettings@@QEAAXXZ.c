/*
 * XREFs of ?Initialize@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800AFDEC
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800209C8 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18005178C (-_Initialization@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSett.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::AutoMTAUsageCookie::Initialize(CO_MTA_USAGE_COOKIE *this)
{
  if ( !*this )
    CoIncrementMTAUsage(this);
}
