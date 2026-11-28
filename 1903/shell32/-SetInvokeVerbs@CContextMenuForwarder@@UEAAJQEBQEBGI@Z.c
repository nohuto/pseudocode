/*
 * XREFs of ?SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z @ 0x180390980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::SetInvokeVerbs(
        struct IContextMenu **this,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  return IContextMenu_SetInvokeVerbs(this[5], a2, a3);
}
