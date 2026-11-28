/*
 * XREFs of PciBus_QueueChildD0Irp @ 0x1C0015400
 * Callers:
 *     PciDevice_SetPower @ 0x1C0002400 (PciDevice_SetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1C0009410 (WPP_RECORDER_SF_qDD.c)
 */

__int64 __fastcall PciBus_QueueChildD0Irp(__int64 a1)
{
  __int64 result; // rax

  result = WPP_RECORDER_SF_qDD(
             *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
             4u,
             5u,
             0x10u,
             (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
             *(_QWORD *)(a1 + 1064),
             *(_DWORD *)(a1 + 28) & 0x1F,
             (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x2000000uLL);
  return result;
}
