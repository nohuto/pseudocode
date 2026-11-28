/*
 * XREFs of PciCancelStateTransition @ 0x1C005F2E4
 * Callers:
 *     PciBus_Start @ 0x1C0037360 (PciBus_Start.c)
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 *     PciBus_CancelRemove @ 0x1C0057470 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C0057490 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C0057E30 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C0057E50 (PciDevice_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C00033A0 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, int a2)
{
  __int64 Default; // rdi
  int v5; // edx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-18h]

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 808);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  v8 = a2;
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xFu, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a1, v8);
  v6 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v6 )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(Default, v5, 2, 16, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v6;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(Default, v5, 2, 17, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
    return 0LL;
  }
}
