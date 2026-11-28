/*
 * XREFs of ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803964F0
 * Callers:
 *     ?SetIDList@CFolderShortcut@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011FA70 (-SetIDList@CFolderShortcut@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     Pidl_Set @ 0x180045244 (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180396E18 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetIDList(CFolderShortcut *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int Link; // ebx

  Link = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( Link >= 0 )
  {
    Link = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_ABSOLUTE *))(**((_QWORD **)this + 20) + 40LL))(
             *((_QWORD *)this + 20),
             a2);
    Pidl_Set((volatile __int64 *)this + 16, 0LL);
  }
  return (unsigned int)Link;
}
