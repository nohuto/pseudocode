/*
 * XREFs of PciDisablePme @ 0x1C001659C
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B3A0 (PciPowerUpDeviceTimerCallback.c)
 *     PciDeviceWaitWakeCancel @ 0x1C00162D0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C00163DC (PciDevice_WakeTriggered.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C000185C (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0001E80 (WPP_RECORDER_SF_Dq.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0017A94 (ExpressRootPortAckPmeEvent.c)
 */

char __fastcall PciDisablePme(__int64 a1, __int64 a2, int a3)
{
  char result; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx

  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1328), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (*(_DWORD *)(a1 + 1328) & 0x800LL) == 0 )
    return WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL), 4, a3, 38);
  result = PciAdjustPmeEnable(a1, 0, 0);
  v5 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(v5 + 240) == 3 )
  {
    result = (PciSystemWideHackFlags & 0x80u) == 0;
    if ( (*(_BYTE *)(*(_QWORD *)(v5 + 88) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      v6 = *(_QWORD *)(v5 + 96);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 672);
        if ( *(_DWORD *)v7 != 4 )
        {
          if ( *(_DWORD *)v7 == 5 )
          {
            v7 = *(_QWORD *)(v7 + 1256);
          }
          else
          {
            if ( *(_DWORD *)v7 != 6 )
              return result;
            v7 = *(_QWORD *)(v7 + 1360);
          }
        }
        if ( v7 )
          return ExpressRootPortAckPmeEvent(v7);
      }
    }
  }
  return result;
}
