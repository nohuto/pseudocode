/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x18050D110
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x18050D8F0 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x18050D034 (--1CTrackShellMenu@@EEAA@XZ.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
