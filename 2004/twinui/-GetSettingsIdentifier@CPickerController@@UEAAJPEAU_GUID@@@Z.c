/*
 * XREFs of ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z @ 0x180305680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetSettingsIdentifier(CPickerController *this, struct _GUID *a2)
{
  return CPickerStatePersistence::GetUniqueId((CPickerController *)((char *)this + 152), a2);
}
