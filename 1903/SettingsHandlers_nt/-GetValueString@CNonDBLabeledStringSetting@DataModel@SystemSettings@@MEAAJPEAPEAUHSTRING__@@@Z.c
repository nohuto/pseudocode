/*
 * XREFs of ?GetValueString@CNonDBLabeledStringSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18010C710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::GetValueString(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(this[32], (unsigned __int16 *)a2, a3);
}
