/*
 * XREFs of COpenSearchViewSiteExecute_CreateInstance @ 0x180266110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenSearchViewSiteExecute_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExecuteCommon::s_CreateInstance(
           (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))_OnOpenSearchViewSite,
           a2,
           a3);
}
