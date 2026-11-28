/*
 * XREFs of CIncludeInLibraryExecute_CreateInstance @ 0x18023F3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIncludeInLibraryExecute_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExecuteCommon::s_CreateInstance(
           (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))_OnIncludeInLibrary,
           a2,
           a3);
}
