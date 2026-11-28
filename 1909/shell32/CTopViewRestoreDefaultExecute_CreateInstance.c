/*
 * XREFs of CTopViewRestoreDefaultExecute_CreateInstance @ 0x18028D000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewRestoreDefaultExecute_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExecuteCommon::s_CreateInstance(
           (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))_OnRestoreDefault,
           a2,
           a3);
}
