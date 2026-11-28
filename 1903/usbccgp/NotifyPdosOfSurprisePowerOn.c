/*
 * XREFs of NotifyPdosOfSurprisePowerOn @ 0x1C0010A54
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E70 (UnblockWorkBlockedOnPendingParentD0.c)
 *     ParentResetOrCyclePort @ 0x1C0010BEC (ParentResetOrCyclePort.c)
 * Callees:
 *     CompletePdoWaitWakeIrp @ 0x1C0002978 (CompletePdoWaitWakeIrp.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D018 (CompleteFunctionIdleIrp.c)
 */

void __fastcall NotifyPdosOfSurprisePowerOn(__int64 a1, char a2)
{
  _DWORD *v2; // r8
  __int64 i; // rdi
  __int64 v6; // rbx

  v2 = *(_DWORD **)(a1 + 128);
  for ( i = 0LL; (unsigned int)i < *v2; i = (unsigned int)(i + 1) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)&v2[2 * i + 2] + 64LL);
    if ( *(_BYTE *)(a1 + 1362) )
      *(_BYTE *)(*(_QWORD *)(v6 + 392) + 59LL) = 0;
    if ( *(_DWORD *)(v6 + 24) != 1 )
    {
      *(_DWORD *)(v6 + 120) = 2;
      PoFxNotifySurprisePowerOn();
      if ( a2 )
      {
        CompletePdoWaitWakeIrp((char *)(v6 + 8), -1073741536);
        CompleteFunctionIdleIrp((char *)(v6 + 8), -1073741536);
      }
    }
    v2 = *(_DWORD **)(a1 + 128);
  }
}
