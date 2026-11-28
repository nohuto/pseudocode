/*
 * XREFs of ??_GCCommandStoreShimOverIContextMenuCB@@UAEPAXI@Z @ 0x698ECCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStoreShimBase@@UAE@XZ @ 0x698ECCE4 (--1CCommandStoreShimBase@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCommandStoreShimOverIContextMenuCB *__thiscall CCommandStoreShimOverIContextMenuCB::`scalar deleting destructor'(
        CCommandStoreShimOverIContextMenuCB *this,
        char a2)
{
  CCommandStoreShimBase::~CCommandStoreShimBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4C);
  return this;
}
