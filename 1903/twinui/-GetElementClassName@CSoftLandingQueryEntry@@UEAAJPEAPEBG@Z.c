/*
 * XREFs of ?GetElementClassName@CSoftLandingQueryEntry@@UEAAJPEAPEBG@Z @ 0x1803E0C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetElementClassName(CSoftLandingQueryEntry *this, wchar_t **ppClassName)
{
  *ppClassName = this->_pszClassName;
  return this->_pszClassName == 0LL ? 0x80070490 : 0;
}
