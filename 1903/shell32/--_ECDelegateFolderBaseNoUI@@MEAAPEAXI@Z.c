/*
 * XREFs of ??_ECDelegateFolderBaseNoUI@@MEAAPEAXI@Z @ 0x1804EFCF8
 * Callers:
 *     ??_ECDelegateFolderBaseNoUI@@OBI@EAAPEAXI@Z @ 0x180124EB0 (--_ECDelegateFolderBaseNoUI@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x1804EFC60 (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 */

CDelegateFolderBaseNoUI *__fastcall CDelegateFolderBaseNoUI::`vector deleting destructor'(
        CDelegateFolderBaseNoUI *this,
        char a2)
{
  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
