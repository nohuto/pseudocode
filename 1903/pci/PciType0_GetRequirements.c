/*
 * XREFs of PciType0_GetRequirements @ 0x1C0004450
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciGetLengthFromBar @ 0x1C0008540 (PciGetLengthFromBar.c)
 *     PciGetRequirementsForVfs @ 0x1C000D1CC (PciGetRequirementsForVfs.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // r11d
  char v8; // si
  __int64 v9; // r10
  char v10; // cl
  struct _IO_RESOURCE_DESCRIPTOR *v11; // rdi
  __int16 v12; // ax
  __int64 v13; // rdx
  UCHAR Type; // dl
  int v16; // eax
  __int64 v17; // rcx
  ULONGLONG LengthFromBar; // r8
  __int64 v19; // rcx
  __int64 v20; // r10
  __int64 v21; // rax
  __int64 v22; // rax
  __int16 v23; // ax
  int v24; // eax
  unsigned int v25; // r10d
  bool v26; // zf
  _QWORD v27[20]; // [rsp+30h] [rbp-C8h] BYREF

  memset(&v27[10], 0, 0x48uLL);
  memset(v27, 0, 0x48uLL);
  memset((void *)(a1 + 472), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, &v27[12], 16LL, 24LL);
  memset(&v27[2], 255, 24);
  PciWriteDeviceConfig(a1, &v27[2], 16LL);
  PciReadDeviceConfig(a1, &v27[2], 16LL, 24LL);
  PciWriteDeviceConfig(a1, &v27[12], 16LL);
  PciReadDeviceConfig(a1, &v27[16], 48LL, 4LL);
  LODWORD(v27[6]) = -1;
  PciWriteDeviceConfig(a1, &v27[6], 48LL);
  PciReadDeviceConfig(a1, &v27[6], 48LL, 4LL);
  PciWriteDeviceConfig(a1, &v27[16], 48LL);
  if ( *(_BYTE *)(a1 + 41) != 1 || *(_BYTE *)(a1 + 42) != 1 || (v4 = 4, (*(_BYTE *)(a1 + 43) & 5) == 5) )
    v4 = 0;
  v5 = 305LL;
  v6 = 4294967280LL;
  do
  {
    if ( v4 >= 5 )
      v7 = 0;
    else
      v7 = *((_DWORD *)&v27[2] + v4 + 1);
    v8 = 0;
    v9 = *((unsigned int *)&v27[2] + v4);
    v10 = 0;
    v11 = (struct _IO_RESOURCE_DESCRIPTOR *)(32LL * v4 + a2);
    if ( (v9 & 0xFFFFFFFE) == 0 )
    {
      *(_WORD *)&v11->Option = 0;
      v11->Flags = 0;
      goto LABEL_8;
    }
    if ( (v9 & 1) != 0 )
    {
      v11->Type = 1;
      Type = 1;
      v11->Flags = 305;
    }
    else
    {
      v11->Flags = 128;
      Type = 3;
      v11->Type = 3;
      if ( (v9 & 8) != 0 )
      {
        Type = 3;
        v11->Flags = 132;
      }
    }
    v11->ShareDisposition = 1;
    if ( Type == 3 && (v9 & 6) == 4 )
    {
      LengthFromBar = PciGetLengthFromBar(v7, (unsigned int)v9, 4294967280LL, 305LL);
      Type = 3;
      v19 = v20;
    }
    else
    {
      v16 = -4;
      if ( (v9 & 1) == 0 )
        v16 = -16;
      v17 = (unsigned int)v9 & v16;
      LengthFromBar = (unsigned int)-(int)v17;
      if ( ((LengthFromBar - 1) & LengthFromBar) != 0 )
      {
        LengthFromBar = 4LL;
        if ( (v17 | 4) != v17 )
        {
          do
            LengthFromBar *= 2LL;
          while ( (v17 | LengthFromBar) != v17 );
          Type = v11->Type;
        }
      }
      v19 = v9;
      if ( ((Type - 3) & 0xFB) != 0 )
        goto LABEL_24;
    }
    v21 = v19 & 6;
    if ( v21 == 4 )
    {
      v8 = 1;
      v19 |= (unsigned __int64)v7 << 32;
    }
    else if ( v21 == 2 )
    {
      v19 &= 0xFFFFFu;
    }
LABEL_24:
    if ( RtlIoEncodeMemIoResource(v11, Type, LengthFromBar, LengthFromBar, 0LL, v19 | (LengthFromBar - 1)) < 0 )
      return 3221225473LL;
    v10 = v8;
    v6 = 4294967280LL;
    v5 = 305LL;
LABEL_8:
    v12 = *(_WORD *)(a1 + 36);
    if ( v12 == 21299 )
    {
      v23 = *(_WORD *)(a1 + 38);
      if ( v23 != -30480 && v23 != -30592 || v11->Type != 3 || v11->u.Port.Length != 0x2000000 )
        goto LABEL_10;
      v11->u.Port.Length = 0x4000000;
      v12 = *(_WORD *)(a1 + 36);
    }
    if ( v12 == 4115
      && *(_WORD *)(a1 + 38) == 160
      && v4 == 1
      && v11->Type == 1
      && v11->u.Port.Length == 1024
      && (v27[12] & 0xFFFFFFFC00000000uLL) == 0 )
    {
      *(_WORD *)&v11->Option = 0;
      v11->Flags = 0;
    }
LABEL_10:
    if ( v10 && v4 != 5 )
    {
      v22 = 32LL * ++v4;
      *(_WORD *)(v22 + a2) = 0;
      *(_WORD *)(v22 + a2 + 4) = 0;
    }
    ++v4;
  }
  while ( v4 < 6 );
  v13 = LODWORD(v27[6]);
  if ( (v27[6] & 0xFFFFF800) != 0 )
  {
    *(_WORD *)(a2 + 193) = 259;
    *(_WORD *)(a2 + 196) = 129;
    v24 = PciGetLengthFromBar(0LL, v13, 4294967280LL, 305LL);
    *(_DWORD *)(a2 + 200) = v24;
    *(_DWORD *)(a2 + 204) = v24;
    *(_QWORD *)(a2 + 208) = 0LL;
    v26 = (v27[16] & 1) == 0;
    *(_QWORD *)(a2 + 216) = v25 | (unsigned __int64)(unsigned int)(v24 - 1);
    if ( v26 )
      *(_WORD *)(a2 + 196) = 4225;
  }
  else
  {
    *(_WORD *)(a2 + 192) = 0;
    *(_WORD *)(a2 + 196) = 0;
  }
  return PciGetRequirementsForVfs(a1, a2, v6, v5);
}
