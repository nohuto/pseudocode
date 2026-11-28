/*
 * XREFs of ?get_IsEnabled@CTimeFormatSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeFormatSetting *this,
        bool *a2)
{
  *a2 = (unsigned int)NlsCheckPolicy(L"PreventUserOverrides", 256LL) == 0;
  return 0LL;
}
