/*
 * XREFs of ?SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUHKEY__@@PEBG@Z @ 0x18031D310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CExplorerCommandOverCommandStoreVerbList::SetKeyAndName(
        CExplorerCommandOverCommandStoreVerbList *this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  return CExplorerCommandOverCommandStoreVerbList::_Initialize(
           (CExplorerCommandOverCommandStoreVerbList *)((char *)this - 80),
           a2,
           a3);
}
