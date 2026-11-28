/*
 * XREFs of PciFpbPdopWriteDescriptor @ 0x1C001A078
 * Callers:
 *     PciFpbPdopProgramBusNumber @ 0x1C0019D7C (PciFpbPdopProgramBusNumber.c)
 *     PciFpbPdopProgramMemory @ 0x1C0019DE0 (PciFpbPdopProgramMemory.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x1C0019950 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopGetVectorDataByRange @ 0x1C0019BB8 (PciFpbPdopGetVectorDataByRange.c)
 *     PciFpbPdopTranslateVectorSpaceIndexToAddress @ 0x1C0019EB0 (PciFpbPdopTranslateVectorSpaceIndexToAddress.c)
 *     PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask @ 0x1C0019FB4 (PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask.c)
 *     PciFpbPdopVectorSizeEncodingToVecotSizeInBits @ 0x1C001A000 (PciFpbPdopVectorSizeEncodingToVecotSizeInBits.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C001A2B8 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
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
  int v21; // [rsp+44h] [rbp-3Ch]
  unsigned int v22; // [rsp+48h] [rbp-38h] BYREF
  int v23; // [rsp+4Ch] [rbp-34h]
  unsigned int v24; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h]
  unsigned __int64 v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+48h] BYREF

  v3 = 0;
  v4 = *a3;
  v31 = 0;
  v6 = v4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return 3221225485LL;
      LOBYTE(v8) = *(_BYTE *)(a1 + 23);
      v21 = 0x8000;
    }
    else
    {
      LOWORD(v8) = *(_WORD *)(a1 + 22);
      v21 = 0x4000;
    }
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 20) >> 8;
    v21 = 0;
  }
  v23 = PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask(v8 & 7);
  if ( !v23 )
    return 3221225485LL;
  v25 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v10, v9 & 0xF, &v31);
  if ( !v25 )
    return 3221225485LL;
  v26 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v12, v11 & 0xF, &v22);
  if ( !v26 )
    return 3221225485LL;
  v20 = 0;
  if ( !(unsigned int)PciFpbPdopVectorSizeEncodingToVecotSizeInBits(v13, (int *)&v20) )
    return 3221225485LL;
  v14 = 1;
  if ( v20 >= 5 )
    v14 = 1 << (v20 - 5);
  v15 = 1;
  if ( v22 > v31 )
    v15 = 1 << (v22 - v31);
  v16 = 0;
  if ( !v14 )
    return 0LL;
  while ( 1 )
  {
    result = PciFpbPdopTranslateVectorSpaceIndexToAddress(v3, v3 + 31, a2, v31, v15, &v28, &v27);
    if ( (int)result < 0 )
      break;
    PciFpbPdopGetVectorDataByRange((__int64)a3, v15, v28, v27, v26, v25, &v24);
    v22 = v21 | (unsigned __int8)(v23 & v16);
    *(_DWORD *)(a1 + 44) = v22;
    PciWriteDeviceConfig(*(_QWORD *)a1, (__int64)&v22, *(unsigned __int8 *)(*(_QWORD *)a1 + 57LL) + 28, 4);
    v20 = 0;
    PciFpbPdoReadCapabilityByOffset((__int64 *)a1, 0x20u, 4u, &v20);
    v18 = v24;
    if ( v20 != v24 )
    {
      *(_DWORD *)(a1 + 48) = v24;
      v19 = *(_QWORD *)a1;
      v20 = v18;
      PciWriteDeviceConfig(v19, (__int64)&v20, *(unsigned __int8 *)(v19 + 57) + 32, 4);
    }
    ++v16;
    v3 += 32;
    if ( v16 >= v14 )
      return 0LL;
  }
  return result;
}
