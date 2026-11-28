/*
 * XREFs of ??_GCExtensionStateManager@@EEAAPEAXI@Z @ 0x1803F0A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CExtensionStateManager *__fastcall CExtensionStateManager::`scalar deleting destructor'(
        CExtensionStateManager *this,
        char a2)
{
  HKEY v4; // rcx

  *(_QWORD *)this = &CExtensionStateManager::`vftable';
  v4 = (HKEY)*((_QWORD *)this + 2);
  if ( v4 )
    RegCloseKey(v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
