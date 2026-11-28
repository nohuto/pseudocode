/*
 * XREFs of ?GetMenuInfo@CTrackShellMenu@@W7EAAJPEAPEAUIShellMenuCallback@@PEAI1PEAK@Z @ 0x1800F9150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackShellMenu::GetMenuInfo(
        __int64 a1,
        struct IShellMenuCallback **a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  return CTrackShellMenu::GetMenuInfo((CTrackShellMenu *)(a1 - 8), a2, a3, a4, a5);
}
