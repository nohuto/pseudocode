/*
 * XREFs of ?get_Description@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18003B7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardOption::get_Description(
        SystemSettings::DataModel **this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(this[274], a2, a3);
}
