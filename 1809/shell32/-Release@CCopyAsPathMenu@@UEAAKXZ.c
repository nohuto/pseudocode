/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x180496B50
 * Callers:
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ @ 0x18012DA10 (-Release@CCopyAsPathMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ @ 0x18012DA20 (-Release@CCopyAsPathMenu@@WBI@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ @ 0x18012DA30 (-Release@CCopyAsPathMenu@@WCA@EAAKXZ.c)
 *     CCopyAsPathMenu_CreateInstance @ 0x180497C80 (CCopyAsPathMenu_CreateInstance.c)
 * Callees:
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x180494FC0 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CCopyAsPathMenu::`vector deleting destructor'(this, 1);
  return v1;
}
