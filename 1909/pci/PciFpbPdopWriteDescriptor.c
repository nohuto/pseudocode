/*
 * XREFs of PciFpbPdopWriteDescriptor @ 0x1C001A930
 * Callers:
 *     PciFpbPdopProgramBusNumber @ 0x1C001A5AC (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopProgramMemory @ 0x1C001A610 (PciFpbPdopProgramMemory.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C001A180 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopGetVectorDataByRange @ 0x1C001A3E8 (PciFpbPdopGetVectorDataByRange.c)
 *     PciFpbPdopTranslateVectorSpaceIndexToAddress @ 0x1C001A718 (PciFpbPdopTranslateVectorSpaceIndexToAddress.c)
 *     PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask @ 0x1C001A86C (PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask.c)
 *     PciFpbPdopVectorSizeEncodingToVecotSizeInBits @ 0x1C001A8B8 (PciFpbPdopVectorSizeEncodingToVecotSizeInBits.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C001AB74 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

__int64 __fastcall PciFpbPdopWriteDescriptor(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v3; // r15d
  int v4; // r9d
  int v6; // r9d
  int v7; // r9d
  int v8; // r10d
  char v9; // dl
  unsigned int v10; // r11d
  char v11; // r9
  unsigned int v12; // r11d
  int v13; // r10d
  unsigned int v14; // esi
  unsigned int v15; // r14d
  unsigned int v16; // r12d
  __int64 result; // rax
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-3Ch] BYREF
  int v22; // [rsp+48h] [rbp-38h]
  unsigned int v23; // [rsp+4Ch] [rbp-34h] BYREF
  int v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  unsigned __int64 v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+48h] BYREF

  v3 = 0;
  v4 = *a3;
  v31 = 0;
  v20 = 0;
  v6 = v4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return 3221225485LL;
      LOBYTE(v8) = *(_BYTE *)(a1 + 23);
      v22 = 0x8000;
    }
    else
    {
      LOWORD(v8) = *(_WORD *)(a1 + 22);
      v22 = 0x4000;
    }
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 20) >> 8;
    v22 = 0;
  }
  v24 = PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask(v8 & 7);
  if ( !v24 )
    return 3221225485LL;
  v25 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v10, v9 & 0xF, &v20);
  if ( !v25 )
    return 3221225485LL;
  v26 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v12, v11 & 0xF, &v23);
  if ( !v26 )
    return 3221225485LL;
  v21 = 0;
  if ( !(unsigned int)PciFpbPdopVectorSizeEncodingToVecotSizeInBits(v13, (int *)&v21) )
    return 3221225485LL;
  v14 = 1;
  if ( v21 >= 5 )
    v14 = 1 << (v21 - 5);
  v15 = 1;
  if ( v23 > v20 )
    v15 = 1 << (v23 - v20);
  v16 = 0;
  if ( !v14 )
    return 0LL;
  while ( 1 )
  {
    result = PciFpbPdopTranslateVectorSpaceIndexToAddress(v3, v3 + 31, a2, v20, v15, &v28, &v27);
    if ( (int)result < 0 )
      break;
    PciFpbPdopGetVectorDataByRange((__int64)a3, v15, v28, v27, v26, v25, &v21);
    v23 = v22 | (unsigned __int8)(v24 & v16);
    *(_DWORD *)(a1 + 44) = v23;
    PciWriteDeviceConfig(*(_QWORD *)a1, (__int64)&v23, *(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 28, 4);
    v31 = 0;
    PciFpbPdoReadCapabilityByOffset((__int64 *)a1, 0x20u, 4u, &v31);
    v18 = v21;
    if ( v31 != v21 )
    {
      *(_DWORD *)(a1 + 48) = v21;
      v19 = *(_QWORD *)a1;
      v31 = v18;
      PciWriteDeviceConfig(v19, (__int64)&v31, *(unsigned __int8 *)(v19 + 61) + 32, 4);
    }
    ++v16;
    v3 += 32;
    if ( v16 >= v14 )
      return 0LL;
  }
  return result;
}
