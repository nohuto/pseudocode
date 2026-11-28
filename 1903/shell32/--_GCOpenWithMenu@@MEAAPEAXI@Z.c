/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x1800910C4
 * Callers:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x180091090 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z @ 0x18011FD00 (--_ECOpenWithMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x180091100 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x70uLL);
  return this;
}
