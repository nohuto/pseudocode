/*
 * XREFs of PciType1_SetResources @ 0x1C00046B0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciType1_SetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int LowPart; // ebx
  unsigned int i; // r8d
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
  __int16 v18; // cx
  ULONGLONG v19; // rax
  ULONGLONG v20; // rcx
  unsigned __int64 v21; // rcx
  ULONGLONG v22[4]; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v23[3]; // [rsp+40h] [rbp-40h] BYREF
  __int16 v24; // [rsp+4Ch] [rbp-34h] BYREF
  int v25; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+54h] [rbp-2Ch]
  __int64 v27; // [rsp+5Ch] [rbp-24h]
  unsigned int v28; // [rsp+C0h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+C8h] [rbp+48h] BYREF

  LowPart = 0;
  for ( i = 0; i < 2; ++i )
  {
    v6 = 32LL * i;
    Type = a2[i].Type;
    v8 = *(_BYTE *)(v6 + a1 + 425);
    if ( Type != v8 )
    {
      if ( v8 == 1 )
        v18 = 1;
      else
        v18 = ((v8 - 3) & 0xFB) != 0 ? 0 : 2;
      if ( Type || (*(_WORD *)(a1 + 60) & (unsigned __int16)v18) != 0 )
        return 3221225485LL;
    }
    if ( Type )
    {
      v23[i] = a2[i].u.Generic.Start.LowPart;
      if ( *(_QWORD *)(v6 + a1 + 448) <= 0xFFFFFFFFuLL )
      {
        if ( a2[i].u.Generic.Start.HighPart )
          return 3221225485LL;
      }
      else if ( !i )
      {
        i = 1;
        v23[1] = a2->u.Generic.Start.HighPart;
      }
    }
    else
    {
      v23[i] = 0;
    }
  }
  PciWriteDeviceConfig(a1, (__int64)v23, 0x10u, 8);
  v24 = 255;
  v25 = 0xFFFF;
  v26 = 0xFFFFLL;
  v27 = 0LL;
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
    LOBYTE(v24) = (unsigned __int16)(v12 & 0xF000) >> 8;
    HIWORD(v27) = HIWORD(v14);
    WORD2(v27) = (v12 & 0xFFFFF000) >> 16;
    HIBYTE(v24) = BYTE1(v14);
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
      LOWORD(v25) = v16 & 0xFFF0;
      HIWORD(v25) = HIWORD(v17) & 0xFFF0;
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
    LOWORD(v26) = (v9 & 0xFFF00000) >> 16;
    LODWORD(v27) = HIDWORD(v21);
    HIDWORD(v26) = (v9 & 0xFFFFFFFFFFF00000uLL) >> 32;
    WORD1(v26) = WORD1(v21);
  }
  PciWriteDeviceConfig(a1, (__int64)&v24, 0x1Cu, 2);
  PciWriteDeviceConfig(a1, (__int64)&v25, 0x20u, 20);
  if ( a2[6].Type )
    LowPart = a2[6].u.Generic.Start.LowPart;
  v28 = LowPart;
  PciWriteDeviceConfig(a1, (__int64)&v28, 0x38u, 4);
  return 0LL;
}
