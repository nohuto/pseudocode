/*
 * XREFs of ?LeaveFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180382BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderInfoTip::LeaveFolder(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  --*((_DWORD *)this + 15);
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
}
