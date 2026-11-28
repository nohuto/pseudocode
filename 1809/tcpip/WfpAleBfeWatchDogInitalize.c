/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C00B9548
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00B616C (WfpAleInitializeIo.c)
 * Callees:
 *     WfpRegOpenKey @ 0x1C00B9494 (WfpRegOpenKey.c)
 *     WfpStartTimer @ 0x1C00B9614 (WfpStartTimer.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpInitializeTimerManager @ 0x1C00BADC0 (WfpInitializeTimerManager.c)
 */

__int64 __fastcall WfpAleBfeWatchDogInitalize(PVOID Object)
{
  __int64 started; // rbx
  int v4; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  started = 0LL;
  Handle = 0LL;
  v4 = 0;
  if ( !InitSafeBootMode )
  {
    started = WfpRegOpenKey(
                &Handle,
                (const WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT",
                &v4);
    if ( !started && !v4 )
    {
      started = WfpInitializeTimerManager(Object, &bfeWatchdog);
      if ( !started )
      {
        dword_1C0207240 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_1C0207248);
        if ( !started )
          dword_1C02072F0 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, "WfpAleBfeWatchDogInitalize");
  }
  return started;
}
