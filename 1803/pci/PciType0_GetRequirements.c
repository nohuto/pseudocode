/*
 * XREFs of PciType0_GetRequirements @ 0x1C0005600
 * Callers:
 *     <none>
 * Callees:
 *     PciRequirementFromRomBar @ 0x1C0002C60 (PciRequirementFromRomBar.c)
 *     PciProbeDeviceConfig @ 0x1C0003360 (PciProbeDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     PciRequirementFromBar @ 0x1C0008380 (PciRequirementFromBar.c)
 *     PciGetLengthFromBar @ 0x1C0008C54 (PciGetLengthFromBar.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memset @ 0x1C000C840 (memset.c)
 */

int __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r11d
  char v6; // si
  __int64 v7; // r10
  char v8; // cl
  struct _IO_RESOURCE_DESCRIPTOR *v9; // rdi
  __int16 v10; // ax
  int result; // eax
  __int64 v12; // rbx
  UCHAR Type; // dl
  int v14; // eax
  __int64 v15; // rcx
  ULONGLONG LengthFromBar; // r8
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // rax
  __int16 v20; // ax
  __int64 v21; // rax
  unsigned __int16 v22; // dx
  __int16 v23; // ax
  __int64 v24; // rsi
  unsigned int v25; // r14d
  __int64 v26; // rdx
  struct _IO_RESOURCE_DESCRIPTOR *v27; // rdi
  UCHAR v28; // cl
  ULONGLONG Alignment; // r9
  _BYTE v30[32]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v31[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v32[12]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v34; // [rsp+A4h] [rbp-5Ch]
  char v35[68]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v36; // [rsp+104h] [rbp+4h] BYREF
  __int64 v37; // [rsp+114h] [rbp+14h]
  _BYTE v38[28]; // [rsp+144h] [rbp+44h] BYREF

  memset((void *)(a1 + 424), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, v33, 16LL, 24LL);
  memset(v31, 255, 24);
  PciWriteDeviceConfig(a1, v31, 16LL, 24LL);
  PciReadDeviceConfig(a1, v31, 16LL, 24LL);
  PciWriteDeviceConfig(a1, v33, 16LL, 24LL);
  PciReadDeviceConfig(a1, v35, 48LL, 4LL);
  v32[0] = -1;
  PciWriteDeviceConfig(a1, v32, 48LL, 4LL);
  PciReadDeviceConfig(a1, v32, 48LL, 4LL);
  PciWriteDeviceConfig(a1, v35, 48LL, 4LL);
  if ( *(_BYTE *)(a1 + 37) != 1 || *(_BYTE *)(a1 + 38) != 1 || (v4 = 4, (*(_BYTE *)(a1 + 39) & 5) == 5) )
    v4 = 0;
  do
  {
    if ( v4 >= 5 )
      v5 = 0;
    else
      v5 = *((_DWORD *)v31 + v4 + 1);
    v6 = 0;
    v7 = *((unsigned int *)v31 + v4);
    v8 = 0;
    v9 = (struct _IO_RESOURCE_DESCRIPTOR *)(32LL * v4 + a2);
    if ( (v7 & 0xFFFFFFFE) == 0 )
    {
      *(_WORD *)&v9->Option = 0;
      v9->Flags = 0;
      goto LABEL_7;
    }
    if ( (v7 & 1) != 0 )
    {
      v9->Type = 1;
      v20 = 305;
      Type = 1;
LABEL_31:
      v9->Flags = v20;
      goto LABEL_17;
    }
    v9->Flags = 128;
    Type = 3;
    v9->Type = 3;
    if ( (v7 & 8) != 0 )
    {
      v20 = 132;
      Type = 3;
      goto LABEL_31;
    }
LABEL_17:
    v9->ShareDisposition = 1;
    if ( Type == 3 && (v7 & 6) == 4 )
    {
      LengthFromBar = PciGetLengthFromBar(v5, (unsigned int)v7);
      Type = 3;
      v17 = v18;
    }
    else
    {
      v14 = -4;
      if ( (v7 & 1) == 0 )
        v14 = -16;
      v15 = (unsigned int)v7 & v14;
      LengthFromBar = (unsigned int)-(int)v15;
      if ( ((LengthFromBar - 1) & LengthFromBar) != 0 )
      {
        LengthFromBar = 4LL;
        if ( (v15 | 4) != v15 )
        {
          do
            LengthFromBar *= 2LL;
          while ( (v15 | LengthFromBar) != v15 );
          Type = v9->Type;
        }
      }
      v17 = v7;
      if ( ((Type - 3) & 0xFB) != 0 )
        goto LABEL_23;
    }
    v19 = v17 & 6;
    if ( v19 == 4 )
    {
      v6 = 1;
      v17 |= (unsigned __int64)v5 << 32;
    }
    else if ( v19 == 2 )
    {
      v17 &= 0xFFFFFu;
    }
LABEL_23:
    if ( RtlIoEncodeMemIoResource(v9, Type, LengthFromBar, LengthFromBar, 0LL, v17 | (LengthFromBar - 1)) < 0 )
      return -1073741823;
    v8 = v6;
LABEL_7:
    v10 = *(_WORD *)(a1 + 32);
    if ( v10 == 21299 )
    {
      v23 = *(_WORD *)(a1 + 34);
      if ( v23 != -30480 && v23 != -30592 || v9->Type != 3 || v9->u.Port.Length != 0x2000000 )
        goto LABEL_9;
      v9->u.Port.Length = 0x4000000;
      v10 = *(_WORD *)(a1 + 32);
    }
    if ( v10 == 4115
      && *(_WORD *)(a1 + 34) == 160
      && v4 == 1
      && v9->Type == 1
      && v9->u.Port.Length == 1024
      && (v34 & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)&v9->Option = 0;
      v9->Flags = 0;
    }
LABEL_9:
    if ( v8 && v4 != 5 )
    {
      v21 = 32LL * ++v4;
      *(_WORD *)(v21 + a2) = 0;
      *(_WORD *)(v21 + a2 + 4) = 0;
    }
    ++v4;
  }
  while ( v4 < 6 );
  result = PciRequirementFromRomBar(v32[0], v35[0], a2 + 192);
  if ( result >= 0 )
  {
    v12 = *(_QWORD *)(a1 + 136);
    v30[0] = 0;
    if ( v12 && (v22 = *(_WORD *)(v12 + 226)) != 0 && (PciSystemWideHackFlags & 0x8000) == 0 )
    {
      PciProbeDeviceConfig(a1, v38, &v36, v22 + 36, 0x18u);
      v24 = 0LL;
      *(_OWORD *)(v12 + 240) = v36;
      v25 = 1;
      *(_QWORD *)(v12 + 256) = v37;
      while ( 1 )
      {
        v26 = (unsigned int)v24 >= 5 ? 0LL : *((unsigned int *)&v36 + v25);
        v27 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v24 + 7));
        result = PciRequirementFromBar(*((unsigned int *)&v36 + v24), v26, v27, v30);
        if ( result < 0 )
          break;
        v28 = v27->Type;
        if ( v28 == 1 )
          return -1073741434;
        if ( ((v28 - 3) & 0xFB) == 0 )
        {
          Alignment = v27->u.Port.Alignment;
          if ( (unsigned int)Alignment < 0x1000 || !is_mul_ok(v27->u.Port.Length, *(unsigned __int16 *)(v12 + 236)) )
            return -1073741434;
          result = RtlIoEncodeMemIoResource(
                     v27,
                     v28,
                     v27->u.Port.Length * (unsigned __int64)*(unsigned __int16 *)(v12 + 236),
                     Alignment,
                     v27->u.Port.MinimumAddress.QuadPart,
                     v27->u.Interrupt.TargetedProcessors);
          if ( result < 0 )
            return result;
        }
        if ( v30[0] )
        {
          if ( (_DWORD)v24 != 5 )
          {
            LODWORD(v24) = v24 + 1;
            ++v25;
            *(_BYTE *)(32LL * (unsigned int)v24 + a2 + 225) = 0;
          }
        }
        v24 = (unsigned int)(v24 + 1);
        if ( ++v25 >= 7 )
          return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}
