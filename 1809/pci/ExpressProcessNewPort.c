/*
 * XREFs of ExpressProcessNewPort @ 0x1C004A9A8
 * Callers:
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressDestroyPort @ 0x1C0001B04 (ExpressDestroyPort.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     ExpressProcessPortRegisters @ 0x1C003F1B8 (ExpressProcessPortRegisters.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C004AAE4 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressUpdatePortLineage @ 0x1C004ABAC (ExpressUpdatePortLineage.c)
 *     ExpressValidateFabricTopology @ 0x1C004AC44 (ExpressValidateFabricTopology.c)
 *     ExpressAddIntegratedPortToRootComplex @ 0x1C004AF5C (ExpressAddIntegratedPortToRootComplex.c)
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v3; // rdi
  unsigned __int16 v4; // dx
  int updated; // esi
  int v6; // r9d
  struct _KEVENT *v8; // rbx

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x680uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x680uLL);
  v3[1] = a1;
  *(_QWORD *)(a1 + 136) = v3;
  PciReadDeviceConfig(v3[1], v3 + 5, *(unsigned __int8 *)(v3[1] + 56LL) + 2, 2u);
  v4 = *((_WORD *)v3 + 20);
  if ( (v4 & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1404) |= 1u;
    updated = -1073741668;
LABEL_20:
    v8 = *(struct _KEVENT **)(a1 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v8[5], Executive, 0, 0, 0LL);
    ExpressDestroyPort(v3);
    KeSetEvent(v8 + 5, 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)updated;
  }
  if ( (*(_QWORD *)(v3[1] + 1352LL) & 0x8000000000LL) != 0 )
  {
    v4 = v4 & 0xFFF0 | 2;
    *((_WORD *)v3 + 20) = v4;
  }
  *(_DWORD *)v3 = (v4 >> 4) & 0xF;
  updated = ExpressValidateFabricTopology(v3);
  if ( updated < 0 && ((*(_DWORD *)(a1 + 1352) & 0x20000) == 0 || v6 != 4 && (unsigned int)(v6 - 9) > 1) )
  {
    *(_DWORD *)(a1 + 1404) |= 2u;
    goto LABEL_20;
  }
  updated = ExpressUpdatePortLineage(v3);
  if ( updated < 0 )
    goto LABEL_20;
  updated = ExpressProcessPortRegisters((__int64)v3);
  if ( updated < 0 )
    goto LABEL_20;
  if ( (*(_DWORD *)(a1 + 1336) & 0x10000LL) != 0 )
  {
    updated = ExpressProcessExtendedPortCapabilities(v3);
    if ( updated < 0 )
    {
      *(_DWORD *)(v3[1] + 1404LL) |= 4u;
      goto LABEL_20;
    }
  }
  if ( (unsigned int)(*(_DWORD *)v3 - 9) <= 1 )
    ExpressAddIntegratedPortToRootComplex(v3[2], v3);
  return 0LL;
}
