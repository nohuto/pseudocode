/*
 * XREFs of PciType1_GetRequirements @ 0x1C0009500
 * Callers:
 *     <none>
 * Callees:
 *     PciGetLengthFromBar @ 0x1C00083BC (PciGetLengthFromBar.c)
 *     PciProbeDeviceConfig @ 0x1C0009870 (PciProbeDeviceConfig.c)
 *     PciType1_PrefetchMemoryLimit @ 0x1C0009A20 (PciType1_PrefetchMemoryLimit.c)
 *     PciRequirementFromRomBar @ 0x1C0009A50 (PciRequirementFromRomBar.c)
 *     PciType1_PrefetchMemoryBase @ 0x1C0009A8C (PciType1_PrefetchMemoryBase.c)
 *     memset @ 0x1C000C440 (memset.c)
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int v5; // esi
  unsigned int v6; // r12d
  char v7; // r14
  __int64 v8; // r10
  int v9; // r11d
  int v10; // ecx
  unsigned int v11; // ecx
  int v12; // r8d
  unsigned int v13; // r8d
  int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  ULONGLONG MaximumAddress; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r9
  UCHAR v27; // r13
  unsigned int v28; // ecx
  ULONGLONG LengthFromBar; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v30; // r10
  unsigned __int64 v31; // r11
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  __int64 v34; // rax
  _BYTE v35[16]; // [rsp+30h] [rbp-69h] BYREF
  char v36[12]; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int8 v37; // [rsp+4Ch] [rbp-4Dh] BYREF
  unsigned __int8 v38; // [rsp+4Dh] [rbp-4Ch]
  _WORD v39[12]; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v40[6]; // [rsp+68h] [rbp-31h] BYREF
  char v41[16]; // [rsp+80h] [rbp-19h] BYREF
  _DWORD v42[3]; // [rsp+90h] [rbp-9h] BYREF
  char v43; // [rsp+9Ch] [rbp+3h] BYREF
  unsigned __int8 v44; // [rsp+9Dh] [rbp+4h]
  char v45[2]; // [rsp+A0h] [rbp+7h] BYREF
  unsigned __int16 v46; // [rsp+A2h] [rbp+9h]
  unsigned __int16 v47; // [rsp+B2h] [rbp+19h]
  unsigned int v48[6]; // [rsp+B8h] [rbp+1Fh] BYREF

  memset((void *)(a1 + 424), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, v36, v42, 16LL, 8);
  PciProbeDeviceConfig(a1, &v37, &v43, 28LL, 2);
  PciProbeDeviceConfig(a1, v39, v45, 32LL, 20);
  PciProbeDeviceConfig(a1, v40, v48, 56LL, 4);
  v4 = 0;
  v5 = 1;
  while ( 1 )
  {
    v6 = v4 ? 0 : v42[v5];
    v7 = 0;
    v8 = a2 + 32LL * v4;
    v9 = v42[v4];
    if ( (v9 & 0xFFFFFFFE) != 0 )
      break;
    *(_WORD *)v8 = 0;
    *(_WORD *)(v8 + 4) = 0;
LABEL_6:
    ++v4;
    if ( (unsigned int)++v5 >= 3 )
    {
      v10 = v37 << 8;
      if ( (v37 & 1) != 0 )
        v10 |= v39[8] << 16;
      v11 = v10 & 0xFFFFF000;
      v12 = v38 << 8;
      if ( (v38 & 1) != 0 )
        v12 |= v39[9] << 16;
      v13 = v12 | 0xFFF;
      v14 = v44 << 8;
      if ( (v44 & 1) != 0 )
        v14 |= v47 << 16;
      v15 = v14 | 0xFFF;
      if ( (v15 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 289) = 257;
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v15;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v11 <= v13 || *(_BYTE *)(a1 + 56) && (PciSystemWideHackFlags & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1352) & 0x2000000) != 0 && v13 > v11 )
            *(_DWORD *)(a2 + 300) = v13 - v11 + 1;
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
      v16 = (v39[0] << 16) & 0xFFF00000;
      v17 = (v39[1] << 16) | 0xFFFFF;
      v18 = (v46 << 16) | 0xFFFFFu;
      if ( ((v46 << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v18;
        if ( v16 <= v17 || *(_BYTE *)(a1 + 56) && (PciSystemWideHackFlags & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1352) & 0x2000000) != 0 && v17 > v16 )
            *(_DWORD *)(a2 + 236) = v17 - v16 + 1;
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
      v19 = PciType1_PrefetchMemoryBase(v35);
      PciType1_PrefetchMemoryLimit(v35, v20, v19);
      MaximumAddress = PciType1_PrefetchMemoryLimit(v41, v21, v22);
      if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) != 0 )
      {
        *(_WORD *)(a2 + 257) = 259;
        *(_WORD *)(a2 + 260) = 68;
        *(_DWORD *)(a2 + 268) = 0x100000;
        *(_QWORD *)(a2 + 272) = 0LL;
        *(_QWORD *)(a2 + 280) = MaximumAddress;
        if ( v24 > v25 && (!*(_BYTE *)(a1 + 56) || (PciSystemWideHackFlags & 0x400) == 0) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return PciRequirementFromRomBar(v48[0], v40[0], a2 + 192);
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1352) & 0x2000000) == 0
          || v25 <= v24
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v25 - v24 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return PciRequirementFromRomBar(v48[0], v40[0], a2 + 192);
        }
      }
      *(_WORD *)(a2 + 256) = 0;
      *(_WORD *)(a2 + 260) = 0;
      return PciRequirementFromRomBar(v48[0], v40[0], a2 + 192);
    }
  }
  if ( (v9 & 1) != 0 )
  {
    *(_BYTE *)(v8 + 1) = 1;
    v27 = 1;
    *(_WORD *)(v8 + 4) = 305;
  }
  else
  {
    *(_BYTE *)(v8 + 1) = 3;
    v27 = 3;
    *(_WORD *)(v8 + 4) = 128;
    if ( (v9 & 8) != 0 )
      *(_WORD *)(v8 + 4) = 132;
  }
  *(_BYTE *)(v8 + 2) = 1;
  if ( v27 == 3 && (v9 & 6) == 4 )
    v28 = v6;
  else
    v28 = 0;
  LengthFromBar = PciGetLengthFromBar(v28, v9);
  v32 = v31;
  if ( v27 == 3 )
  {
    v33 = v31 & 6;
    if ( v33 == 4 )
    {
      v7 = 1;
      v32 = ((unsigned __int64)v6 << 32) | v31;
    }
    else if ( v33 == 2 )
    {
      v32 = v31 & 0xFFFFF;
    }
  }
  if ( RtlIoEncodeMemIoResource(v30, v27, LengthFromBar, LengthFromBar, 0LL, v32 | (LengthFromBar - 1)) >= 0 )
  {
    if ( v7 )
    {
      ++v4;
      ++v5;
      v34 = 32LL * v4;
      *(_WORD *)(v34 + a2) = 0;
      *(_WORD *)(v34 + a2 + 4) = 0;
    }
    goto LABEL_6;
  }
  return 3221225473LL;
}
