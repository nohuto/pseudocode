/*
 * XREFs of PciType1_SetResources @ 0x1C0010530
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     memset @ 0x1C0011980 (memset.c)
 */

__int64 __fastcall PciType1_SetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int LowPart; // ebx
  unsigned int v5; // r8d
  __int64 v6; // r10
  unsigned __int8 Type; // r11
  char v8; // al
  ULONGLONG v9; // rdi
  ULONGLONG v11; // rax
  ULONGLONG v12; // rcx
  int v13; // edx
  unsigned int v14; // edx
  ULONGLONG v15; // rcx
  __int16 v16; // eax^2
  int v17; // ecx
  __int16 v18; // r9
  ULONGLONG v19; // rax
  ULONGLONG v20; // rcx
  unsigned __int64 v21; // rcx
  ULONGLONG v22[12]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+C8h] [rbp+48h] BYREF

  LowPart = 0;
  Start = 0LL;
  v22[0] = 0LL;
  memset(&v22[2], 0, 0x48uLL);
  v5 = 0;
  v23 = 0;
  do
  {
    v6 = 32LL * v5;
    Type = a2[v5].Type;
    v8 = *(_BYTE *)(v6 + a1 + 489);
    if ( Type != v8 )
    {
      if ( v8 == 1 )
        v18 = 1;
      else
        v18 = ((v8 - 3) & 0xFB) != 0 ? 0 : 2;
      if ( Type || ((unsigned __int16)v18 & *(_WORD *)(a1 + 64)) != 0 )
        return 3221225485LL;
    }
    if ( Type )
    {
      *((_DWORD *)&v22[4] + v5) = a2[v5].u.Generic.Start.LowPart;
      if ( *(_QWORD *)(v6 + a1 + 512) <= 0xFFFFFFFFuLL )
      {
        if ( a2[v5].u.Generic.Start.HighPart )
          return 3221225485LL;
      }
      else if ( !v5 )
      {
        v5 = 1;
        HIDWORD(v22[4]) = a2->u.Generic.Start.HighPart;
      }
    }
    else
    {
      *((_DWORD *)&v22[4] + v5) = 0;
    }
    ++v5;
  }
  while ( v5 < 2 );
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22[4], 0x10u, 8u);
  WORD2(v22[5]) = 255;
  LODWORD(v22[6]) = 0xFFFF;
  *(ULONGLONG *)((char *)&v22[6] + 4) = 0xFFFFLL;
  *(ULONGLONG *)((char *)&v22[7] + 4) = 0LL;
  if ( a2[9].Type )
  {
    if ( a2[9].u.Generic.Start.HighPart )
      return 3221225485LL;
    v11 = RtlCmDecodeMemIoResource(a2 + 9, &Start);
    if ( v11 )
    {
      v12 = Start;
      v13 = v11 + Start - 1;
    }
    else
    {
      v12 = 4096LL;
      v13 = 0;
    }
    v14 = v13 & 0xFFFFF000;
    Start = v12 & 0xFFFFFFFFFFFFF000uLL;
    BYTE4(v22[5]) = (unsigned __int16)(v12 & 0xF000) >> 8;
    WORD1(v22[8]) = HIWORD(v14);
    LOWORD(v22[8]) = (v12 & 0xFFFFF000) >> 16;
    BYTE5(v22[5]) = BYTE1(v14);
  }
  v9 = 0x100000LL;
  if ( a2[7].Type )
  {
    if ( !a2[7].u.Generic.Start.HighPart )
    {
      v15 = RtlCmDecodeMemIoResource(a2 + 7, &Start);
      if ( v15 )
      {
        v16 = WORD1(Start);
        v17 = Start + v15 - 1;
      }
      else
      {
        v16 = 16;
        HIWORD(v17) = 0;
        Start = 0x100000LL;
      }
      LOWORD(v22[6]) = v16 & 0xFFF0;
      WORD1(v22[6]) = HIWORD(v17) & 0xFFF0;
      goto LABEL_8;
    }
    return 3221225485LL;
  }
LABEL_8:
  if ( a2[8].Type )
  {
    v19 = RtlCmDecodeMemIoResource(a2 + 8, v22);
    if ( v19 )
    {
      v9 = v22[0];
      v20 = v19 + v22[0] - 1;
    }
    else
    {
      v20 = 0LL;
    }
    v21 = v20 & 0xFFFFFFFFFFF00000uLL;
    v22[0] = v9 & 0xFFFFFFFFFFF00000uLL;
    WORD2(v22[6]) = (v9 & 0xFFF00000) >> 16;
    HIDWORD(v22[7]) = HIDWORD(v21);
    LODWORD(v22[7]) = (v9 & 0xFFFFFFFFFFF00000uLL) >> 32;
    HIWORD(v22[6]) = WORD1(v21);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22[5] + 4, 0x1Cu, 2u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22[6], 0x20u, 0x14u);
  if ( a2[6].Type )
    LowPart = a2[6].u.Generic.Start.LowPart;
  v23 = LowPart;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v23, 0x38u, 4u);
  return 0LL;
}
