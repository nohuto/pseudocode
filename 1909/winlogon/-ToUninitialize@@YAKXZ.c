/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x14000E650
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x14000E6F4 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400C1410 )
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
      dword_1400BE9C0 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400C1B20);
  }
  return v0;
}
