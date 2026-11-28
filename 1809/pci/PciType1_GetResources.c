/*
 * XREFs of PciType1_GetResources @ 0x1C0004350
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciResourceFromBar @ 0x1C0007BFC (PciResourceFromBar.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciKsrGetPersitedCommandRegister @ 0x1C001E82C (PciKsrGetPersitedCommandRegister.c)
 *     PciResourceFromRomBar @ 0x1C001F438 (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType1_GetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r15d
  char v5; // r14
  __int64 v6; // r8
  unsigned int v7; // r11d
  unsigned int *v8; // rbx
  _BYTE *p_Type; // r9
  char v10; // cl
  int v11; // edx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 result; // rax
  __int64 v18; // rdx
  ULONGLONG v19; // r8
  NTSTATUS v20; // eax
  _BYTE v21[12]; // [rsp+24h] [rbp-4Ch] BYREF
  _DWORD v22[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int8 v23; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned __int8 v24; // [rsp+3Dh] [rbp-33h]
  _WORD v25[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 v26; // [rsp+44h] [rbp-2Ch]
  unsigned __int16 v27; // [rsp+46h] [rbp-2Ah]
  int v28; // [rsp+48h] [rbp-28h]
  int v29; // [rsp+4Ch] [rbp-24h]
  unsigned __int16 v30; // [rsp+50h] [rbp-20h]
  unsigned __int16 v31; // [rsp+52h] [rbp-1Eh]
  _DWORD v32[6]; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v33; // [rsp+B0h] [rbp+40h]
  ULONGLONG Start; // [rsp+B8h] [rbp+48h]

  v4 = 0;
  memset(a2, 0, 0x104uLL);
  if ( !PciKSREnabled
    || !(unsigned __int8)PciKsrGetPersitedCommandRegister(*(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v21) )
  {
    PciReadDeviceConfig(a1, v21, 4LL, 2LL);
  }
  if ( (v21[0] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, v22, 16LL, 8LL);
  PciReadDeviceConfig(a1, &v23, 28LL, 2LL);
  PciReadDeviceConfig(a1, v25, 32LL, 20LL);
  PciReadDeviceConfig(a1, v32, 56LL, 4LL);
  v5 = v21[0];
  v6 = a1 + 424;
  v7 = 0;
  v8 = v22;
  p_Type = &a2->Type;
  do
  {
    v10 = *(_BYTE *)(v6 + 1);
    if ( v10 && (((v10 - 3) & 0xFB) != 0 || (v5 & 2) != 0) && (v10 != 1 || (v5 & 1) != 0) )
    {
      if ( v7 )
        v18 = 0LL;
      else
        v18 = v22[1];
      result = PciResourceFromBar(*v8, v18, v6, p_Type);
      v4 = result;
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      *p_Type = 0;
    }
    ++v7;
    p_Type += 20;
    v6 += 32LL;
    ++v8;
  }
  while ( v7 < 2 );
  if ( !*(_BYTE *)(a1 + 713) || (v5 & 1) == 0 )
    goto LABEL_15;
  v11 = v23 << 8;
  if ( (v23 & 1) != 0 )
    v11 |= v30 << 16;
  v12 = v11 & 0xFFFFF000;
  v13 = v24 << 8;
  if ( (v24 & 1) != 0 )
    v13 |= v31 << 16;
  v14 = v13 | 0xFFF;
  if ( v12 <= v14 )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 714);
    a2[9].Flags = *(_WORD *)(a1 + 716);
    a2[9].u.Generic.Start.QuadPart = v12;
    a2[9].u.Generic.Length = v14 - v12 + 1;
  }
  else
  {
LABEL_15:
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 649)
    && (v5 & 2) != 0
    && (v15 = (v25[0] << 16) & 0xFFF00000, v16 = (v25[1] << 16) | 0xFFFFF, v15 <= v16)
    && v15 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 650);
    a2[7].Flags = *(_WORD *)(a1 + 652);
    a2[7].u.Generic.Start.QuadPart = v15;
    a2[7].u.Generic.Length = v16 - v15 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 681) || (v5 & 2) == 0 )
    goto LABEL_27;
  Start = (v26 << 16) & 0xFFF00000;
  if ( (v26 & 1) != 0 )
    HIDWORD(Start) = v28;
  v33 = (v27 << 16) | 0xFFFFFLL;
  if ( (v27 & 1) != 0 )
    HIDWORD(v33) = v29;
  p_Type = (_BYTE *)Start;
  if ( Start > v33 || !Start )
    goto LABEL_27;
  v19 = v33 - Start + 1;
  if ( v19 > 0xFFFFFFFF0000LL
    && SHIDWORD(v33) > SHIDWORD(Start)
    && ((v27 << 16) | 0xFFFFFu) > ((v26 << 16) & 0xFFF00000) )
  {
    HIDWORD(v33) = HIDWORD(Start);
    v19 = v33 - Start + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 684);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 682);
  v20 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 681), v19, Start);
  v5 = v21[0];
  v4 = v20;
  if ( v20 < 0 )
LABEL_27:
    a2[8].Type = 0;
  if ( (v5 & 2) != 0 && (v32[0] & 1) != 0 )
    return (unsigned int)PciResourceFromRomBar(v32[0], a1 + 616, &a2[6], p_Type);
  return v4;
}
