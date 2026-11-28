/*
 * XREFs of ?Release@CDrivesBackgroundMenuCB@@UEAAKXZ @ 0x1802B3060
 * Callers:
 *     ?Release@CDrivesBackgroundMenuCB@@W7EAAKXZ @ 0x18012FE40 (-Release@CDrivesBackgroundMenuCB@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x1802B0978 (--_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDrivesBackgroundMenuCB::Release(CDrivesBackgroundMenuCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CDrivesBackgroundMenuCB::`vector deleting destructor'(this, 1);
  return v1;
}
