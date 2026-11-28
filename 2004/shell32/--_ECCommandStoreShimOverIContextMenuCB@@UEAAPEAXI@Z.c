/*
 * XREFs of ??_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z @ 0x180023EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180023EDC (--1CCommandStoreShimBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandStoreShimOverIContextMenuCB *__fastcall CCommandStoreShimOverIContextMenuCB::`vector deleting destructor'(
        CCommandStoreShimOverIContextMenuCB *this,
        char a2)
{
  CCommandStoreShimBase::~CCommandStoreShimBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
