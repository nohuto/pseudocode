/*
 * XREFs of ?get_IsEnabled@CNarratorHidingFeedbackBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180076B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting::get_IsEnabled(
        SystemSettings::DataModel::CNarratorHidingFeedbackBoolSetting *this,
        bool *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v4 = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"System", L"AllowTelemetry", &v4) >= 0 )
    *a2 = v4 != 1;
  return 0LL;
}
