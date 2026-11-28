/*
 * XREFs of ??_ECFolderOptionsPsx@@EAEPAXI@Z @ 0x69C7CFA0
 * Callers:
 *     ??_ECFolderOptionsPsx@@G7AEPAXI@Z @ 0x699B3670 (--_ECFolderOptionsPsx@@G7AEPAXI@Z.c)
 *     ?Release@CFolderOptionsPsx@@UAGKXZ @ 0x69C7D1C0 (-Release@CFolderOptionsPsx@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderOptionsPsx@@EAE@XZ @ 0x69C7CF1F (--1CFolderOptionsPsx@@EAE@XZ.c)
 */

CFolderOptionsPsx *__thiscall CFolderOptionsPsx::`vector deleting destructor'(CFolderOptionsPsx *this, char a2)
{
  CFolderOptionsPsx::~CFolderOptionsPsx(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
