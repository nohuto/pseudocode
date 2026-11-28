/*
 * XREFs of ??_GCPublishedItemsService@@AAEPAXI@Z @ 0x69966C96
 * Callers:
 *     ?Release@CPublishedItemsService@@UAGKXZ @ 0x69966C40 (-Release@CPublishedItemsService@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPublishedItemsService *__thiscall CPublishedItemsService::`scalar deleting destructor'(
        CPublishedItemsService *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CPublishedItemsService::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 2) = &CPublishedItemsService::`vftable'{for `IShellServiceObject'};
  *((_DWORD *)this + 3) = &CPublishedItemsService::`vftable'{for `IQueryContinue'};
  operator delete(this, (const struct std::nothrow_t *)0x24);
  return this;
}
