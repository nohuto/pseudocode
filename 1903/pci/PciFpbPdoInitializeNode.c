/*
 * XREFs of PciFpbPdoInitializeNode @ 0x1C005C494
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciFpbFdoInitializeNode @ 0x1C005BE98 (PciFpbFdoInitializeNode.c)
 *     PciFpbPdopGetBestMemoryVectorGranularity @ 0x1C005C6D0 (PciFpbPdopGetBestMemoryVectorGranularity.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C005CE58 (PciFpbInitializeResourceDescriptor.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C00629E0 (PciUnconfigureTraditionalBusNumber.c)
 */

__int64 __fastcall PciFpbPdoInitializeNode(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // ebx
  _DWORD v6[24]; // [rsp+20h] [rbp-98h] BYREF
  _DWORD v7[10]; // [rsp+80h] [rbp-38h] BYREF

  memset(v7, 0, 0x24uLL);
  result = (__int64)memset((void *)(a1 + 1552), 0, 0xE8uLL);
  if ( *(_BYTE *)(a1 + 61) )
  {
    if ( *(_BYTE *)(a1 + 48) == 1 )
    {
      v3 = *(_QWORD *)(a1 + 128);
      if ( (*(_DWORD *)(v3 + 1184) & 1) != 0 || (result = PciFpbFdoInitializeNode(v3, 0LL), (int)result >= 0) )
      {
        PciReadDeviceConfig(a1, v7, *(unsigned __int8 *)(a1 + 61), 0x24u);
        v4 = v7[1];
        v5 = 0;
        *(_QWORD *)(a1 + 1552) = a1;
        result = *(_QWORD *)(a1 + 128) + 992LL;
        *(_QWORD *)(a1 + 1560) = result;
        if ( (v4 & 1) != 0 )
        {
          result = ((unsigned int)v4 >> 8) & 7;
          if ( (((unsigned int)v4 >> 8) & 7) != 0 && (_DWORD)result != 2 && (_DWORD)result != 5 )
            return result;
          if ( (_DWORD)result )
          {
            if ( (_DWORD)result == 2 )
              v5 = 3;
          }
          else
          {
            v5 = 5;
          }
          v5 = (v5 << 8) | 0x51;
        }
        if ( (v4 & 2) != 0 )
        {
          LOBYTE(v4) = 1;
          result = PciFpbPdopGetBestMemoryVectorGranularity(v4, a1 + 1552, v6);
          if ( (int)result < 0 )
            return result;
          LOBYTE(v4) = v7[1];
          result = v7[1] & 0x70000;
          if ( (unsigned int)result > 0x40000 )
            return result;
          result = ((v6[0] & 0xF) << 16) | 0x8002u;
          v5 |= result;
        }
        if ( (v4 & 4) == 0 )
          goto LABEL_22;
        result = PciFpbPdopGetBestMemoryVectorGranularity(0LL, a1 + 1552, v6);
        if ( (int)result >= 0 )
        {
          result = v7[1] & 0x7000000;
          if ( (unsigned int)result <= 0x5000000 )
          {
            result = ((v6[0] & 0xF) << 24) | 0x800004u;
            v5 |= result;
LABEL_22:
            if ( (v5 & 7) != 0 )
            {
              *(_DWORD *)(a1 + 1612) = v5;
              PciReadDeviceConfig(a1, (void *)(a1 + 1568), *(unsigned __int8 *)(a1 + 61), 0x24u);
              PciFpbInitializeResourceDescriptor(1LL, a1 + 1616);
              PciFpbInitializeResourceDescriptor(2LL, a1 + 1672);
              PciFpbInitializeResourceDescriptor(3LL, a1 + 1728);
              PciUnconfigureTraditionalBusNumber(a1);
              memset(&v6[4], 0, 0x48uLL);
              PciWriteDeviceConfig(a1, (__int64)&v6[12], 0x20u, 16);
              result = 0x20000000000LL;
              _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x20000000000uLL);
              *(_DWORD *)(a1 + 1604) |= 1u;
            }
          }
        }
      }
    }
  }
  return result;
}
