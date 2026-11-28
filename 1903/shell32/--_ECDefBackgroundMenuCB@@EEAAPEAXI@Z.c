/*
 * XREFs of ??_ECDefBackgroundMenuCB@@EEAAPEAXI@Z @ 0x18020A6D0
 * Callers:
 *     ?Release@CDefBackgroundMenuCB@@UEAAKXZ @ 0x18020C050 (-Release@CDefBackgroundMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CDefBackgroundMenuCB::`vector deleting destructor'(LPVOID *this, char a2)
{
  *this = &CDefBackgroundMenuCB::`vftable';
  CoTaskMemFree(this[2]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
