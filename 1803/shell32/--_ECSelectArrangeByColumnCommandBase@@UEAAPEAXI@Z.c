/*
 * XREFs of ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x18026EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x1801E5ABC (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CSelectArrangeByColumnCommandBase *__fastcall CSelectArrangeByColumnCommandBase::`vector deleting destructor'(
        CSelectArrangeByColumnCommandBase *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
