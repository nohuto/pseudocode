/*
 * XREFs of ?Initialize@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180395730
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x180045244 (Pidl_Set.c)
 */

__int64 __fastcall CFolderShortcut::Initialize(CFolderShortcut *this, const ITEMIDLIST *a2)
{
  if ( *((_QWORD *)this + 21) )
    return !Pidl_Set((volatile __int64 *)this + 16, a2) ? 0x8007000E : 0;
  else
    return 2147500037LL;
}
