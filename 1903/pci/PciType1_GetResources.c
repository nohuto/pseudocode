/*
 * XREFs of PciType1_GetResources @ 0x1C0004D50
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciResourceFromBar @ 0x1C0007C6C (PciResourceFromBar.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciKsrIsSameDevice @ 0x1C001F534 (PciKsrIsSameDevice.c)
 *     PciResourceFromRomBar @ 0x1C001FC94 (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType1_GetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r15d
  unsigned int v5; // r9d
  int v6; // r9d
  __int64 v7; // r10
  __int64 result; // rax
  char v9; // bl
  __int64 v10; // r8
  unsigned int v11; // r11d
  unsigned int *v12; // rsi
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v13; // r9
  char v14; // cl
  __int64 v15; // rdx
  int v16; // edx
  unsigned int v17; // edx
  int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // ecx
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // r10d
  unsigned __int64 v25; // rax
  ULONGLONG v26; // r8
  NTSTATUS v27; // eax
  __int64 v28; // [rsp+20h] [rbp-58h] BYREF
  __int64 v29; // [rsp+28h] [rbp-50h]
  __int64 v30; // [rsp+30h] [rbp-48h] BYREF
  __int64 v31; // [rsp+38h] [rbp-40h] BYREF
  __int64 v32; // [rsp+40h] [rbp-38h] BYREF
  __int64 v33; // [rsp+48h] [rbp-30h]
  __int64 v34; // [rsp+50h] [rbp-28h]
  _QWORD v35[3]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+38h]
  ULONGLONG Start; // [rsp+B8h] [rbp+40h]

  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v4 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35[0] = 0LL;
  v35[1] = 0LL;
  memset(a2, 0, 0x104uLL);
  v5 = 0;
  if ( !PciKsrDataCount )
    goto LABEL_5;
  while ( !(unsigned __int8)PciKsrIsSameDevice(a1, 712LL * v5 + PciKsrData)
       || (*(_BYTE *)(PciKsrData + v7 + 10) & 1) != 0 )
  {
    v5 = v6 + 1;
    if ( v5 >= PciKsrDataCount )
      goto LABEL_5;
  }
  if ( PciKsrRevision == 1 )
    WORD2(v28) = *(_WORD *)(PciKsrData + v7 + 8);
  else
LABEL_5:
    PciReadDeviceConfig(a1, (char *)&v28 + 4, 4LL, 2LL);
  if ( (v28 & 0x300000000LL) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, &v30, 16LL, 8LL);
  PciReadDeviceConfig(a1, (char *)&v31 + 4, 28LL, 2LL);
  PciReadDeviceConfig(a1, &v32, 32LL, 20LL);
  PciReadDeviceConfig(a1, v35, 56LL, 4LL);
  v9 = BYTE4(v28);
  v10 = a1 + 472;
  v11 = 0;
  v12 = (unsigned int *)&v30;
  v13 = a2;
  do
  {
    v14 = *(_BYTE *)(v10 + 1);
    if ( v14 && (((v14 - 3) & 0xFB) != 0 || (v9 & 2) != 0) && (v14 != 1 || (v9 & 1) != 0) )
    {
      if ( v11 )
        v15 = 0LL;
      else
        v15 = HIDWORD(v30);
      result = PciResourceFromBar(*v12, v15, v10, v13, v28, v29, v30, v31);
      v4 = result;
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      v13->Type = 0;
    }
    ++v11;
    ++v13;
    v10 += 32LL;
    ++v12;
  }
  while ( v11 < 2 );
  if ( !*(_BYTE *)(a1 + 761) || (v9 & 1) == 0 )
    goto LABEL_31;
  v16 = BYTE4(v31) << 8;
  if ( (v31 & 0x100000000LL) != 0 )
    v16 |= (unsigned __int16)v34 << 16;
  v17 = v16 & 0xFFFFF000;
  v18 = BYTE5(v31) << 8;
  if ( (v31 & 0x10000000000LL) != 0 )
    v18 |= WORD1(v34) << 16;
  v19 = v18 | 0xFFF;
  if ( v17 <= v19 )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 762);
    a2[9].Flags = *(_WORD *)(a1 + 764);
    a2[9].u.Generic.Start.QuadPart = v17;
    a2[9].u.Generic.Length = v19 - v17 + 1;
  }
  else
  {
LABEL_31:
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 697)
    && (v9 & 2) != 0
    && (v20 = ((unsigned __int16)v32 << 16) & 0xFFF00000, v21 = (WORD1(v32) << 16) | 0xFFFFF, v20 <= v21)
    && v20 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 698);
    a2[7].Flags = *(_WORD *)(a1 + 700);
    a2[7].u.Generic.Start.QuadPart = v20;
    a2[7].u.Generic.Length = v21 - v20 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 729) || (v9 & 2) == 0 )
    goto LABEL_51;
  v22 = 0;
  if ( (v32 & 0x100000000LL) != 0 )
    v22 = v33;
  HIDWORD(Start) = v22;
  v23 = 0;
  v24 = (HIWORD(v32) << 16) | 0xFFFFF;
  LODWORD(Start) = (WORD2(v32) << 16) & 0xFFF00000;
  if ( (v32 & 0x1000000000000LL) != 0 )
    v23 = HIDWORD(v33);
  v25 = __PAIR64__(v23, v24);
  LODWORD(v36) = v25;
  if ( Start > v25 || !Start )
    goto LABEL_51;
  v26 = v25 - Start + 1;
  if ( v26 > 0xFFFFFFFF0000LL && SHIDWORD(v25) > SHIDWORD(Start) && v24 > ((WORD2(v32) << 16) & 0xFFF00000) )
  {
    HIDWORD(v36) = HIDWORD(Start);
    v26 = v36 - Start + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 732);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 730);
  v27 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 729), v26, Start);
  v9 = BYTE4(v28);
  v4 = v27;
  if ( v27 < 0 )
LABEL_51:
    a2[8].Type = 0;
  if ( (v9 & 2) != 0 && (v35[0] & 1) != 0 )
    return (unsigned int)PciResourceFromRomBar(LODWORD(v35[0]), a1 + 664, &a2[6]);
  return v4;
}
