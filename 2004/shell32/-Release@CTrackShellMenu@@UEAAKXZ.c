/*
 * XREFs of ?Release@CTrackShellMenu@@UEAAKXZ @ 0x1805373D0
 * Callers:
 *     ?Release@CTrackShellMenu@@W7EAAKXZ @ 0x180138820 (-Release@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?Release@CTrackShellMenu@@WBA@EAAKXZ @ 0x180138830 (-Release@CTrackShellMenu@@WBA@EAAKXZ.c)
 *     ?Release@CTrackShellMenu@@WBI@EAAKXZ @ 0x180138840 (-Release@CTrackShellMenu@@WBI@EAAKXZ.c)
 *     CTrackShellMenu_CreateInstance @ 0x1805378C0 (CTrackShellMenu_CreateInstance.c)
 * Callees:
 *     ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x180536BD0 (--_GCTrackShellMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::Release(CTrackShellMenu *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 16);
  if ( (int)result <= 0 )
  {
    CTrackShellMenu::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
