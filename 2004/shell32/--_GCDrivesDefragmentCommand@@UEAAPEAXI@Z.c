/*
 * XREFs of ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x1802B09F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18025AAE0 (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CDrivesDefragmentCommand *__fastcall CDrivesDefragmentCommand::`scalar deleting destructor'(
        CDrivesDefragmentCommand *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
