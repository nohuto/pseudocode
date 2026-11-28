/*
 * XREFs of FlushTimerCallbackUserMode @ 0x18001C190
 * Callers:
 *     <none>
 * Callees:
 *     LookUpTableFlushPartial @ 0x18001C1C8 (LookUpTableFlushPartial.c)
 *     LookUpTableFlushComplete @ 0x18008A144 (LookUpTableFlushComplete.c)
 *     EnableFlushTimer @ 0x1800F324C (EnableFlushTimer.c)
 */

void __fastcall FlushTimerCallbackUserMode(PTP_CALLBACK_INSTANCE a1, _BYTE *a2, PTP_TIMER a3)
{
  if ( a2[356] )
  {
    a2[356] = 0;
    LookUpTableFlushComplete(a2, a2, a3);
  }
  else
  {
    LookUpTableFlushPartial(a2, a2, a3);
  }
  if ( *((_DWORD *)a2 + 64) )
    EnableFlushTimer(*((_QWORD *)a2 + 43), *((unsigned int *)a2 + 88));
}
