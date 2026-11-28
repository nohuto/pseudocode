/*
 * XREFs of ?QueryInterface@CTrackShellMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050D2E0
 * Callers:
 *     ?QueryInterface@CTrackShellMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124FE0 (-QueryInterface@CTrackShellMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124FF0 (-QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125000 (-QueryInterface@CTrackShellMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrackShellMenu::QueryInterface(CTrackShellMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584E00, a2, a3);
}
