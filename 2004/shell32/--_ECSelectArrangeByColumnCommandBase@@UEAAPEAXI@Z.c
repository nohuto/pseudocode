/*
 * XREFs of ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x1802FD890
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18025AAE0 (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CSelectArrangeByColumnCommandBase *__fastcall CSelectArrangeByColumnCommandBase::`vector deleting destructor'(
        CSelectArrangeByColumnCommandBase *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
