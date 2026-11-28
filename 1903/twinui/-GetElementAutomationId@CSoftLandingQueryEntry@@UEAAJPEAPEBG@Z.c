/*
 * XREFs of ?GetElementAutomationId@CSoftLandingQueryEntry@@UEAAJPEAPEBG@Z @ 0x1803E0BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetElementAutomationId(
        CSoftLandingQueryEntry *this,
        wchar_t **ppAutomationId)
{
  *ppAutomationId = this->_pszAutomationId;
  return this->_pszAutomationId == 0LL ? 0x80070490 : 0;
}
