/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0023B10
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C001D704 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0062434 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     Feature_Servicing_37348398__private_IsEnabled @ 0x1C0011EAC (Feature_Servicing_37348398__private_IsEnabled.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00234D0 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressRootPortDisableHotPlugInterrupts @ 0x1C0023AF0 (ExpressRootPortDisableHotPlugInterrupts.c)
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // ecx
  KIRQL v5; // si
  int v6; // edx

  v1 = (KSPIN_LOCK *)(a1 + 1760);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
  v4 = *(_DWORD *)(a1 + 1752);
  v5 = v3;
  if ( (v4 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 1752) = v4 & 0xFFFFFFF7;
    ExpressBridgeDisablePcInterrupt(a1);
  }
  if ( *(_BYTE *)(a1 + 1736) )
  {
    if ( (unsigned int)Feature_Servicing_37348398__private_IsEnabled() )
    {
      v6 = *(_DWORD *)(a1 + 1752);
      *(_DWORD *)(a1 + 1752) = v6 & 0xFFFFFFFD;
      if ( (v6 & 2) != 0 && *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
        ExpressRootPortDisableHotPlugInterrupts(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 1752) &= ~2u;
    }
  }
  KeReleaseSpinLock(v1, v5);
}
