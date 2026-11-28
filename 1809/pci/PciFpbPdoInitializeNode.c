/*
 * XREFs of PciFpbPdoInitializeNode @ 0x1C005A734
 * Callers:
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciFpbFdopInitializeNode @ 0x1C005A148 (PciFpbFdopInitializeNode.c)
 *     PciFpbPdopGetBestMemoryVectorGranularity @ 0x1C005A98C (PciFpbPdopGetBestMemoryVectorGranularity.c)
 *     PciFpbPdopUnconfigureTraditionalBusNumber @ 0x1C005AA3C (PciFpbPdopUnconfigureTraditionalBusNumber.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C005AFB4 (PciFpbInitializeResourceDescriptor.c)
 */

__int64 __fastcall PciFpbPdoInitializeNode(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // r8d
  int v7; // edx
  int v8; // ebx
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-49h] BYREF
  int v12; // [rsp+24h] [rbp-45h]
  int v13; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+54h] [rbp-15h]
  int v15; // [rsp+5Ch] [rbp-Dh]
  _BYTE v16[4]; // [rsp+80h] [rbp+17h] BYREF
  unsigned int v17; // [rsp+84h] [rbp+1Bh]

  v1 = a1 + 1496;
  result = (__int64)memset((void *)(a1 + 1496), 0, 0xE8uLL);
  if ( *(_BYTE *)(a1 + 57) )
  {
    if ( *(_BYTE *)(a1 + 44) == 1 )
    {
      v4 = *(_QWORD *)(a1 + 80);
      if ( (*(_DWORD *)(v4 + 1144) & 1) != 0 || (result = PciFpbFdopInitializeNode(v4, 0LL), (int)result >= 0) )
      {
        PciReadDeviceConfig(a1, v16, *(unsigned __int8 *)(a1 + 57), 0x24u);
        v6 = v17;
        v7 = 0;
        *(_QWORD *)v1 = a1;
        v8 = 0;
        result = *(_QWORD *)(a1 + 80) + 944LL;
        v12 = 0;
        *(_QWORD *)(v1 + 8) = result;
        if ( (v6 & 1) != 0 )
        {
          result = (v6 >> 8) & 7;
          if ( ((v6 >> 8) & 7) != 0 && (_DWORD)result != 2 && (_DWORD)result != 5 )
            return result;
          v9 = 0;
          if ( (_DWORD)result )
          {
            if ( (_DWORD)result == 2 )
              v9 = 3;
          }
          else
          {
            v9 = 5;
          }
          v5 = (unsigned int)(v9 << 8);
          v8 = v5 | 0x51;
          v7 = v5 | 0x51;
          v12 = v5 | 0x51;
        }
        if ( (v6 & 2) != 0 )
        {
          LOBYTE(v5) = 1;
          result = PciFpbPdopGetBestMemoryVectorGranularity(v5, v1, &v11);
          if ( (int)result < 0 )
            return result;
          LOBYTE(v6) = v17;
          result = v17 & 0x70000;
          if ( (unsigned int)result > 0x40000 )
            return result;
          result = v8 & 0xFFF08FFF;
          v8 = result | ((v11 & 0xF) << 16) | 0x8002;
          v7 = v8;
          v12 = v8;
        }
        if ( (v6 & 4) != 0 )
        {
          result = PciFpbPdopGetBestMemoryVectorGranularity(0LL, v1, &v11);
          if ( (int)result < 0 )
            return result;
          result = v17 & 0x7000000;
          if ( (unsigned int)result > 0x5000000 )
            return result;
          result = v8 & 0xF08FFFFF;
          LOBYTE(v8) = v8 | 4;
          v7 = result | ((v11 & 0xF) << 24) | 0x800004;
          v12 = v7;
        }
        if ( (v8 & 1) != 0 || (v8 & 2) != 0 || (v8 & 4) != 0 )
        {
          *(_DWORD *)(v1 + 60) = v7;
          PciReadDeviceConfig(a1, (void *)(v1 + 16), *(unsigned __int8 *)(a1 + 57), 0x24u);
          PciFpbInitializeResourceDescriptor(1LL, v1 + 64);
          PciFpbInitializeResourceDescriptor(2LL, v1 + 120);
          PciFpbInitializeResourceDescriptor(3LL, v1 + 176);
          PciFpbPdopUnconfigureTraditionalBusNumber(v1);
          v10 = *(_QWORD *)v1;
          v13 = 0;
          v14 = 0LL;
          v15 = 0;
          PciWriteDeviceConfig(v10, (__int64)&v13, 0x20u, 16);
          result = 0x20000000000LL;
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x20000000000uLL);
          *(_DWORD *)(v1 + 52) |= 1u;
        }
      }
    }
  }
  return result;
}
