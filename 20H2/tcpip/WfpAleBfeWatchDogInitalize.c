/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C0140DE0
 * Callers:
 *     WfpAleInitializeIo @ 0x1C01412C4 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpInitializeTimerManager @ 0x1C014CF84 (WfpInitializeTimerManager.c)
 *     WfpStartTimer @ 0x1C014D0E0 (WfpStartTimer.c)
 *     WfpRegOpenKey @ 0x1C014D7A8 (WfpRegOpenKey.c)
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
        dword_1C020BF40 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_1C020BF48);
        if ( !started )
          dword_1C020BFF0 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
