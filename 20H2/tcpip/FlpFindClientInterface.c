/*
 * XREFs of FlpFindClientInterface @ 0x1C01A0BE0
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C01A4FEC (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A5368 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpFindClientInterface(__int64 a1, unsigned int a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v3 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 152);
  v5 = 0LL;
  NewIrql = 0;
  memset(&Context, 0, sizeof(Context));
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  for ( i = RtlLookupEntryHashTable(v3, a2 | 0x80000000LL, &Context); i; i = RtlGetNextEntryHashTable(v3, &Context) )
  {
    v5 = i;
    if ( HIDWORD(i[2].Signature) == a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&i[1]);
      break;
    }
    v5 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  return v5;
}
