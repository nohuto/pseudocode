/*
 * XREFs of ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180206AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D464 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDefFolderMenu *__fastcall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
