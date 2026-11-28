/*
 * XREFs of PciBus_SendWWPassive @ 0x1C00158A8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A760 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0001DC8 (PciBus_WakeStateM.c)
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_q @ 0x1C00062DC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_D @ 0x1C0016074 (WPP_RECORDER_SF_D_ea_1C0016074.c)
 */

void __fastcall PciBus_SendWWPassive(char *Context)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  int v4; // r8d
  __int64 v5; // rcx

  WPP_RECORDER_SF_D(
    *((_QWORD *)Context + 101),
    4,
    5,
    23,
    (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
    *((_DWORD *)Context + 61));
  v2 = *((_QWORD *)Context + 45);
  Context[376] = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *((_DWORD *)Context + 60) == 3
         && ((*(_BYTE *)(*((_QWORD *)Context + 11) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
         && *((_QWORD *)Context + 12) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_DWORD *)(Context + 340);
  }
  PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 27), 0, v3, PciBus_WaitWakeCompletion, Context, (PIRP *)Context + 46);
  PciBus_WakeStateM((__int64)Context, 3, v4);
  v5 = *((_QWORD *)Context + 7);
  if ( v5 )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v5 + 808),
      4u,
      5u,
      0x18u,
      (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
      Context);
    PciBus_PowerDereference(*((volatile signed __int32 **)Context + 7), 7);
  }
}
