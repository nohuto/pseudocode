/*
 * XREFs of WfpAleAcquireProcessInformation @ 0x1C013F848
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A788 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001B0D0 (WfpAcquireFastReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0084708 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C009E4A0 (WfpUpdateHash.c)
 *     WfpAlepLookupProcessInformation @ 0x1C013FB8C (WfpAlepLookupProcessInformation.c)
 */

__int64 __fastcall WfpAleAcquireProcessInformation(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  v9 = 0LL;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  WfpUpdateHash((unsigned __int8 *)&v7, 8u, &v9);
  v9 = (v9 << gAleNumHashEntryBits) | 3;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v8);
  v4 = WfpAlepLookupProcessInformation(a1, &v9, a2);
  if ( !v4 && !WfpAleIncrementWaitRefEx(*a2 + 72LL, 1) )
    v4 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireProcessInformation", -1073741275);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
  return v4;
}
