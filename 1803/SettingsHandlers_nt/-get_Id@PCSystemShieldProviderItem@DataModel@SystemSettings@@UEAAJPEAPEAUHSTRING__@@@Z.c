/*
 * XREFs of ?get_Id@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18005F7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::get_Id(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(this[27], (const unsigned __int16 *)a2, a3);
}
