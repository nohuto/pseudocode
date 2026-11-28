/*
 * XREFs of PciCancelStateTransition @ 0x1C0056274
 * Callers:
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciBus_Start @ 0x1C003F3B0 (PciBus_Start.c)
 *     PciBus_CancelRemove @ 0x1C00514B0 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C00514D0 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C0051E00 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C0051E20 (PciDevice_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0006360 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, char a2)
{
  __int64 v4; // rdi
  int v5; // edx
  int v6; // eax

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 776);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  WPP_RECORDER_SF_qL(v4, 4, 2, 15, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a1, a2);
  v6 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v6 )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(v4, v5, 2, 16, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v6;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(v4, v5, 2, 17, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
    return 0LL;
  }
}
