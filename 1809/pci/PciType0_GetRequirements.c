/*
 * XREFs of PciType0_GetRequirements @ 0x1C0003F30
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciRequirementFromBar @ 0x1C00078E0 (PciRequirementFromBar.c)
 *     PciGetLengthFromBar @ 0x1C00083BC (PciGetLengthFromBar.c)
 *     PciProbeDeviceConfig @ 0x1C0009870 (PciProbeDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 */

NTSTATUS __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r11d
  char v6; // si
  __int64 v7; // r10
  char v8; // cl
  struct _IO_RESOURCE_DESCRIPTOR *v9; // rdi
  __int16 v10; // ax
  __int64 v11; // rdx
  __int64 v12; // rbx
  NTSTATUS result; // eax
  UCHAR Type; // dl
  int v15; // eax
  __int64 v16; // rcx
  ULONGLONG LengthFromBar; // r8
  __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v20; // rax
  __int16 v21; // ax
  __int64 v22; // rax
  unsigned __int16 v23; // dx
  __int16 v24; // ax
  int v25; // eax
  unsigned int v26; // r10d
  bool v27; // zf
  __int64 v28; // rsi
  unsigned int v29; // r15d
  __int64 v30; // rdx
  struct _IO_RESOURCE_DESCRIPTOR *v31; // rdi
  UCHAR v32; // cl
  ULONGLONG Alignment; // r9
  _BYTE v34[32]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v35[4]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v36[12]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v37[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v38; // [rsp+A4h] [rbp-5Ch]
  _BYTE v39[68]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v40; // [rsp+104h] [rbp+4h] BYREF
  __int64 v41; // [rsp+114h] [rbp+14h]
  _BYTE v42[28]; // [rsp+144h] [rbp+44h] BYREF

  memset((void *)(a1 + 424), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, v37, 16LL, 24LL);
  memset(v35, 255, 24);
  PciWriteDeviceConfig(a1, v35, 16LL, 24LL);
  PciReadDeviceConfig(a1, v35, 16LL, 24LL);
  PciWriteDeviceConfig(a1, v37, 16LL, 24LL);
  PciReadDeviceConfig(a1, v39, 48LL, 4LL);
  v36[0] = -1;
  PciWriteDeviceConfig(a1, v36, 48LL, 4LL);
  PciReadDeviceConfig(a1, v36, 48LL, 4LL);
  PciWriteDeviceConfig(a1, v39, 48LL, 4LL);
  if ( *(_BYTE *)(a1 + 37) != 1 || *(_BYTE *)(a1 + 38) != 1 || (v4 = 4, (*(_BYTE *)(a1 + 39) & 5) == 5) )
    v4 = 0;
  do
  {
    if ( v4 >= 5 )
      v5 = 0;
    else
      v5 = *((_DWORD *)v35 + v4 + 1);
    v6 = 0;
    v7 = *((unsigned int *)v35 + v4);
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
      v21 = 305;
      Type = 1;
LABEL_32:
      v9->Flags = v21;
      goto LABEL_18;
    }
    v9->Flags = 128;
    Type = 3;
    v9->Type = 3;
    if ( (v7 & 8) != 0 )
    {
      v21 = 132;
      Type = 3;
      goto LABEL_32;
    }
LABEL_18:
    v9->ShareDisposition = 1;
    if ( Type == 3 && (v7 & 6) == 4 )
    {
      LengthFromBar = PciGetLengthFromBar(v5, (unsigned int)v7, 4294967280LL, 0LL);
      Type = 3;
      v18 = v19;
    }
    else
    {
      v15 = -4;
      if ( (v7 & 1) == 0 )
        v15 = -16;
      v16 = (unsigned int)v7 & v15;
      LengthFromBar = (unsigned int)-(int)v16;
      if ( ((LengthFromBar - 1) & LengthFromBar) != 0 )
      {
        LengthFromBar = 4LL;
        if ( (v16 | 4) != v16 )
        {
          do
            LengthFromBar *= 2LL;
          while ( (v16 | LengthFromBar) != v16 );
          Type = v9->Type;
        }
      }
      v18 = v7;
      if ( ((Type - 3) & 0xFB) != 0 )
        goto LABEL_24;
    }
    v20 = v18 & 6;
    if ( v20 == 4 )
    {
      v6 = 1;
      v18 |= (unsigned __int64)v5 << 32;
    }
    else if ( v20 == 2 )
    {
      v18 &= 0xFFFFFu;
    }
LABEL_24:
    if ( RtlIoEncodeMemIoResource(v9, Type, LengthFromBar, LengthFromBar, 0LL, v18 | (LengthFromBar - 1)) < 0 )
      return -1073741823;
    v8 = v6;
LABEL_7:
    v10 = *(_WORD *)(a1 + 32);
    if ( v10 == 21299 )
    {
      v24 = *(_WORD *)(a1 + 34);
      if ( v24 != -30480 && v24 != -30592 || v9->Type != 3 || v9->u.Port.Length != 0x2000000 )
        goto LABEL_9;
      v9->u.Port.Length = 0x4000000;
      v10 = *(_WORD *)(a1 + 32);
    }
    if ( v10 == 4115
      && *(_WORD *)(a1 + 34) == 160
      && v4 == 1
      && v9->Type == 1
      && v9->u.Port.Length == 1024
      && (v38 & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)&v9->Option = 0;
      v9->Flags = 0;
    }
LABEL_9:
    if ( v8 && v4 != 5 )
    {
      v22 = 32LL * ++v4;
      *(_WORD *)(v22 + a2) = 0;
      *(_WORD *)(v22 + a2 + 4) = 0;
    }
    ++v4;
  }
  while ( v4 < 6 );
  v11 = v36[0];
  if ( (v36[0] & 0xFFFFF800) != 0 )
  {
    *(_WORD *)(a2 + 193) = 259;
    *(_WORD *)(a2 + 196) = 129;
    v25 = PciGetLengthFromBar(0LL, v11, 4294967280LL, 0LL);
    *(_DWORD *)(a2 + 200) = v25;
    *(_DWORD *)(a2 + 204) = v25;
    *(_QWORD *)(a2 + 208) = 0LL;
    v27 = (v39[0] & 1) == 0;
    *(_QWORD *)(a2 + 216) = v26 | (unsigned __int64)(unsigned int)(v25 - 1);
    if ( v27 )
      *(_WORD *)(a2 + 196) = 4225;
  }
  else
  {
    *(_WORD *)(a2 + 192) = v36[0] & 0xF800;
    *(_WORD *)(a2 + 196) = 0;
  }
  v12 = *(_QWORD *)(a1 + 136);
  v34[0] = 0;
  if ( !v12 )
    return 0;
  v23 = *(_WORD *)(v12 + 242);
  if ( !v23 || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0;
  PciProbeDeviceConfig(a1, v42, &v40, (unsigned int)v23 + 36, 24);
  v28 = 0LL;
  *(_OWORD *)(v12 + 256) = v40;
  v29 = 1;
  *(_QWORD *)(v12 + 272) = v41;
  while ( 1 )
  {
    v30 = (unsigned int)v28 >= 5 ? 0LL : *((unsigned int *)&v40 + v29);
    v31 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v28 + 7));
    result = PciRequirementFromBar(*((unsigned int *)&v40 + v28), v30, v31, v34);
    if ( result < 0 )
      break;
    v32 = v31->Type;
    if ( v32 == 1 )
      return -1073741434;
    if ( ((v32 - 3) & 0xFB) == 0 )
    {
      Alignment = v31->u.Port.Alignment;
      if ( (unsigned int)Alignment < 0x1000 || !is_mul_ok(v31->u.Port.Length, *(unsigned __int16 *)(v12 + 252)) )
        return -1073741434;
      result = RtlIoEncodeMemIoResource(
                 v31,
                 v32,
                 v31->u.Port.Length * (unsigned __int64)*(unsigned __int16 *)(v12 + 252),
                 Alignment,
                 v31->u.Port.MinimumAddress.QuadPart,
                 v31->u.Interrupt.TargetedProcessors);
      if ( result < 0 )
        return result;
    }
    if ( v34[0] )
    {
      if ( (_DWORD)v28 != 5 )
      {
        LODWORD(v28) = v28 + 1;
        ++v29;
        *(_BYTE *)(32LL * (unsigned int)v28 + a2 + 225) = 0;
      }
    }
    v28 = (unsigned int)(v28 + 1);
    if ( ++v29 >= 7 )
      return 0;
  }
  return result;
}
