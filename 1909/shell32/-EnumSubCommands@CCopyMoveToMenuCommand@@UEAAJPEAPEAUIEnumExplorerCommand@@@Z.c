/*
 * XREFs of ?EnumSubCommands@CCopyMoveToMenuCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180498460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCopyMoveToMenuCommand::EnumSubCommands(
        CCopyMoveToMenuCommand *this,
        struct IEnumExplorerCommand **a2)
{
  return CCopyMoveToEnumeration_CreateInstance(*((_BYTE *)this + 12), (const struct _GUID *)a2, (void **)a2);
}
