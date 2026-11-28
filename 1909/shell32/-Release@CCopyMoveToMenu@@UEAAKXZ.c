/*
 * XREFs of ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x180499800
 * Callers:
 *     ?Release@CCopyMoveToMenu@@W7EAAKXZ @ 0x1801236C0 (-Release@CCopyMoveToMenu@@W7EAAKXZ.c)
 *     ?Release@CCopyMoveToMenu@@WBA@EAAKXZ @ 0x1801236D0 (-Release@CCopyMoveToMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyMoveToMenu@@WCA@EAAKXZ @ 0x1801236E0 (-Release@CCopyMoveToMenu@@WCA@EAAKXZ.c)
 *     CCopyToMenu_CreateInstance @ 0x18049A800 (CCopyToMenu_CreateInstance.c)
 *     CMoveToMenu_CreateInstance @ 0x18049A980 (CMoveToMenu_CreateInstance.c)
 * Callees:
 *     ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x180497DB4 (--_ECCopyMoveToMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToMenu::Release(CCopyMoveToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CCopyMoveToMenu::`vector deleting destructor'(this, 1);
  return v1;
}
