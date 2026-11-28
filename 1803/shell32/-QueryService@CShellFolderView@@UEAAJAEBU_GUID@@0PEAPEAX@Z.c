/*
 * XREFs of ?QueryService@CShellFolderView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180486870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CShellFolderView::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int result; // eax

  result = IUnknown_QueryService(this[13], a2, a3, a4);
  if ( result < 0 )
    return IUnknown_QueryService(this[4], a2, a3, a4);
  return result;
}
