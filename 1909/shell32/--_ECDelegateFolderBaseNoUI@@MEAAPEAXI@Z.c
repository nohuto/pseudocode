/*
 * XREFs of ??_ECDelegateFolderBaseNoUI@@MEAAPEAXI@Z @ 0x1804EF748
 * Callers:
 *     ??_ECDelegateFolderBaseNoUI@@OBI@EAAPEAXI@Z @ 0x1801243C0 (--_ECDelegateFolderBaseNoUI@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x1804EF6B0 (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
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
