/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C00AA9E8
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00A98CC (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpRegOpenKey @ 0x1C00AA910 (WfpRegOpenKey.c)
 *     WfpStartTimer @ 0x1C00AAAB4 (WfpStartTimer.c)
 *     WfpInitializeTimerManager @ 0x1C00AB7EC (WfpInitializeTimerManager.c)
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
    started = WfpRegOpenKey(&Handle, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT", &v4);
    if ( !started && !v4 )
    {
      started = WfpInitializeTimerManager(Object, &bfeWatchdog);
      if ( !started )
      {
        dword_1C020B000 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_1C020B008);
        if ( !started )
          dword_1C020B0B0 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
