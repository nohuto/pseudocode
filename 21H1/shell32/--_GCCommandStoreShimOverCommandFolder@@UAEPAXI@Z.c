/*
 * XREFs of ??_GCCommandStoreShimOverCommandFolder@@UAEPAXI@Z @ 0x69B2FB80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStoreShimBase@@UAE@XZ @ 0x698ECCE4 (--1CCommandStoreShimBase@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCommandStoreShimOverCommandFolder *__thiscall CCommandStoreShimOverCommandFolder::`scalar deleting destructor'(
        CCommandStoreShimOverCommandFolder *this,
        char a2)
{
  CCommandStoreShimBase::~CCommandStoreShimBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
