/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x14000F440
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x14000F4E4 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400B7410 )
  {
    if ( Wait )
    {
      TpSetWait(Wait, 0LL, 0LL);
      TpWaitForWait(Wait, 1u);
      TpReleaseWait(Wait);
      Wait = 0LL;
    }
    if ( TimerHandle )
    {
      NtSetIRTimer(TimerHandle, 0LL);
      CloseHandle(TimerHandle);
      TimerHandle = 0LL;
    }
    v0 = ToResetTimeout();
    if ( v0 )
      dword_1400B49C0 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400B7B10);
  }
  return v0;
}
