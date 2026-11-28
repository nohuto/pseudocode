/*
 * XREFs of PciBus_SendWWPassive @ 0x1C0014F98
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A050 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C00015D8 (PciBus_WakeStateM.c)
 *     WPP_RECORDER_SF_q @ 0x1C0002A4C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_D @ 0x1C0015714 (WPP_RECORDER_SF_D_ea_1C0015714.c)
 */

void __fastcall PciBus_SendWWPassive(__int64 Context)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  int v4; // r8d
  int v5; // edx
  __int64 v6; // rcx

  WPP_RECORDER_SF_D(
    *(_QWORD *)(Context + 776),
    4,
    5,
    23,
    (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids,
    *(_DWORD *)(Context + 244));
  v2 = *(_QWORD *)(Context + 360);
  *(_BYTE *)(Context + 376) = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *(_DWORD *)(Context + 240) == 3
         && ((*(_BYTE *)(*(_QWORD *)(Context + 88) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
         && *(_QWORD *)(Context + 96) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(Context + 340);
  }
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)(Context + 216),
    0,
    v3,
    PciBus_WaitWakeCompletion,
    (PVOID)Context,
    (PIRP *)(Context + 368));
  PciBus_WakeStateM(Context, 3, v4);
  v6 = *(_QWORD *)(Context + 56);
  if ( v6 )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v6 + 776),
      v5,
      5,
      24,
      (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids,
      Context);
    PciBus_PowerDereference(*(volatile signed __int32 **)(Context + 56), 7);
  }
}
