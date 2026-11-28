/*
 * XREFs of CRenameExecute_CreateInstance @ 0x18023F820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRenameExecute_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExecuteCommon::s_CreateInstance(
           (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))_OnRename,
           a2,
           a3);
}
