/*
 * XREFs of ?GetShellFolder@CTrackShellMenu@@W7EAAJPEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180125A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackShellMenu::GetShellFolder(
        __int64 a1,
        unsigned int *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        const struct _GUID *a4,
        void **a5)
{
  return CTrackShellMenu::GetShellFolder((CTrackShellMenu *)(a1 - 8), a2, a3, a4, a5);
}
