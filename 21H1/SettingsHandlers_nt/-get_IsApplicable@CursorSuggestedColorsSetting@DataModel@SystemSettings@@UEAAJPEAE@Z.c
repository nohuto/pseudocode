/*
 * XREFs of ?get_IsApplicable@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180069CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::get_IsApplicable(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        bool *a2)
{
  *a2 = CompareStringOrdinal(L"Custom", -1, *(LPCWCH *)(qword_180391EA8 + 8), -1, 1) == 2;
  return 0LL;
}
