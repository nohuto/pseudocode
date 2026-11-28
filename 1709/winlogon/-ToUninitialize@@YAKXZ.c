/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x14002B044
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_14009A598 )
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
      dword_1400975B0 = -1;
    else
      RtlDeleteCriticalSection(&stru_14009A4B0);
  }
  return v0;
}
