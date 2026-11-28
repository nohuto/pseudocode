/*
 * XREFs of EnableFlushTimer @ 0x180523544
 * Callers:
 *     FlushTimerCallbackUserMode @ 0x1805237E0 (FlushTimerCallbackUserMode.c)
 *     InsertEventEntryInLookUpTable @ 0x180523830 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     <none>
 */

void __fastcall EnableFlushTimer(_TP_TIMER *a1, unsigned int a2)
{
  _FILETIME v2; // rdx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (_FILETIME)(-10000LL * a2);
    if ( !dword_1806D85F0 )
    {
      pftDueTime = v2;
      SetThreadpoolTimer(a1, &pftDueTime, 0, 0x1388u);
    }
  }
}
