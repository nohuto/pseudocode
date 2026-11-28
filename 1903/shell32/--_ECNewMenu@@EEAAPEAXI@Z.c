/*
 * XREFs of ??_ECNewMenu@@EEAAPEAXI@Z @ 0x18049CB30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CNewMenu@@EEAA@XZ @ 0x18049C47C (--1CNewMenu@@EEAA@XZ.c)
 */

CNewMenu *__fastcall CNewMenu::`vector deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
