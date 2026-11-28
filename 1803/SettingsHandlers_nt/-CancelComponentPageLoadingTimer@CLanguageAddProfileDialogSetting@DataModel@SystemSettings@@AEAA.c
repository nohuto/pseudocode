/*
 * XREFs of ?CancelComponentPageLoadingTimer@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040BC0
 * Callers:
 *     ?SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDialogFlowState@123@@Z @ 0x180046B88 (-SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDial.c)
 *     ?get_IsUpdating@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180047DF0 (-get_IsUpdating@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::CancelComponentPageLoadingTimer(
        PTP_TIMER *this)
{
  if ( IsThreadpoolTimerSet(this[55]) )
    SetThreadpoolTimer(this[55], 0LL, 0, 0);
}
