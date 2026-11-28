/*
 * XREFs of PciBus_QueueChildD0Irp @ 0x1C0015944
 * Callers:
 *     PciDevice_SetPower @ 0x1C0008FD0 (PciDevice_SetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1C000B59C (WPP_RECORDER_SF_qDD.c)
 */

char __fastcall PciBus_QueueChildD0Irp(__int64 a1)
{
  _UNKNOWN **v2; // rax

  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      LOBYTE(v2) = WPP_RECORDER_SF_qDD(
                     *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
                     4u,
                     5u,
                     0x10u,
                     (__int64)&WPP_3b523c5053103ebbaf8cda826ab65a17_Traceguids,
                     *(_QWORD *)(a1 + 1112),
                     *(_DWORD *)(a1 + 32) & 0x1F,
                     (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x2000000uLL);
  return (char)v2;
}
