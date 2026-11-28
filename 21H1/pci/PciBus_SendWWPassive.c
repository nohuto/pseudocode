/*
 * XREFs of PciBus_SendWWPassive @ 0x1C0019718
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000FA50 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0002F54 (PciBus_WakeStateM.c)
 *     WPP_RECORDER_SF_q @ 0x1C00056C0 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C0006EE0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_D @ 0x1C0019D5C (WPP_RECORDER_SF_D_ea_1C0019D5C.c)
 */

void __fastcall PciBus_SendWWPassive(__int64 Context)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  int v4; // r8d
  int v5; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_D(
      *(_QWORD *)(Context + 872),
      4,
      5,
      23,
      (__int64)&WPP_cf945f224d693559240cfe5a8af82922_Traceguids,
      *(_DWORD *)(Context + 292));
  v2 = *(_QWORD *)(Context + 408);
  *(_BYTE *)(Context + 424) = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *(_DWORD *)(Context + 288) == 3
         && ((*(_DWORD *)(*(_QWORD *)(Context + 136) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
         && *(_QWORD *)(Context + 144) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(Context + 388);
  }
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)(Context + 264),
    0,
    v3,
    PciBus_WaitWakeCompletion,
    (PVOID)Context,
    (PIRP *)(Context + 416));
  PciBus_WakeStateM(Context, 3, v4);
  if ( *(_QWORD *)(Context + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(Context + 104) + 872LL),
        v5,
        5,
        24,
        (__int64)&WPP_cf945f224d693559240cfe5a8af82922_Traceguids,
        Context);
    }
    PciBus_PowerDereference(*(volatile signed __int32 **)(Context + 104), 7);
  }
}
