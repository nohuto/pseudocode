/*
 * XREFs of PciCancelStateTransition @ 0x1C0036780
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040970 (PciDeviceStartWorker.c)
 *     PciBus_Start @ 0x1C0046060 (PciBus_Start.c)
 *     PciBus_CancelRemove @ 0x1C0058D70 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C0058D90 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C00597A0 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C00597C0 (PciDevice_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0005BE0 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, __int64 a2)
{
  char v2; // si
  __int64 v4; // rdi
  int v5; // eax

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 856);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qL(v4, a2, 2, 15, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a1, v2);
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(v4, a2, 2, 16, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v5;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(v4, a2, 2, 17, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
    }
    return 0LL;
  }
}
