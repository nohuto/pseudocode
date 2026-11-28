/*
 * XREFs of EnableFlushTimer @ 0x1804845A0
 * Callers:
 *     FlushTimerCallbackUserMode @ 0x1804847F0 (FlushTimerCallbackUserMode.c)
 *     InsertEventEntryInLookUpTable @ 0x18048483C (InsertEventEntryInLookUpTable.c)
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
