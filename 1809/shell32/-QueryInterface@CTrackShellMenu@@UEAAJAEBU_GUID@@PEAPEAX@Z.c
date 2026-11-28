/*
 * XREFs of ?QueryInterface@CTrackShellMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050BAB0
 * Callers:
 *     ?QueryInterface@CTrackShellMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F350 (-QueryInterface@CTrackShellMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F360 (-QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F370 (-QueryInterface@CTrackShellMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrackShellMenu::QueryInterface(CTrackShellMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805824C0, a2, a3);
}
