/*
 * XREFs of PciBeginStateTransition @ 0x1C0046C50
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 *     PciBus_Start @ 0x1C0046070 (PciBus_Start.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047EE0 (PciDevice_SurpriseRemoval.c)
 *     PciBus_QueryRemove @ 0x1C0058DF0 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x1C0058E10 (PciBus_QueryStop.c)
 *     PciBus_SurpriseRemoval @ 0x1C0058F90 (PciBus_SurpriseRemoval.c)
 *     PciDevice_QueryRemove @ 0x1C00598B0 (PciDevice_QueryRemove.c)
 *     PciDevice_QueryStop @ 0x1C0059920 (PciDevice_QueryStop.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005A00 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0005BE0 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0020140 (WPP_RECORDER_SF_LL.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v7; // esi
  int v8; // r9d
  int v10; // [rsp+20h] [rbp-38h]

  v2 = (int)a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 856);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qL(v4, a2, 2, 10, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a1, v2);
  }
  v5 = *(int *)(a1 + 4);
  v6 = v5 + 6 * v2;
  v7 = PnpStateTransitionArray[v6];
  if ( (v7 & 0x80000000) == 0 )
    *(_DWORD *)(a1 + 8) = (unsigned __int8)v2;
  if ( v7 != -1073741271 )
  {
    if ( v7 != -1073741808 )
      goto LABEL_19;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v7;
    if ( BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      goto LABEL_19;
    v8 = 12;
    goto LABEL_18;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return v7;
  if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v8 = 11;
LABEL_18:
    WPP_RECORDER_SF_LL(v4, v6, v5, v8, v10, v2, v5);
  }
LABEL_19:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_d(v4, v6, 2, 13, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, v7);
  }
  return v7;
}
