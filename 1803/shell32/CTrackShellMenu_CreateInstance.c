/*
 * XREFs of CTrackShellMenu_CreateInstance @ 0x1804956C0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CTrackShellMenu@@QEAA@XZ @ 0x180494A10 (--0CTrackShellMenu@@QEAA@XZ.c)
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x180495280 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CTrackShellMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CTrackShellMenu *v6; // rax
  CTrackShellMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTrackShellMenu *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v6 )
    v7 = CTrackShellMenu::CTrackShellMenu(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180508FA0, a2, a3);
    CTrackShellMenu::Release(v7);
  }
  return v5;
}
