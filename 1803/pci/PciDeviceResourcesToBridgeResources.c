/*
 * XREFs of PciDeviceResourcesToBridgeResources @ 0x1C0040594
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C003FF80 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceResourcesToBridgeResources(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  __int16 v9; // cx

  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    v5 = 140LL;
    v6 = 180LL;
    v7 = 160LL;
LABEL_3:
    *(_OWORD *)(a3 + 40) = *(_OWORD *)(v6 + a2);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(v6 + a2 + 16);
    *(_OWORD *)a3 = *(_OWORD *)(v5 + a2);
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(v5 + a2 + 16);
    *(_OWORD *)(a3 + 20) = *(_OWORD *)(v7 + a2);
    *(_DWORD *)(a3 + 36) = *(_DWORD *)(v7 + a2 + 16);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 44) == 2 )
  {
    v6 = 200LL;
    v9 = *(_WORD *)(a1 + 716) & 4;
    v5 = (-(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFECuLL) + 180;
    v7 = v9 != 0 ? 180LL : 160LL;
    goto LABEL_3;
  }
  return 3221225485LL;
}
