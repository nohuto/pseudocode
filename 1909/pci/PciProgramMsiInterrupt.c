/*
 * XREFs of PciProgramMsiInterrupt @ 0x1C000429C
 * Callers:
 *     PciProgramInterruptResource @ 0x1C0003780 (PciProgramInterruptResource.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciProcessInterruptMessageData @ 0x1C000B910 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramMsiInterrupt(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v8; // xmm0
  __int64 result; // rax
  __int64 v10; // r8
  char *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // r8d
  int v15; // r8d
  __int64 v16; // r8
  char *v17; // rdx
  __int16 v18; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19; // [rsp+38h] [rbp-61h] BYREF
  __int64 v20; // [rsp+40h] [rbp-59h] BYREF
  __int64 v21; // [rsp+48h] [rbp-51h] BYREF
  __int16 v22; // [rsp+50h] [rbp-49h] BYREF
  __int64 v23; // [rsp+58h] [rbp-41h] BYREF
  __int64 v24; // [rsp+60h] [rbp-39h] BYREF
  __int128 v25; // [rsp+68h] [rbp-31h]
  __int128 v26; // [rsp+78h] [rbp-21h]
  __int128 v27; // [rsp+88h] [rbp-11h]
  __int128 v28; // [rsp+98h] [rbp-1h]
  __int128 v29; // [rsp+A8h] [rbp+Fh]
  __int64 v30; // [rsp+B8h] [rbp+1Fh]

  v2 = *(_OWORD *)(a2 + 16);
  v23 = 0LL;
  v3 = *(_OWORD *)(a2 + 32);
  v19 = 0LL;
  v25 = v2;
  v20 = 0LL;
  v5 = *(_OWORD *)(a2 + 48);
  v21 = 0LL;
  v26 = v3;
  v6 = *(_OWORD *)(a2 + 64);
  v24 = 1LL;
  v27 = v5;
  v8 = *(_OWORD *)(a2 + 80);
  v28 = v6;
  *(_QWORD *)&v6 = *(_QWORD *)(a2 + 96);
  v29 = v8;
  v30 = v6;
  result = PciProcessInterruptMessageData(a1, (unsigned int)&v24, 0, (unsigned int)&v23, (__int64)&v22);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, (char *)&v19 + 2, (unsigned int)*(unsigned __int8 *)(a1 + 56) + 2, 2LL);
    v10 = (unsigned int)*(unsigned __int8 *)(a1 + 56) + 4;
    HIDWORD(v19) = v23;
    PciWriteDeviceConfig(a1, (char *)&v19 + 4, v10);
    v11 = (char *)&v20;
    v12 = (unsigned int)*(unsigned __int8 *)(a1 + 56) + 8;
    if ( (v19 & 0x800000) != 0 )
    {
      LODWORD(v20) = HIDWORD(v23);
      PciWriteDeviceConfig(a1, &v20, v12);
      v11 = (char *)&v20 + 4;
      v14 = *(unsigned __int8 *)(a1 + 56);
      WORD2(v20) = v22;
      v12 = (unsigned int)(v14 + 12);
    }
    else
    {
      LOWORD(v20) = v22;
    }
    PciWriteDeviceConfig(a1, v11, v12);
    if ( (v19 & 0x1000000) != 0 )
    {
      v15 = *(unsigned __int8 *)(a1 + 56);
      if ( (v19 & 0x800000) == 0 )
      {
        HIDWORD(v20) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = (unsigned int)(v15 + 12);
        v17 = (char *)&v20 + 4;
      }
      else
      {
        LODWORD(v21) = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v16 = (unsigned int)(v15 + 16);
        v17 = (char *)&v21;
      }
      PciWriteDeviceConfig(a1, v17, v16);
    }
    v13 = (unsigned int)*(unsigned __int8 *)(a1 + 56) + 2;
    WORD1(v19) = WORD1(v19) & 0xFF8F | (16 * (*(_BYTE *)(a2 + 8) & 7)) | 1;
    PciWriteDeviceConfig(a1, (char *)&v19 + 2, v13);
    if ( (*(_DWORD *)(a1 + 1408) & 0x200000) != 0 )
    {
      PciReadDeviceConfig(a1, &v18, 4LL, 2LL);
      v18 &= ~0x400u;
      PciWriteDeviceConfig(a1, &v18, 4LL);
    }
    return 0LL;
  }
  return result;
}
