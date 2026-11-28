/*
 * XREFs of EnableFlushTimer @ 0x1800F136C
 * Callers:
 *     FlushTimerCallbackUserMode @ 0x180010240 (FlushTimerCallbackUserMode.c)
 *     InsertEventEntryInLookUpTable @ 0x1800F0EF4 (InsertEventEntryInLookUpTable.c)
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
