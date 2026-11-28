/*
 * XREFs of ??_GCExtensionStateManager@@EEAAPEAXI@Z @ 0x1804251E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CExtensionStateManager *__fastcall CExtensionStateManager::`scalar deleting destructor'(
        CExtensionStateManager *this,
        char a2)
{
  HKEY__ *hKey; // rcx

  this->__vftable = (CExtensionStateManager_vtbl *)CExtensionStateManager::`vftable';
  hKey = this->_hKey;
  if ( hKey )
    RegCloseKey(hKey);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
