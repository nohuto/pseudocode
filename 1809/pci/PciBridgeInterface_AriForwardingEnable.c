/*
 * XREFs of PciBridgeInterface_AriForwardingEnable @ 0x1C0012D70
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciBridgeInterface_AriForwardingEnable(__int64 a1, char a2)
{
  *(_WORD *)(*(_QWORD *)(a1 + 136) + 46LL) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 46LL) & 0xFFDF | (a2 != 0 ? 0x20 : 0);
  return PciWriteDeviceConfig(
           *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
           *(_QWORD *)(a1 + 136) + 46LL,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 56LL) + 40,
           2);
}
