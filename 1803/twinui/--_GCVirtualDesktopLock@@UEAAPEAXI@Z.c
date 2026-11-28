/*
 * XREFs of ??_GCVirtualDesktopLock@@UEAAPEAXI@Z @ 0x18037FBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
CVirtualDesktopLock *__fastcall CVirtualDesktopLock::`scalar deleting destructor'(CVirtualDesktopLock *this, char a2)
{
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
