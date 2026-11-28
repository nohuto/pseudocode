/*
 * XREFs of PciProgramMsiInterrupt @ 0x1C000C92C
 * Callers:
 *     PciProgramInterruptResource @ 0x1C000D0F0 (PciProgramInterruptResource.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     PciProcessInterruptMessageData @ 0x1C000F440 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramMsiInterrupt(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int64 result; // rax
  unsigned int v10; // r8d
  unsigned __int8 *v11; // rdx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  unsigned int v16; // r8d
  unsigned __int8 *v17; // rdx
  unsigned __int8 v18[4]; // [rsp+30h] [rbp-69h] BYREF
  int v19; // [rsp+34h] [rbp-65h] BYREF
  __int128 v20; // [rsp+38h] [rbp-61h] BYREF
  __int64 v21; // [rsp+48h] [rbp-51h] BYREF
  __int64 v22; // [rsp+50h] [rbp-49h] BYREF
  __int64 v23; // [rsp+60h] [rbp-39h] BYREF
  __int128 v24; // [rsp+68h] [rbp-31h]
  __int128 v25; // [rsp+78h] [rbp-21h]
  __int128 v26; // [rsp+88h] [rbp-11h]
  __int128 v27; // [rsp+98h] [rbp-1h]
  __int128 v28; // [rsp+A8h] [rbp+Fh]
  __int64 v29; // [rsp+B8h] [rbp+1Fh]

  v2 = *(_OWORD *)(a2 + 32);
  v23 = 1LL;
  v22 = 0LL;
  v20 = 0LL;
  v4 = *(_OWORD *)(a2 + 16);
  v21 = 0LL;
  v25 = v2;
  v5 = *(_OWORD *)(a2 + 64);
  *(_WORD *)v18 = 0;
  v24 = v4;
  v19 = 0;
  v7 = *(_OWORD *)(a2 + 48);
  v27 = v5;
  *(_QWORD *)&v5 = *(_QWORD *)(a2 + 96);
  v26 = v7;
  v8 = *(_OWORD *)(a2 + 80);
  v29 = v5;
  v28 = v8;
  result = PciProcessInterruptMessageData(a1, (unsigned int)&v23, 0, (unsigned int)&v22, (__int64)&v19);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v20 + 2, *(unsigned __int8 *)(a1 + 56) + 2, 2u);
    v10 = *(unsigned __int8 *)(a1 + 56) + 4;
    DWORD1(v20) = v22;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v20 + 4, v10, 4u);
    v11 = (unsigned __int8 *)&v20 + 8;
    v12 = *(unsigned __int8 *)(a1 + 56) + 8;
    if ( SBYTE2(v20) < 0 )
    {
      DWORD2(v20) = HIDWORD(v22);
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v20 + 8, v12, 4u);
      v11 = (unsigned __int8 *)&v20 + 12;
      v14 = *(unsigned __int8 *)(a1 + 56);
      WORD6(v20) = v19;
      v12 = v14 + 12;
    }
    else
    {
      WORD4(v20) = v19;
    }
    PciWriteDeviceConfig(a1, v11, v12, 2u);
    if ( (WORD1(v20) & 0x100) != 0 )
    {
      v15 = *(unsigned __int8 *)(a1 + 56);
      if ( (SBYTE2(v20) & 0x80u) == 0 )
      {
        HIDWORD(v20) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = v15 + 12;
        v17 = (unsigned __int8 *)&v20 + 12;
      }
      else
      {
        LODWORD(v21) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = v15 + 16;
        v17 = (unsigned __int8 *)&v21;
      }
      PciWriteDeviceConfig(a1, v17, v16, 4u);
    }
    v13 = *(unsigned __int8 *)(a1 + 56) + 2;
    WORD1(v20) = WORD1(v20) & 0xFF8F | (16 * (*(_BYTE *)(a2 + 8) & 7)) | 1;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v20 + 2, v13, 2u);
    if ( (*(_DWORD *)(a1 + 1424) & 0x200000) != 0 )
    {
      PciReadDeviceConfig(a1, v18, 4u, 2u);
      *(_WORD *)v18 &= ~0x400u;
      PciWriteDeviceConfig(a1, v18, 4u, 2u);
    }
    return 0LL;
  }
  return result;
}
