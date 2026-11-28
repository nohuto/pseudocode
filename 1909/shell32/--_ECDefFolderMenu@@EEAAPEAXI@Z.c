/*
 * XREFs of ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180209D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800881C0 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CDefFolderMenu *__fastcall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
