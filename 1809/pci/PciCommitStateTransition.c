/*
 * XREFs of PciCommitStateTransition @ 0x1C0037C6C
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00367E0 (PciDevice_SurpriseRemoval.c)
 *     PciBus_Start @ 0x1C0037360 (PciBus_Start.c)
 *     PciBus_Stop @ 0x1C0057620 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C0057660 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C00580A0 (PciDevice_Stop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C00033A0 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, int a2)
{
  __int64 Default; // rax
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp-18h]

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 808);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  v6 = a2;
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xEu, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a1, v6);
  result = (unsigned __int8)a2;
  *(_DWORD *)(a1 + 4) = (unsigned __int8)a2;
  return result;
}
