/*
 * XREFs of ?EnterFolder@CLibraryPropHandler@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804CF2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryPropHandler::EnterFolder(
        CLibraryPropHandler *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  return *((_DWORD *)this + 6) != 0 ? 0x800704C7 : 0;
}
