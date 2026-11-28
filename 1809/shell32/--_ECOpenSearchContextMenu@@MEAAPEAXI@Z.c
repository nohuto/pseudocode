/*
 * XREFs of ??_ECOpenSearchContextMenu@@MEAAPEAXI@Z @ 0x1804CAC08
 * Callers:
 *     ??_ECOpenSearchContextMenu@@OBA@EAAPEAXI@Z @ 0x18012E2C0 (--_ECOpenSearchContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1804CAB6C (--1COpenSearchContextMenu@@MEAA@XZ.c)
 */

COpenSearchContextMenu *__fastcall COpenSearchContextMenu::`vector deleting destructor'(
        COpenSearchContextMenu *this,
        char a2)
{
  COpenSearchContextMenu::~COpenSearchContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
