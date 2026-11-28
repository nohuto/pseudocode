/*
 * XREFs of sub_1C000E610 @ 0x1C000E610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C000E610(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  DWORD LowPart; // ebx
  unsigned int v5; // r8d
  __int64 v6; // r10
  UCHAR Type; // r11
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
  ULONGLONG v22[2]; // [rsp+20h] [rbp-60h] BYREF
  char v23[16]; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v24[3]; // [rsp+40h] [rbp-40h] BYREF
  __int16 v25; // [rsp+4Ch] [rbp-34h] BYREF
  int v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+54h] [rbp-2Ch]
  __int64 v28; // [rsp+5Ch] [rbp-24h]
  DWORD v29; // [rsp+C0h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+C8h] [rbp+48h] BYREF

  LowPart = 0;
  Start = 0LL;
  v22[0] = 0LL;
  sub_1C000FAC0(v23, 0LL, 72LL);
  v5 = 0;
  v29 = 0;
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
      v24[v5] = a2[v5].u.Generic.Start.LowPart;
      if ( *(_QWORD *)(v6 + a1 + 512) <= 0xFFFFFFFFuLL )
      {
        if ( a2[v5].u.Generic.Start.HighPart )
          return 3221225485LL;
      }
      else if ( !v5 )
      {
        v5 = 1;
        v24[1] = a2->u.Generic.Start.HighPart;
      }
    }
    else
    {
      v24[v5] = 0;
    }
    ++v5;
  }
  while ( v5 < 2 );
  sub_1C000A2E0(a1, (unsigned __int8 *)v24, 0x10u, 8u);
  v25 = 255;
  v26 = 0xFFFF;
  v27 = 0xFFFFLL;
  v28 = 0LL;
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
    LOBYTE(v25) = (unsigned __int16)(v12 & 0xF000) >> 8;
    HIWORD(v28) = HIWORD(v14);
    WORD2(v28) = (v12 & 0xFFFFF000) >> 16;
    HIBYTE(v25) = BYTE1(v14);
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
      LOWORD(v26) = v16 & 0xFFF0;
      HIWORD(v26) = HIWORD(v17) & 0xFFF0;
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
    LOWORD(v27) = (v9 & 0xFFF00000) >> 16;
    LODWORD(v28) = HIDWORD(v21);
    HIDWORD(v27) = (v9 & 0xFFFFFFFFFFF00000uLL) >> 32;
    WORD1(v27) = WORD1(v21);
  }
  sub_1C000A2E0(a1, (unsigned __int8 *)&v25, 0x1Cu, 2u);
  sub_1C000A2E0(a1, (unsigned __int8 *)&v26, 0x20u, 0x14u);
  if ( a2[6].Type )
    LowPart = a2[6].u.Generic.Start.LowPart;
  v29 = LowPart;
  sub_1C000A2E0(a1, (unsigned __int8 *)&v29, 0x38u, 4u);
  return 0LL;
}
