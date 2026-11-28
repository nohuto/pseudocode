/*
 * XREFs of ?SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z @ 0x18021312C
 * Callers:
 *     SHSimulateDropOnClsid @ 0x18021BBC0 (SHSimulateDropOnClsid.c)
 *     SimulateDropWithPasteSucceeded @ 0x18021C240 (SimulateDropWithPasteSucceeded.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802644C0 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSimulateDropWithSite(
        IUnknown *punk,
        struct IDataObject *a2,
        unsigned int a3,
        const struct _POINTL *a4,
        unsigned int *a5,
        struct IUnknown *punkSite)
{
  unsigned int v9; // esi

  if ( punkSite )
    IUnknown_SetSite(punk, punkSite);
  CoAllowSetForegroundWindow(punk, 0LL);
  v9 = SHSimulateDrop(punk, a2, a3, 0LL, a5);
  if ( punkSite )
    IUnknown_SetSite(punk, 0LL);
  return v9;
}
