/*
 * XREFs of ?get_IsApplicable@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180086B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ @ 0x180086BD4 (-_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::get_IsApplicable(
        HSTRING *this,
        bool *a2)
{
  SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::_Initialize((SystemSettings::DataModel::CPCSystemWindowsServicePackStatus *)this);
  *a2 = WindowsGetStringLen(this[26]) > 1;
  return 0LL;
}
