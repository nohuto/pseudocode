/*
 * XREFs of ?get_IsSetByGroupPolicy@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180135230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CFirstDayOfWeekSetting *this,
        bool *a2)
{
  *a2 = (unsigned int)NlsCheckPolicy(L"PreventUserOverrides", 256LL) != 0;
  return 0LL;
}
