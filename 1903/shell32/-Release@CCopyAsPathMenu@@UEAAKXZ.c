/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x1800196B0
 * Callers:
 *     CCopyAsPathMenu_CreateInstance @ 0x1800195C0 (CCopyAsPathMenu_CreateInstance.c)
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ @ 0x180124170 (-Release@CCopyAsPathMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ @ 0x180124180 (-Release@CCopyAsPathMenu@@WBI@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ @ 0x180124190 (-Release@CCopyAsPathMenu@@WCA@EAAKXZ.c)
 * Callees:
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x1800196F0 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CCopyAsPathMenu::`vector deleting destructor'(this, 1u);
  return v1;
}
