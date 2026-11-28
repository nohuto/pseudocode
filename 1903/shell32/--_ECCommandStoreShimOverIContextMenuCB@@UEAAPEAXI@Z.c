/*
 * XREFs of ??_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z @ 0x1800219F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180021A2C (--1CCommandStoreShimBase@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CCommandStoreShimOverIContextMenuCB *__fastcall CCommandStoreShimOverIContextMenuCB::`vector deleting destructor'(
        CCommandStoreShimOverIContextMenuCB *this,
        char a2)
{
  CCommandStoreShimBase::~CCommandStoreShimBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x78uLL);
  return this;
}
