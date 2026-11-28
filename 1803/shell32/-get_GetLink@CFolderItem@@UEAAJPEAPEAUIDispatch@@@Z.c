/*
 * XREFs of ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180489080
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180488F58 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18048D1F8 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x18048E39C (-CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatc.c)
 */

__int64 __fastcall CFolderItem::get_GetLink(CFolderItem *this, struct IDispatch **a2)
{
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    result = CShortcut_CreateIDispatch(
               *(HWND *)(*((_QWORD *)this + 11) + 144LL),
               *(struct IShellFolder **)(*((_QWORD *)this + 11) + 104LL),
               *((const struct _ITEMID_CHILD **)this + 12),
               a2);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 6) )
        return MakeSafeForScripting(a2);
    }
  }
  return result;
}
