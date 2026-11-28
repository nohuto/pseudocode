/*
 * XREFs of ?SetMenuToolbar@CTrackShellMenu@@UEAAJPEAUIUnknown@@K@Z @ 0x1804952D0
 * Callers:
 *     ?SetMenuToolbar@CTrackShellMenu@@W7EAAJPEAUIUnknown@@K@Z @ 0x1800F9230 (-SetMenuToolbar@CTrackShellMenu@@W7EAAJPEAUIUnknown@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackShellMenu::SetMenuToolbar(CTrackShellMenu *this, struct IUnknown *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v2 + 88LL))(v2, a2);
  else
    return 2147500037LL;
}
