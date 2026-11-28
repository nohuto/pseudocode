/*
 * XREFs of sub_140009B98 @ 0x140009B98
 * Callers:
 *     sub_14000600C @ 0x14000600C (sub_14000600C.c)
 *     sub_1400092D4 @ 0x1400092D4 (sub_1400092D4.c)
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_14002BB90 @ 0x14002BB90 (sub_14002BB90.c)
 *     sub_1400529B0 @ 0x1400529B0 (sub_1400529B0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_140009B98(PTP_TIMER pti)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
  SetLastError(LastError);
}
