/*
 * XREFs of ?_ClearContextMenu@CAssocHandlerInvoker@@AEAAXXZ @ 0x180256FC4
 * Callers:
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ @ 0x180256F00 (-_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAssocHandlerInvoker::_ClearContextMenu(IUnknown **this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(this + 4);
  IUnknown_SetSite(this[4], 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v1);
}
