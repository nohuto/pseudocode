/*
 * XREFs of PciBus_PowerCompletion @ 0x1C00155B0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C000CF74 (WPP_RECORDER_SF_Dd_ea_1C000CF74.c)
 *     PciBus_PowerStateM @ 0x1C00156C4 (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_PowerCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  __int64 v6; // rax
  char v7; // si
  KIRQL v8; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 107), 4, (POWER_STATE)PowerState.SystemState, 17);
  v6 = *((_QWORD *)Context + 18);
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
    PciBus_PowerStateM(Context, 4LL);
  v7 = 1;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    if ( (*((_DWORD *)Context + 182) & 0x40000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)Context + 91, 0xFFFFFFFFFFFBFFFFuLL);
      PciBus_PowerDereference((volatile signed __int32 *)Context, 3);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 70);
    if ( (*((_DWORD *)Context + 182) & 0x20000) != 0 )
      _InterlockedAnd64((volatile signed __int64 *)Context + 91, 0xFFFFFFFFFFFDFFFFuLL);
    else
      v7 = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 70, v8);
    if ( v7 )
      PciBus_PowerDereference((volatile signed __int32 *)Context, 6);
  }
}
