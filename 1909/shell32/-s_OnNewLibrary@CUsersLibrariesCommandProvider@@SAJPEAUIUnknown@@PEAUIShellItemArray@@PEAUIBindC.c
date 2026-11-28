/*
 * XREFs of ?s_OnNewLibrary@CUsersLibrariesCommandProvider@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18029B360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUsersLibrariesCommandProvider::s_OnNewLibrary(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(a1, 0LL, 4u, (__int64)".library-ms");
}
