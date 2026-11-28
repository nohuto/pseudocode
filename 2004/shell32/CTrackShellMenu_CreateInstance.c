/*
 * XREFs of CTrackShellMenu_CreateInstance @ 0x1805378C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CTrackShellMenu@@QEAA@XZ @ 0x180536A38 (--0CTrackShellMenu@@QEAA@XZ.c)
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x1805373D0 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CTrackShellMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CTrackShellMenu *v6; // rax
  CTrackShellMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTrackShellMenu *)operator new(0x58uLL);
  if ( v6 )
    v7 = CTrackShellMenu::CTrackShellMenu(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF890, a2, a3);
    CTrackShellMenu::Release(v7);
  }
  return v5;
}
