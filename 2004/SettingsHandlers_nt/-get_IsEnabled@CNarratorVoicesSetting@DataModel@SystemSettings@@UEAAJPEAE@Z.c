/*
 * XREFs of ?get_IsEnabled@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::get_IsEnabled(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 62) != 0;
  return 0LL;
}
