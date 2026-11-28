/*
 * XREFs of ?GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CAD20
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x18024EC64 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CUsersLibrariesCommandProvider::GetCommands(
        CUsersLibrariesCommandProvider *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  return CreateEnumExplorerCommandFromDefArray(a2, (const struct UICOMMAND_DEF *)&off_1805B7990, 1u, a3, a4);
}
