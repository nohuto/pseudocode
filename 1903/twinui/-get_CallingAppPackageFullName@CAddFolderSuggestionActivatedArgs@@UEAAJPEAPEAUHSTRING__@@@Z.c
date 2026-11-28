/*
 * XREFs of ?get_CallingAppPackageFullName@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803F1720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddFolderSuggestionActivatedArgs::get_CallingAppPackageFullName(
        CAddFolderSuggestionActivatedArgs *this,
        HSTRING__ **value)
{
  return WindowsDuplicateString((HSTRING)this->m_completedEvent.m_ptr, value);
}
