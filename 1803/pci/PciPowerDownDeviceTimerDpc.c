/*
 * XREFs of PciPowerDownDeviceTimerDpc @ 0x1C0016680
 * Callers:
 *     <none>
 * Callees:
 *     PciSetHardwarePowerStateDispatch @ 0x1C00026E8 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0017EF4 (ExpressCheckForPendingTransactions.c)
 */

void __fastcall PciPowerDownDeviceTimerDpc(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IRP *v5; // rcx

  if ( *(_BYTE *)(DeferredContext + 1219) < 0xAu
    && (unsigned __int8)ExpressCheckForPendingTransactions(*(_QWORD *)(DeferredContext + 136)) )
  {
    ++*(_BYTE *)(DeferredContext + 1219);
    KeSetTimer((PKTIMER)(DeferredContext + 1088), (LARGE_INTEGER)-500000LL, (PKDPC)(DeferredContext + 1152));
  }
  else
  {
    if ( (*(_DWORD *)(DeferredContext + 1328) & 0x40000000) != 0 )
    {
      *(_DWORD *)(DeferredContext + 1044) = 0;
      PciSetHardwarePowerStateDispatch(DeferredContext, *(_DWORD *)(DeferredContext + 1032));
      _InterlockedAnd64((volatile signed __int64 *)(DeferredContext + 1328), 0xFFFFFFFFBFFFFFFFuLL);
    }
    v5 = *(_IRP **)(DeferredContext + 1064);
    *(_QWORD *)(DeferredContext + 1064) = 0LL;
    v5->IoStatus.Status = 0;
    IofCompleteRequest(v5, 0);
  }
}
