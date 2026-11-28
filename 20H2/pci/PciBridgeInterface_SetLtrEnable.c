/*
 * XREFs of PciBridgeInterface_SetLtrEnable @ 0x1C0017A00
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 */

void __fastcall PciBridgeInterface_SetLtrEnable(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int16 v3; // ax
  __int16 v4; // ax

  v2 = *(_QWORD *)(a1 + 200);
  if ( v2 && (*(_BYTE *)(v2 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v2 + 52) & 0x800) != 0 )
  {
    v3 = *(_WORD *)(v2 + 46);
    if ( a2 )
      v4 = v3 | 0x400;
    else
      v4 = v3 & 0xFBFF;
    *(_WORD *)(v2 + 46) = v4;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
      (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 46LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 40,
      2u);
  }
}
