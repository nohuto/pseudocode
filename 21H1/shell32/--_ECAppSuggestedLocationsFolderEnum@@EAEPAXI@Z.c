/*
 * XREFs of ??_ECAppSuggestedLocationsFolderEnum@@EAEPAXI@Z @ 0x698F2F18
 * Callers:
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UAGKXZ @ 0x698F2EF0 (-Release@CAppSuggestedLocationsFolderEnum@@UAGKXZ.c)
 *     ??_ECAppSuggestedLocationsFolderEnum@@G3AEPAXI@Z @ 0x699AF2B0 (--_ECAppSuggestedLocationsFolderEnum@@G3AEPAXI@Z.c)
 * Callees:
 *     ??1CAppSuggestedLocationsFolderEnum@@EAE@XZ @ 0x698F2F3C (--1CAppSuggestedLocationsFolderEnum@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAppSuggestedLocationsFolderEnum *__thiscall CAppSuggestedLocationsFolderEnum::`vector deleting destructor'(
        CAppSuggestedLocationsFolderEnum *this,
        char a2)
{
  CAppSuggestedLocationsFolderEnum::~CAppSuggestedLocationsFolderEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x24);
  return this;
}
