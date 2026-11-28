/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x1400160A8
 * Callers:
 *     WinMain @ 0x14000FBC0 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140016174 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400C7560 )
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
      dword_1400C4A10 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400C7C60);
  }
  return v0;
}
