/*
 * XREFs of PciCommitStateTransition @ 0x1C00469C4
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 *     PciBus_Start @ 0x1C0046060 (PciBus_Start.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047ED0 (PciDevice_SurpriseRemoval.c)
 *     PciBus_Stop @ 0x1C0058F30 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C0058F80 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C0059A30 (PciDevice_Stop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0005BE0 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // di
  __int64 v4; // rax
  __int64 result; // rax

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 856);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qL(v4, a2, 2, 14, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a1, v2);
  }
  result = v2;
  *(_DWORD *)(a1 + 4) = v2;
  return result;
}
