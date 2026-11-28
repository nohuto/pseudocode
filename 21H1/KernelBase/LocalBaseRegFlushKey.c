/*
 * XREFs of LocalBaseRegFlushKey @ 0x18007B73C
 * Callers:
 *     RegFlushKey @ 0x18007B6B0 (RegFlushKey.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall LocalBaseRegFlushKey(void *a1)
{
  NTSTATUS v1; // eax

  if ( a1 == (void *)-2147483644LL || a1 == (void *)-2147483568LL || a1 == (void *)-2147483552LL )
    return 0;
  v1 = NtFlushKey(a1);
  return RtlNtStatusToDosError(v1);
}
