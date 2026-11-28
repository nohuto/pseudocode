/*
 * XREFs of ??_GCManageLibraryTaskBase@@MEAAPEAXI@Z @ 0x1804FF980
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x1804FF8C4 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 */

CManageLibraryTaskBase *__fastcall CManageLibraryTaskBase::`scalar deleting destructor'(
        CManageLibraryTaskBase *this,
        char a2)
{
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
