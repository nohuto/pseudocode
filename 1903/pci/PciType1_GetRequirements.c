/*
 * XREFs of PciType1_GetRequirements @ 0x1C00047E0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciGetLengthFromBar @ 0x1C0008540 (PciGetLengthFromBar.c)
 *     PciType1_PrefetchMemoryLimit @ 0x1C000D31C (PciType1_PrefetchMemoryLimit.c)
 *     PciType1_PrefetchMemoryBase @ 0x1C000D3E4 (PciType1_PrefetchMemoryBase.c)
 *     PciRequirementFromRomBar @ 0x1C000D414 (PciRequirementFromRomBar.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // r12d
  char v8; // r15
  __int64 v9; // r10
  unsigned int v10; // r11d
  int v11; // edx
  unsigned int v12; // edx
  int v13; // r8d
  unsigned int v14; // r8d
  int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  ULONGLONG MaximumAddress; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r9
  UCHAR v26; // r13
  __int64 v27; // rcx
  ULONGLONG LengthFromBar; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v29; // r10
  unsigned __int64 v30; // r11
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  _QWORD v34[10]; // [rsp+30h] [rbp-69h] BYREF
  _DWORD v35[20]; // [rsp+80h] [rbp-19h] BYREF

  memset(v35, 0, 0x48uLL);
  memset(v34, 0, 0x48uLL);
  memset((void *)(a1 + 472), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, &v35[4], 16LL, 8LL);
  v34[2] = -1LL;
  PciWriteDeviceConfig(a1, &v34[2], 16LL);
  PciReadDeviceConfig(a1, &v34[2], 16LL, 8LL);
  PciWriteDeviceConfig(a1, &v35[4], 16LL);
  PciReadDeviceConfig(a1, &v35[7], 28LL, 2LL);
  WORD2(v34[3]) = -1;
  PciWriteDeviceConfig(a1, (char *)&v34[3] + 4, 28LL);
  PciReadDeviceConfig(a1, (char *)&v34[3] + 4, 28LL, 2LL);
  PciWriteDeviceConfig(a1, &v35[7], 28LL);
  PciReadDeviceConfig(a1, &v35[8], 32LL, 20LL);
  memset(&v34[4], 255, 20);
  PciWriteDeviceConfig(a1, &v34[4], 32LL);
  PciReadDeviceConfig(a1, &v34[4], 32LL, 20LL);
  PciWriteDeviceConfig(a1, &v35[8], 32LL);
  PciReadDeviceConfig(a1, &v35[14], 56LL, 4LL);
  LODWORD(v34[7]) = -1;
  PciWriteDeviceConfig(a1, &v34[7], 56LL);
  PciReadDeviceConfig(a1, &v34[7], 56LL, 4LL);
  PciWriteDeviceConfig(a1, &v35[14], 56LL);
  v5 = 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = v5 ? 0 : *((_DWORD *)&v34[2] + v6);
    v8 = 0;
    v9 = a2 + 32LL * v5;
    v10 = *((_DWORD *)&v34[2] + v5);
    if ( (v10 & 0xFFFFFFFE) != 0 )
      break;
    *(_WORD *)v9 = 0;
    *(_WORD *)(v9 + 4) = 0;
LABEL_6:
    ++v5;
    if ( ++v6 >= 3 )
    {
      v11 = LOBYTE(v35[7]) << 8;
      if ( (v35[7] & 1) != 0 )
        v11 |= LOWORD(v35[12]) << 16;
      v12 = v11 & 0xFFFFF000;
      v13 = BYTE1(v35[7]) << 8;
      if ( (v35[7] & 0x100) != 0 )
        v13 |= HIWORD(v35[12]) << 16;
      v14 = v13 | 0xFFF;
      v15 = BYTE5(v34[3]) << 8;
      if ( (v34[3] & 0x10000000000LL) != 0 )
        v15 |= WORD1(v34[6]) << 16;
      v16 = v15 | 0xFFF;
      if ( (v16 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 289) = 257;
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v16;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v12 <= v14 || *(_BYTE *)(a1 + 60) && (PciSystemWideHackFlags & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1408) & 0x2000000) != 0 && v14 > v12 )
            *(_DWORD *)(a2 + 300) = v14 - v12 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 296) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 288) = 0;
        *(_WORD *)(a2 + 292) = 0;
      }
      v17 = (LOWORD(v35[8]) << 16) & 0xFFF00000;
      v18 = (HIWORD(v35[8]) << 16) | 0xFFFFF;
      v19 = (WORD1(v34[4]) << 16) | 0xFFFFFu;
      if ( ((WORD1(v34[4]) << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v19;
        if ( v17 <= v18 || *(_BYTE *)(a1 + 60) && (PciSystemWideHackFlags & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1408) & 0x2000000) != 0 && v18 > v17 )
            *(_DWORD *)(a2 + 236) = v18 - v17 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 232) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 224) = 0;
        *(_WORD *)(a2 + 228) = 0;
      }
      v20 = PciType1_PrefetchMemoryBase(v35);
      PciType1_PrefetchMemoryLimit(v35, v20);
      MaximumAddress = PciType1_PrefetchMemoryLimit(v34, v21);
      if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) != 0 )
      {
        *(_WORD *)(a2 + 257) = 259;
        *(_WORD *)(a2 + 260) = 68;
        *(_DWORD *)(a2 + 268) = 0x100000;
        *(_QWORD *)(a2 + 272) = 0LL;
        *(_QWORD *)(a2 + 280) = MaximumAddress;
        if ( v23 > v24 && (!*(_BYTE *)(a1 + 60) || (PciSystemWideHackFlags & 0x400) == 0) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return PciRequirementFromRomBar(LODWORD(v34[7]), v35[14], a2 + 192);
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1408) & 0x2000000) == 0
          || v24 <= v23
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v24 - v23 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return PciRequirementFromRomBar(LODWORD(v34[7]), v35[14], a2 + 192);
        }
      }
      *(_WORD *)(a2 + 256) = 0;
      *(_WORD *)(a2 + 260) = 0;
      return PciRequirementFromRomBar(LODWORD(v34[7]), v35[14], a2 + 192);
    }
  }
  if ( (v10 & 1) != 0 )
  {
    *(_BYTE *)(v9 + 1) = 1;
    v26 = 1;
    *(_WORD *)(v9 + 4) = 305;
  }
  else
  {
    *(_BYTE *)(v9 + 1) = 3;
    v26 = 3;
    *(_WORD *)(v9 + 4) = 128;
    if ( (v10 & 8) != 0 )
      *(_WORD *)(v9 + 4) = 132;
  }
  *(_BYTE *)(v9 + 2) = 1;
  if ( v26 == 3 && (v10 & 6) == 4 )
    v27 = v7;
  else
    v27 = 0LL;
  LengthFromBar = PciGetLengthFromBar(v27, v10, 128LL, v4);
  v31 = v30;
  if ( v26 == 3 )
  {
    v32 = v30 & 6;
    if ( v32 == 4 )
    {
      v8 = 1;
      v31 = ((unsigned __int64)v7 << 32) | v30;
    }
    else if ( v32 == 2 )
    {
      v31 = v30 & 0xFFFFF;
    }
  }
  if ( RtlIoEncodeMemIoResource(v29, v26, LengthFromBar, LengthFromBar, 0LL, v31 | (LengthFromBar - 1)) >= 0 )
  {
    if ( v8 )
    {
      ++v5;
      ++v6;
      v33 = 32LL * v5;
      *(_WORD *)(v33 + a2) = 0;
      *(_WORD *)(v33 + a2 + 4) = 0;
    }
    goto LABEL_6;
  }
  return 3221225473LL;
}
