/*
 * XREFs of ??_ECTrackShellMenu@@EAEPAXI@Z @ 0x69CD2D80
 * Callers:
 *     ?Release@CTrackShellMenu@@UAGKXZ @ 0x69CD3420 (-Release@CTrackShellMenu@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTrackShellMenu@@EAE@XZ @ 0x69CD2C83 (--1CTrackShellMenu@@EAE@XZ.c)
 */

CTrackShellMenu *__thiscall CTrackShellMenu::`vector deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
