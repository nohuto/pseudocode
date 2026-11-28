/*
 * XREFs of PciProgramMsiInterrupt @ 0x1C0005454
 * Callers:
 *     PciProgramInterruptResource @ 0x1C0004C40 (PciProgramInterruptResource.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     PciProcessInterruptMessageData @ 0x1C0009920 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramMsiInterrupt(__int64 a1, __int64 a2)
{
  __int128 v3; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int64 result; // rax
  __int64 v9; // r8
  int *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // r8d
  int v14; // r8d
  __int64 v15; // r8
  int *v16; // rdx
  _WORD v17[5]; // [rsp+30h] [rbp-69h] BYREF
  __int16 v18; // [rsp+3Ah] [rbp-5Fh] BYREF
  int v19; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v20; // [rsp+40h] [rbp-59h] BYREF
  int v21; // [rsp+44h] [rbp-55h] BYREF
  int v22; // [rsp+48h] [rbp-51h] BYREF
  __int16 v23; // [rsp+50h] [rbp-49h] BYREF
  _DWORD v24[2]; // [rsp+58h] [rbp-41h] BYREF
  int v25; // [rsp+60h] [rbp-39h] BYREF
  __int128 v26; // [rsp+68h] [rbp-31h]
  __int128 v27; // [rsp+78h] [rbp-21h]
  __int128 v28; // [rsp+88h] [rbp-11h]
  __int128 v29; // [rsp+98h] [rbp-1h]
  __int128 v30; // [rsp+A8h] [rbp+Fh]
  __int64 v31; // [rsp+B8h] [rbp+1Fh]

  v3 = *(_OWORD *)(a2 + 32);
  v26 = *(_OWORD *)(a2 + 16);
  v5 = *(_OWORD *)(a2 + 48);
  v25 = 1;
  v27 = v3;
  v6 = *(_OWORD *)(a2 + 64);
  v28 = v5;
  v7 = *(_OWORD *)(a2 + 80);
  v29 = v6;
  *(_QWORD *)&v6 = *(_QWORD *)(a2 + 96);
  v30 = v7;
  v31 = v6;
  result = PciProcessInterruptMessageData(a1, (unsigned int)&v25, 0, (unsigned int)v24, (__int64)&v23);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, &v18, (unsigned int)*(unsigned __int8 *)(a1 + 52) + 2, 2LL);
    v9 = (unsigned int)*(unsigned __int8 *)(a1 + 52) + 4;
    v19 = v24[0];
    PciWriteDeviceConfig(a1, &v19, v9, 4LL);
    v10 = &v20;
    v11 = (unsigned int)*(unsigned __int8 *)(a1 + 52) + 8;
    if ( (v18 & 0x80u) != 0 )
    {
      v20 = v24[1];
      PciWriteDeviceConfig(a1, &v20, v11, 4LL);
      v10 = &v21;
      v13 = *(unsigned __int8 *)(a1 + 52);
      LOWORD(v21) = v23;
      v11 = (unsigned int)(v13 + 12);
    }
    else
    {
      LOWORD(v20) = v23;
    }
    PciWriteDeviceConfig(a1, v10, v11, 2LL);
    if ( (v18 & 0x100) != 0 )
    {
      v14 = *(unsigned __int8 *)(a1 + 52);
      if ( (v18 & 0x80u) == 0 )
      {
        v21 = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v15 = (unsigned int)(v14 + 12);
        v16 = &v21;
      }
      else
      {
        v22 = ~((1 << (1 << *(_BYTE *)(a2 + 8))) - 1);
        v15 = (unsigned int)(v14 + 16);
        v16 = &v22;
      }
      PciWriteDeviceConfig(a1, v16, v15, 4LL);
    }
    v12 = (unsigned int)*(unsigned __int8 *)(a1 + 52) + 2;
    v18 = v18 & 0xFF8F | (16 * (*(_BYTE *)(a2 + 8) & 7)) | 1;
    PciWriteDeviceConfig(a1, &v18, v12, 2LL);
    if ( (*(_DWORD *)(a1 + 1344) & 0x200000) != 0 )
    {
      PciReadDeviceConfig(a1, v17, 4LL, 2LL);
      v17[0] &= ~0x400u;
      PciWriteDeviceConfig(a1, v17, 4LL, 2LL);
    }
    return 0LL;
  }
  return result;
}
