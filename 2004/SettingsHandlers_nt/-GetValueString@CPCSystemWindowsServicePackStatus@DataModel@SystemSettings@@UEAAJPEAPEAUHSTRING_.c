/*
 * XREFs of ?GetValueString@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180086FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ @ 0x180087074 (-_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::GetValueString(
        HSTRING *this,
        HSTRING *a2)
{
  SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::_Initialize((SystemSettings::DataModel::CPCSystemWindowsServicePackStatus *)this);
  return WindowsDuplicateString(this[26], a2);
}
