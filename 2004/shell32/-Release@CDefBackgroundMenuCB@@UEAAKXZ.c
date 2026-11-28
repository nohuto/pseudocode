/*
 * XREFs of ?Release@CDefBackgroundMenuCB@@UEAAKXZ @ 0x18022F890
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECDefBackgroundMenuCB@@EEAAPEAXI@Z @ 0x18022DE30 (--_ECDefBackgroundMenuCB@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDefBackgroundMenuCB::Release(CDefBackgroundMenuCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CDefBackgroundMenuCB::`vector deleting destructor'((LPVOID *)this, 1);
  return v1;
}
