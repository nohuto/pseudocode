/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C0137E18
 * Callers:
 *     WfpAleInitializeIo @ 0x1C01382E4 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpInitializeTimerManager @ 0x1C0143A58 (WfpInitializeTimerManager.c)
 *     WfpStartTimer @ 0x1C0143BA8 (WfpStartTimer.c)
 *     WfpRegOpenKey @ 0x1C01441E8 (WfpRegOpenKey.c)
 */

__int64 __fastcall WfpAleBfeWatchDogInitalize(PVOID Object)
{
  __int64 started; // rbx
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  started = 0LL;
  Handle = 0LL;
  if ( !InitSafeBootMode )
  {
    started = WfpRegOpenKey(&Handle);
    if ( !started )
    {
      started = WfpInitializeTimerManager(Object, &bfeWatchdog);
      if ( !started )
      {
        dword_1C01ECF40 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_1C01ECF48);
        if ( !started )
          dword_1C01ECFF0 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
