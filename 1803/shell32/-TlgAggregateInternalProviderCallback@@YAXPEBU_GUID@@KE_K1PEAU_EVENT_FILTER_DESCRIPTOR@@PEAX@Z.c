/*
 * XREFs of ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800942A0
 * Callers:
 *     _TlgEnableCallback @ 0x1800941F0 (_TlgEnableCallback.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x180484B2C (LookUpTableFlushComplete.c)
 */

void __fastcall TlgAggregateInternalProviderCallback(const struct _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 && TryAcquireSRWLockExclusive(&stru_1805FC1A0) )
  {
    for ( i = qword_1805FC1A8; i; i = *(_QWORD *)(i + 336) )
      LookUpTableFlushComplete(i);
    ReleaseSRWLockExclusive(&stru_1805FC1A0);
  }
}
