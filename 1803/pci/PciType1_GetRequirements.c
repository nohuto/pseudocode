/*
 * XREFs of PciType1_GetRequirements @ 0x1C0003020
 * Callers:
 *     <none>
 * Callees:
 *     PciType1_IoBase @ 0x1C0002C08 (PciType1_IoBase.c)
 *     PciType1_PrefetchMemoryBase @ 0x1C0002C30 (PciType1_PrefetchMemoryBase.c)
 *     PciRequirementFromRomBar @ 0x1C0002C60 (PciRequirementFromRomBar.c)
 *     PciProbeDeviceConfig @ 0x1C0003360 (PciProbeDeviceConfig.c)
 *     PciType1_PrefetchMemoryLimit @ 0x1C0003510 (PciType1_PrefetchMemoryLimit.c)
 *     PciType1_IoLimit @ 0x1C0003540 (PciType1_IoLimit.c)
 *     PciGetLengthFromBar @ 0x1C0008C54 (PciGetLengthFromBar.c)
 *     memset @ 0x1C000C840 (memset.c)
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int v5; // esi
  unsigned int v6; // r15d
  char v7; // r14
  __int64 v8; // r10
  unsigned int v9; // r11d
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // r9d
  unsigned int v19; // edx
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  ULONGLONG MaximumAddress; // rax
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r9
  UCHAR v30; // r12
  __int64 v31; // rcx
  ULONGLONG LengthFromBar; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v33; // r10
  unsigned __int64 v34; // r11
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  _BYTE v38[16]; // [rsp+30h] [rbp-C8h] BYREF
  char v39[12]; // [rsp+40h] [rbp-B8h] BYREF
  char v40[4]; // [rsp+4Ch] [rbp-ACh] BYREF
  _WORD v41[12]; // [rsp+50h] [rbp-A8h] BYREF
  int v42[6]; // [rsp+68h] [rbp-90h] BYREF
  _BYTE v43[16]; // [rsp+80h] [rbp-78h] BYREF
  _DWORD v44[3]; // [rsp+90h] [rbp-68h] BYREF
  char v45[4]; // [rsp+9Ch] [rbp-5Ch] BYREF
  char v46[2]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int16 v47; // [rsp+A2h] [rbp-56h]
  unsigned int v48[16]; // [rsp+B8h] [rbp-40h] BYREF

  memset((void *)(a1 + 424), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, v39, v44, 16LL, 8);
  PciProbeDeviceConfig(a1, v40, v45, 28LL, 2);
  PciProbeDeviceConfig(a1, v41, v46, 32LL, 20);
  PciProbeDeviceConfig(a1, v42, v48, 56LL, 4);
  v4 = 0;
  v5 = 1;
  while ( 1 )
  {
    v6 = v4 ? 0 : v44[v5];
    v7 = 0;
    v8 = a2 + 32LL * v4;
    v9 = v44[v4];
    if ( (v9 & 0xFFFFFFFE) != 0 )
      break;
    *(_WORD *)v8 = 0;
    *(_WORD *)(v8 + 4) = 0;
LABEL_6:
    ++v4;
    if ( (unsigned int)++v5 >= 3 )
    {
      v10 = PciType1_IoBase((__int64)v38);
      v13 = PciType1_IoLimit(v38, v11, v12, v10);
      v16 = PciType1_IoLimit(v43, v14, v13, v15);
      if ( (v16 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v16;
        *(_WORD *)(a2 + 289) = 257;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v18 <= v17 || *(_BYTE *)(a1 + 56) && (PciSystemWideHackFlags & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1344) & 0x2000000) != 0 && v17 > v18 )
            *(_DWORD *)(a2 + 300) = v17 - v18 + 1;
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
      v19 = (v41[0] << 16) & 0xFFF00000;
      v20 = (v41[1] << 16) | 0xFFFFF;
      v21 = (v47 << 16) | 0xFFFFFu;
      if ( ((v47 << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v21;
        if ( v19 <= v20 || *(_BYTE *)(a1 + 56) && (PciSystemWideHackFlags & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1344) & 0x2000000) != 0 && v20 > v19 )
            *(_DWORD *)(a2 + 236) = v20 - v19 + 1;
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
      v22 = PciType1_PrefetchMemoryBase((__int64)v38);
      PciType1_PrefetchMemoryLimit(v38, v23, v22);
      MaximumAddress = PciType1_PrefetchMemoryLimit(v43, v24, v25);
      if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) != 0 )
      {
        *(_WORD *)(a2 + 257) = 259;
        *(_WORD *)(a2 + 260) = 68;
        *(_DWORD *)(a2 + 268) = 0x100000;
        *(_QWORD *)(a2 + 272) = 0LL;
        *(_QWORD *)(a2 + 280) = MaximumAddress;
        if ( v27 > v28 && (!*(_BYTE *)(a1 + 56) || (PciSystemWideHackFlags & 0x400) == 0) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return PciRequirementFromRomBar(v48[0], v42[0], a2 + 192);
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1344) & 0x2000000) == 0
          || v28 <= v27
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v28 - v27 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return PciRequirementFromRomBar(v48[0], v42[0], a2 + 192);
        }
      }
      *(_WORD *)(a2 + 260) = 0;
      *(_WORD *)(a2 + 256) = 0;
      return PciRequirementFromRomBar(v48[0], v42[0], a2 + 192);
    }
  }
  if ( (v9 & 1) != 0 )
  {
    *(_BYTE *)(v8 + 1) = 1;
    v30 = 1;
    *(_WORD *)(v8 + 4) = 305;
  }
  else
  {
    *(_BYTE *)(v8 + 1) = 3;
    v30 = 3;
    *(_WORD *)(v8 + 4) = 128;
    if ( (v9 & 8) != 0 )
      *(_WORD *)(v8 + 4) = 132;
  }
  *(_BYTE *)(v8 + 2) = 1;
  if ( v30 == 3 && (v9 & 6) == 4 )
    v31 = v6;
  else
    v31 = 0LL;
  LengthFromBar = PciGetLengthFromBar(v31, v9);
  v35 = v34;
  if ( v30 == 3 )
  {
    v36 = v34 & 6;
    if ( v36 == 4 )
    {
      v7 = 1;
      v35 = ((unsigned __int64)v6 << 32) | v34;
    }
    else if ( v36 == 2 )
    {
      v35 = v34 & 0xFFFFF;
    }
  }
  if ( RtlIoEncodeMemIoResource(v33, v30, LengthFromBar, LengthFromBar, 0LL, v35 | (LengthFromBar - 1)) >= 0 )
  {
    if ( v7 )
    {
      ++v4;
      ++v5;
      v37 = 32LL * v4;
      *(_WORD *)(v37 + a2) = 0;
      *(_WORD *)(v37 + a2 + 4) = 0;
    }
    goto LABEL_6;
  }
  return 3221225473LL;
}
