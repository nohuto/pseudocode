/*
 * XREFs of EnableFlushTimer @ 0x1800F8C64
 * Callers:
 *     FlushTimerCallbackUserMode @ 0x1800A8C00 (FlushTimerCallbackUserMode.c)
 *     InsertEventEntryInLookUpTable @ 0x1800F8838 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     <none>
 */

void __fastcall EnableFlushTimer(_TP_TIMER *a1, unsigned int a2)
{
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    pftDueTime = (_FILETIME)(-10000LL * a2);
    SetThreadpoolTimer(a1, &pftDueTime, 0, 0x1388u);
  }
}
