/*
 * XREFs of ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z @ 0x180336F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerController::GetSettingsIdentifier(CPickerController *this, _GUID *pSettingsId)
{
  return CPickerStatePersistence::GetUniqueId((CPickerStatePersistence *)&this->_spszPackageFamilyName, pSettingsId);
}
