/*
 * XREFs of ExpressInitializeNewCompatibilityPort @ 0x1C0060448
 * Callers:
 *     PciProcessNewDevice @ 0x1C0044590 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C001DA68 (ExpressDestroyCompatibilityPort.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C00602C4 (ExpressCompatibilitySaveExtendedCapabilities.c)
 */

__int64 __fastcall ExpressInitializeNewCompatibilityPort(__int64 a1, _RTL_BITMAP *a2)
{
  PVOID PoolWithTag; // rax
  __int64 v5; // rdi
  unsigned int v7; // r8d
  int v8; // eax
  int v9; // ecx
  unsigned __int16 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x98uLL, 0x42696350u);
  v5 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x98uLL);
    *(_QWORD *)(v5 + 8) = a1;
    v7 = *(unsigned __int8 *)(a1 + 60) + 2;
    *(_QWORD *)(a1 + 192) = v5;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, v7, 2u);
    if ( (v10 & 0xF) != 0 )
    {
      *(_DWORD *)v5 = (v10 >> 4) & 0xF;
      PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 16), *(unsigned __int8 *)(a1 + 60) + 8, 2u);
      PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 20), *(unsigned __int8 *)(a1 + 60) + 4, 4u);
      v8 = (*(_DWORD *)(v5 + 36) ^ (*(_DWORD *)(v5 + 20) >> 15)) & 1;
      *(_BYTE *)(v5 + 24) = 0;
      *(_DWORD *)(v5 + 36) ^= v8;
      if ( *(_DWORD *)v5 <= 7u )
      {
        v9 = 163;
        if ( _bittest(&v9, *(_DWORD *)v5) )
        {
          *(_BYTE *)(v5 + 24) = 1;
          PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 28), *(unsigned __int8 *)(a1 + 60) + 12, 4u);
          PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 32), *(unsigned __int8 *)(a1 + 60) + 16, 2u);
          PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 34), *(unsigned __int8 *)(a1 + 60) + 18, 2u);
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 1400LL) & 0x10000) != 0 )
        ExpressCompatibilitySaveExtendedCapabilities(v5, a2);
      return 0LL;
    }
    else
    {
      ExpressDestroyCompatibilityPort((_QWORD *)v5);
      return 3221225628LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1480) |= 0x10u;
    return 3221225626LL;
  }
}
