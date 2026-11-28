/*
 * XREFs of ??_GCFolderSizeTreeWalkerCB@@UAEPAXI@Z @ 0x69C49920
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 */

CFolderSizeTreeWalkerCB *__thiscall CFolderSizeTreeWalkerCB::`scalar deleting destructor'(
        CFolderSizeTreeWalkerCB *this,
        char a2)
{
  CFolderContentsInfo *v3; // ecx

  v3 = (CFolderContentsInfo *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &CFolderSizeTreeWalkerCB::`vftable';
  CFolderContentsInfo::Release(v3);
  *(_DWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
