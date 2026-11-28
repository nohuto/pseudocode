/*
 * XREFs of ExpressInitializeNewCompatibilityPort @ 0x1C005ABA4
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C0019850 (ExpressDestroyCompatibilityPort.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C005AA6C (ExpressCompatibilitySaveExtendedCapabilities.c)
 */

__int64 __fastcall ExpressInitializeNewCompatibilityPort(__int64 a1)
{
  PVOID PoolWithTag; // rax
  __int64 v3; // rdi
  unsigned int v5; // r8d
  int v6; // eax
  int v7; // ecx
  unsigned __int16 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x50uLL, 0x42696350u);
  v3 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x50uLL);
    *(_QWORD *)(v3 + 8) = a1;
    v5 = *(unsigned __int8 *)(a1 + 60) + 2;
    *(_QWORD *)(a1 + 176) = v3;
    PciReadDeviceConfig(a1, &v8, v5, 2u);
    if ( (v8 & 0xF) != 0 )
    {
      *(_DWORD *)v3 = (v8 >> 4) & 0xF;
      PciReadDeviceConfig(a1, (void *)(v3 + 16), *(unsigned __int8 *)(a1 + 60) + 8, 2u);
      PciReadDeviceConfig(a1, (void *)(v3 + 20), *(unsigned __int8 *)(a1 + 60) + 4, 4u);
      v6 = (*(_DWORD *)(v3 + 36) ^ (*(_DWORD *)(v3 + 20) >> 15)) & 1;
      *(_BYTE *)(v3 + 24) = 0;
      *(_DWORD *)(v3 + 36) ^= v6;
      if ( *(_DWORD *)v3 <= 7u )
      {
        v7 = 163;
        if ( _bittest(&v7, *(_DWORD *)v3) )
        {
          *(_BYTE *)(v3 + 24) = 1;
          PciReadDeviceConfig(a1, (void *)(v3 + 28), *(unsigned __int8 *)(a1 + 60) + 12, 4u);
          PciReadDeviceConfig(a1, (void *)(v3 + 32), *(unsigned __int8 *)(a1 + 60) + 16, 2u);
          PciReadDeviceConfig(a1, (void *)(v3 + 34), *(unsigned __int8 *)(a1 + 60) + 18, 2u);
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8) + 1384LL) & 0x10000) != 0 )
        ExpressCompatibilitySaveExtendedCapabilities(v3);
      return 0LL;
    }
    else
    {
      ExpressDestroyCompatibilityPort((_QWORD *)v3);
      return 3221225628LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1460) |= 0x10u;
    return 3221225626LL;
  }
}
