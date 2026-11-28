/*
 * XREFs of ?get_CallingAppPackageFullName@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18036D930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddFolderSuggestionActivatedArgs::get_CallingAppPackageFullName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[32], a2);
}
