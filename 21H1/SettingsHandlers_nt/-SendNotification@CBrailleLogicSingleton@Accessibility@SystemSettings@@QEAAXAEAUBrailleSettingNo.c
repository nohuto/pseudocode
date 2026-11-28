/*
 * XREFs of ?SendNotification@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180024CFC
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002A9A4 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x1800373C8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::SendNotification(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  struct SystemSettings::Accessibility::BrailleSettingNotificationItem *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
    &SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v2);
}
