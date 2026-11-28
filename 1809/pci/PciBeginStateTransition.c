/*
 * XREFs of PciBeginStateTransition @ 0x1C0039B78
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00367E0 (PciDevice_SurpriseRemoval.c)
 *     PciBus_Start @ 0x1C0037360 (PciBus_Start.c)
 *     PciBus_QueryRemove @ 0x1C00574E0 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x1C0057500 (PciBus_QueryStop.c)
 *     PciBus_SurpriseRemoval @ 0x1C0057660 (PciBus_SurpriseRemoval.c)
 *     PciDevice_QueryRemove @ 0x1C0057F10 (PciDevice_QueryRemove.c)
 *     PciDevice_QueryStop @ 0x1C0057F80 (PciDevice_QueryStop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C00033A0 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_LL @ 0x1C001F8C0 (WPP_RECORDER_SF_LL.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 Default; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // ebp
  int v9; // [rsp+20h] [rbp-28h]

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 808);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xAu, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a1, v2);
  v5 = *(int *)(a1 + 4);
  v6 = v5 + 6 * v2;
  v7 = PnpStateTransitionArray[v6];
  if ( v7 >= 0 )
    *(_DWORD *)(a1 + 8) = (unsigned __int8)v2;
  if ( v7 == -1073741271 )
  {
    WPP_RECORDER_SF_LL(Default, v6, v5, 0xBu, v9);
  }
  else if ( v7 == -1073741808 )
  {
    WPP_RECORDER_SF_LL(Default, v6, v5, 0xCu, v9);
  }
  LOBYTE(v6) = 4;
  WPP_RECORDER_SF_d(Default, v6, 2, 13, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, v7);
  return (unsigned int)v7;
}
