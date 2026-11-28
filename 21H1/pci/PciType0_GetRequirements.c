/*
 * XREFs of PciType0_GetRequirements @ 0x1C000B250
 * Callers:
 *     <none>
 * Callees:
 *     PciRequirementFromRomBar @ 0x1C0005658 (PciRequirementFromRomBar.c)
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     PciGetRequirementsForVfs @ 0x1C0010A00 (PciGetRequirementsForVfs.c)
 *     PciGetLengthFromBar @ 0x1C0010B50 (PciGetLengthFromBar.c)
 *     memset @ 0x1C0011980 (memset.c)
 */

__int64 __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  __m128i si128; // xmm0
  unsigned int v5; // ebx
  unsigned int v6; // r11d
  char v7; // si
  __int64 v8; // rdi
  __int64 v9; // r10
  char v10; // cl
  __int16 v11; // ax
  __int64 result; // rax
  UCHAR v13; // dl
  int v14; // eax
  __int64 v15; // rcx
  ULONGLONG LengthFromBar; // r8
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // rax
  __int16 v21; // ax
  _OWORD v22[10]; // [rsp+30h] [rbp-C8h] BYREF

  memset(&v22[5], 0, 0x48uLL);
  memset(v22, 0, 0x48uLL);
  memset((void *)(a1 + 488), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, &v22[6], 16LL, 24LL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *(_QWORD *)&v22[2] = si128.m128i_i64[0];
  v22[1] = si128;
  PciWriteDeviceConfig(a1, &v22[1], 16LL, 24LL);
  PciReadDeviceConfig(a1, &v22[1], 16LL, 24LL);
  PciWriteDeviceConfig(a1, &v22[6], 16LL, 24LL);
  PciReadDeviceConfig(a1, &v22[8], 48LL, 4LL);
  LODWORD(v22[3]) = -1;
  PciWriteDeviceConfig(a1, &v22[3], 48LL, 4LL);
  PciReadDeviceConfig(a1, &v22[3], 48LL, 4LL);
  PciWriteDeviceConfig(a1, &v22[8], 48LL, 4LL);
  if ( *(_BYTE *)(a1 + 41) != 1 || *(_BYTE *)(a1 + 42) != 1 || (v5 = 4, (*(_BYTE *)(a1 + 43) & 5) == 5) )
    v5 = 0;
  do
  {
    if ( v5 >= 5 )
      v6 = 0;
    else
      v6 = *((_DWORD *)&v22[1] + v5 + 1);
    v7 = 0;
    v8 = a2 + 32LL * v5;
    v9 = *((unsigned int *)&v22[1] + v5);
    v10 = 0;
    if ( (v9 & 0xFFFFFFFE) == 0 )
    {
      *(_WORD *)v8 = 0;
      *(_WORD *)(v8 + 4) = 0;
      goto LABEL_7;
    }
    if ( (v9 & 1) != 0 )
    {
      *(_BYTE *)(v8 + 1) = 1;
      v13 = 1;
      *(_WORD *)(v8 + 4) = 305;
    }
    else
    {
      *(_WORD *)(v8 + 4) = 128;
      v13 = 3;
      *(_BYTE *)(v8 + 1) = 3;
      if ( (v9 & 8) != 0 )
        *(_WORD *)(v8 + 4) = 132;
    }
    *(_BYTE *)(v8 + 2) = 1;
    if ( v13 == 3 && (v9 & 6) == 4 )
    {
      LengthFromBar = PciGetLengthFromBar(v6, (unsigned int)v9);
      v13 = 3;
      v17 = v18;
    }
    else
    {
      v14 = -4;
      if ( (v9 & 1) == 0 )
        v14 = -16;
      v15 = (unsigned int)v9 & v14;
      LengthFromBar = (unsigned int)-(int)v15;
      if ( ((LengthFromBar - 1) & LengthFromBar) != 0 )
      {
        LengthFromBar = 4LL;
        if ( (v15 | 4) != v15 )
        {
          do
            LengthFromBar *= 2LL;
          while ( (LengthFromBar | v15) != v15 );
          v13 = *(_BYTE *)(v8 + 1);
        }
      }
      v17 = v9;
      if ( ((v13 - 3) & 0xFB) != 0 )
        goto LABEL_23;
    }
    v19 = v17 & 6;
    if ( v19 == 4 )
    {
      v7 = 1;
      v17 |= (unsigned __int64)v6 << 32;
    }
    else if ( v19 == 2 )
    {
      v17 &= 0xFFFFFu;
    }
LABEL_23:
    if ( RtlIoEncodeMemIoResource(
           (PIO_RESOURCE_DESCRIPTOR)(a2 + 32LL * v5),
           v13,
           LengthFromBar,
           LengthFromBar,
           0LL,
           v17 | (LengthFromBar - 1)) < 0 )
      return 3221225473LL;
    v10 = v7;
LABEL_7:
    v11 = *(_WORD *)(a1 + 36);
    if ( v11 == 21299 )
    {
      v21 = *(_WORD *)(a1 + 38);
      if ( v21 != -30480 && v21 != -30592 || *(_BYTE *)(v8 + 1) != 3 || *(_DWORD *)(v8 + 8) != 0x2000000 )
        goto LABEL_9;
      *(_DWORD *)(v8 + 8) = 0x4000000;
      v11 = *(_WORD *)(a1 + 36);
    }
    if ( v11 == 4115
      && *(_WORD *)(a1 + 38) == 160
      && v5 == 1
      && *(_BYTE *)(v8 + 1) == 1
      && *(_DWORD *)(v8 + 8) == 1024
      && (DWORD1(v22[6]) & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)v8 = 0;
      *(_WORD *)(v8 + 4) = 0;
    }
LABEL_9:
    if ( v10 && v5 != 5 )
    {
      v20 = 32LL * ++v5;
      *(_WORD *)(v20 + a2) = 0;
      *(_WORD *)(v20 + a2 + 4) = 0;
    }
    ++v5;
  }
  while ( v5 < 6 );
  result = PciRequirementFromRomBar(v22[3], v22[8], (_WORD *)(a2 + 192));
  if ( (int)result >= 0 )
    return PciGetRequirementsForVfs(a1, a2);
  return result;
}
