/*
 * XREFs of PciCommitStateTransition @ 0x1C003F334
 * Callers:
 *     PciDevice_Remove @ 0x1C0006CB0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C00132B0 (PciBus_Remove.c)
 *     PciBus_Start @ 0x1C003F3B0 (PciBus_Start.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0041FC0 (PciDevice_SurpriseRemoval.c)
 *     PciBus_Stop @ 0x1C0051660 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C00516A0 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C0052070 (PciDevice_Stop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0006360 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rax
  __int64 result; // rax

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 776);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  WPP_RECORDER_SF_qL(v4, 4, 2, 14, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a1, a2);
  result = a2;
  *(_DWORD *)(a1 + 4) = a2;
  return result;
}
