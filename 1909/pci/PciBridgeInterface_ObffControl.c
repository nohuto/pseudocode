/*
 * XREFs of PciBridgeInterface_ObffControl @ 0x1C000D5C0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciBridgeInterface_ObffControl(__int64 a1, __int16 a2)
{
  *(_WORD *)(*(_QWORD *)(a1 + 184) + 46LL) ^= (*(_WORD *)(*(_QWORD *)(a1 + 184) + 46LL) ^ (a2 << 13)) & 0x6000;
  return PciWriteDeviceConfig(
           *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL),
           *(_QWORD *)(a1 + 184) + 46LL,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL) + 60LL) + 40,
           2);
}
