/*
 * XREFs of ??_ECSoftLandingQueryEntry@@UEAAPEAXI@Z @ 0x1803DFAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CSoftLandingQueryEntry *__fastcall CSoftLandingQueryEntry::`vector deleting destructor'(
        CSoftLandingQueryEntry *this,
        char a2)
{
  wchar_t *pszName; // rcx
  wchar_t *pszClassName; // rcx
  wchar_t *pszAutomationId; // rcx

  this->__vftable = (CSoftLandingQueryEntry_vtbl *)CSoftLandingQueryEntry::`vftable';
  pszName = this->_pszName;
  if ( pszName )
    CoTaskMemFree(pszName);
  pszClassName = this->_pszClassName;
  if ( pszClassName )
    CoTaskMemFree(pszClassName);
  pszAutomationId = this->_pszAutomationId;
  if ( pszAutomationId )
    CoTaskMemFree(pszAutomationId);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
