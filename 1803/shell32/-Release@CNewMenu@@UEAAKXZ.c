/*
 * XREFs of ?Release@CNewMenu@@UEAAKXZ @ 0x18042B5A0
 * Callers:
 *     ?Release@CNewMenu@@WBA@EAAKXZ @ 0x1800F7A70 (-Release@CNewMenu@@WBA@EAAKXZ.c)
 *     ?Release@CNewMenu@@WBI@EAAKXZ @ 0x1800F7A80 (-Release@CNewMenu@@WBI@EAAKXZ.c)
 *     ?Release@CNewMenu@@WCA@EAAKXZ @ 0x1800F7A90 (-Release@CNewMenu@@WCA@EAAKXZ.c)
 *     CNewMenu_CreateInstance @ 0x180430340 (CNewMenu_CreateInstance.c)
 * Callees:
 *     ??_ECNewMenu@@EEAAPEAXI@Z @ 0x180428EB0 (--_ECNewMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CNewMenu::Release(CNewMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CNewMenu::`vector deleting destructor'(this, 1);
  return v1;
}
