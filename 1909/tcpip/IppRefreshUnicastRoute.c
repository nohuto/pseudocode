/*
 * XREFs of IppRefreshUnicastRoute @ 0x1C0085F14
 * Callers:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0093B58 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009CFFC (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppRouteTimeout @ 0x1C018B924 (IppRouteTimeout.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C006B7AC (TtStartTimerEx.c)
 *     TtStopTimer @ 0x1C009BDAC (TtStopTimer.c)
 */

void __fastcall IppRefreshUnicastRoute(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  int v5; // r9d
  unsigned __int64 v6; // rbx
  unsigned int started; // eax

  v2 = (_QWORD *)(a2 + 72);
  if ( (_QWORD *)*v2 != v2 )
    TtStopTimer(*(_QWORD *)(a1 + 520));
  if ( (*(_BYTE *)(a2 + 28) & 4) == 0 )
  {
    v5 = *(_DWORD *)(a2 + 100);
    if ( (unsigned int)(v5 - 1) <= 0xFFFFFFFD )
    {
      v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      started = TtStartTimerEx(*(_QWORD *)(a1 + 520), (__int64)v2, v6, v5);
      if ( started )
        IppTimerUpdateNextExpirationTick(v6, started);
    }
  }
}
