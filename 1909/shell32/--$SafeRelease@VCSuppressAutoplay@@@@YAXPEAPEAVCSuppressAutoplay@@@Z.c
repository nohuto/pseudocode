/*
 * XREFs of ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801A87BC
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801B0D8C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801FB0F0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ??_GCInsertDiscDialog@@AEAAPEAXI@Z @ 0x1804053E4 (--_GCInsertDiscDialog@@AEAAPEAXI@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180405A38 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CSuppressAutoplay@@UEAAKXZ @ 0x180405D90 (-Release@CSuppressAutoplay@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CSuppressAutoplay>(CSuppressAutoplay **a1)
{
  CSuppressAutoplay *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CSuppressAutoplay::Release(v1);
  return (int)v1;
}
