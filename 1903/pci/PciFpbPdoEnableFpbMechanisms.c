/*
 * XREFs of PciFpbPdoEnableFpbMechanisms @ 0x1C0019F30
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C0003A30 (PciRestoreDeviceRegisters.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C001AB74 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

__int64 __fastcall PciFpbPdoEnableFpbMechanisms(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edx
  unsigned int v4; // edx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned __int64 v9; // r8
  _DWORD v10[10]; // [rsp+20h] [rbp-38h] BYREF

  result = (__int64)memset(v10, 0, 0x24uLL);
  v3 = *(_DWORD *)(a1 + 60);
  if ( (v3 & 1) != 0 )
  {
    v4 = (*(_DWORD *)(a1 + 60) & 0xF00 | 0x10u) >> 4;
    *(_DWORD *)(a1 + 24) = v4;
    v5 = *(_QWORD *)a1;
    v10[2] = v4;
    result = PciWriteDeviceConfig(v5, (__int64)&v10[2], (unsigned int)*(unsigned __int8 *)(v5 + 61) + 8, 4);
    v3 = *(_DWORD *)(a1 + 60);
  }
  if ( (v3 & 2) != 0 )
  {
    v6 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2LL, HIWORD(v3) & 0xF, 0LL);
    v10[4] = ((*(_DWORD *)(a1 + 60) & 0xF0000 | 0x1000u) >> 12) | -v6 & (v6
                                                                       + *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8)
                                                                                                 + 8LL)
                                                                                   + 704LL)
                                                                       - 1) & 0xFFF00001;
    *(_DWORD *)(a1 + 32) = v10[4];
    result = PciWriteDeviceConfig(
               *(_QWORD *)a1,
               (__int64)&v10[4],
               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 16,
               4);
    v3 = *(_DWORD *)(a1 + 60);
  }
  if ( (v3 & 4) != 0 )
  {
    v7 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3LL, HIBYTE(v3) & 0xF, 0LL);
    v8 = (*(_DWORD *)(a1 + 60) & 0xF000000 | 0x100000u) >> 20;
    v9 = ~(v7 - 1) & (v7 + *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 712LL) - 1LL);
    LODWORD(v7) = ~(v7 - 1) & (v7 + *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 712LL) - 1);
    v9 >>= 32;
    *(_DWORD *)(a1 + 40) = v9;
    v10[6] = v9;
    v10[5] = v7 & 0xF0000000 | v8;
    PciWriteDeviceConfig(*(_QWORD *)a1, (__int64)&v10[6], *(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 24, 4);
    *(_DWORD *)(a1 + 36) = v10[5];
    return PciWriteDeviceConfig(
             *(_QWORD *)a1,
             (__int64)&v10[5],
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 20,
             4);
  }
  return result;
}
