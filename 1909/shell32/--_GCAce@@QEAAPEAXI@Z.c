/*
 * XREFs of ??_GCAce@@QEAAPEAXI@Z @ 0x18022EB68
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180081414 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x18022EEC8 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x180230218 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

HLOCAL *__fastcall CAce::`scalar deleting destructor'(HLOCAL *this)
{
  LocalFree(this[1]);
  LocalFree(this[2]);
  *((_DWORD *)this + 7) &= ~0x80000000;
  operator delete(this);
  return this;
}
