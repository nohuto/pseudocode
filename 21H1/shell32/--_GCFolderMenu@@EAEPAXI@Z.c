/*
 * XREFs of ??_GCFolderMenu@@EAEPAXI@Z @ 0x69BB4C60
 * Callers:
 *     ?Release@CFolderMenu@@UAGKXZ @ 0x69BB53E0 (-Release@CFolderMenu@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderMenu@@EAE@XZ @ 0x69BB4B5C (--1CFolderMenu@@EAE@XZ.c)
 */

CFolderMenu *__thiscall CFolderMenu::`scalar deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
