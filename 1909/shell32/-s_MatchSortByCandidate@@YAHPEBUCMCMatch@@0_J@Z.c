/*
 * XREFs of ?s_MatchSortByCandidate@@YAHPEBUCMCMatch@@0_J@Z @ 0x180457250
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCMatch@@@@QEBAHPEBUCMCMatch@@HP6AH00_J@Z1I@Z @ 0x180455B74 (-Search@-$CDSA_Base@UCMCMatch@@@@QEBAHPEBUCMCMatch@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_MatchSortByCandidate(_QWORD *p1, _QWORD *p2, LPARAM lParam)
{
  return (*p1 - *p2) / 24LL;
}
