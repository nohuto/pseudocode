/*
 * XREFs of ?get_Description@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010C980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::get_Description(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(this[29], (unsigned __int16 *)a2, a3);
}
