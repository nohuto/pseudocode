/*
 * XREFs of ?s_TimerCallback@CAccountPictureSetting@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801B0450
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B01A4 (-_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CAccountPictureSetting::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a2 + 8, (const WCHAR *)&stru_18029DD30, (unsigned int)a3);
  if ( ++LODWORD(a2[37].Ptr) < 6u )
    SystemSettings::DataModel::CAccountPictureSetting::_StartTimer((SystemSettings::DataModel::CAccountPictureSetting *)a2);
}
