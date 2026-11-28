/*
 * XREFs of ??_ECExplorerCommandOverCommandStoreVerbList@@UAEPAXI@Z @ 0x69B2FBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UAE@XZ @ 0x69B2FA87 (--1CExplorerCommandOverCommandStoreVerbList@@UAE@XZ.c)
 */

CExplorerCommandOverCommandStoreVerbList *__thiscall CExplorerCommandOverCommandStoreVerbList::`vector deleting destructor'(
        CExplorerCommandOverCommandStoreVerbList *this,
        char a2)
{
  CExplorerCommandOverCommandStoreVerbList::~CExplorerCommandOverCommandStoreVerbList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
