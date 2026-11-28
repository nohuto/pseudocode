/*
 * XREFs of ?GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18029AF00
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x180228250 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CUsersLibrariesCommandProvider::GetCommands(
        CUsersLibrariesCommandProvider *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  return CreateEnumExplorerCommandFromDefArray(a2, (const struct UICOMMAND_DEF *)&off_18058CE40, 1u, a3, a4);
}
