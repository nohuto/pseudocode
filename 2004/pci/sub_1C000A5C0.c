/*
 * XREFs of sub_1C000A5C0 @ 0x1C000A5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00045D4 @ 0x1C00045D4 (sub_1C00045D4.c)
 *     sub_1C0004C4C @ 0x1C0004C4C (sub_1C0004C4C.c)
 *     sub_1C0004CDC @ 0x1C0004CDC (sub_1C0004CDC.c)
 *     sub_1C00060C4 @ 0x1C00060C4 (sub_1C00060C4.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0025474 @ 0x1C0025474 (sub_1C0025474.c)
 */

__int64 __fastcall sub_1C000A5C0(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r15d
  char v5; // r14
  __int64 v6; // r8
  unsigned int v7; // r11d
  int *v8; // rbx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // r9
  char v10; // cl
  int v11; // edx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  __int64 result; // rax
  int v19; // edx
  ULONGLONG v20; // r8
  NTSTATUS v21; // eax
  _BYTE v22[4]; // [rsp+20h] [rbp-50h] BYREF
  _WORD v23[6]; // [rsp+24h] [rbp-4Ch] BYREF
  _DWORD v24[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int8 v25; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned __int8 v26; // [rsp+3Dh] [rbp-33h]
  _WORD v27[12]; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v28[6]; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v29; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+48h] BYREF

  sub_1C000FAC0(v22, 0LL, 72LL);
  v30 = 0LL;
  LODWORD(v29) = 0;
  v4 = 0;
  sub_1C000FAC0(a2, 0LL, 260LL);
  if ( sub_1C00060C4(a1, (__int64)&v30, (__int64)&v29) && (_DWORD)v29 == 1 )
    v23[0] = *(_WORD *)(v30 + 8);
  else
    sub_1C000AB60(a1, v23, 4LL, 2LL);
  if ( (v23[0] & 3) == 0 )
    return 0LL;
  sub_1C000AB60(a1, v24, 16LL, 8LL);
  sub_1C000AB60(a1, &v25, 28LL, 2LL);
  sub_1C000AB60(a1, v27, 32LL, 20LL);
  sub_1C000AB60(a1, v28, 56LL, 4LL);
  v5 = v23[0];
  v6 = a1 + 488;
  v7 = 0;
  v8 = v24;
  v9 = a2;
  do
  {
    v10 = *(_BYTE *)(v6 + 1);
    if ( v10 && (((v10 - 3) & 0xFB) != 0 || (v5 & 2) != 0) && (v10 != 1 || (v5 & 1) != 0) )
    {
      if ( v7 )
        v19 = 0;
      else
        v19 = v24[1];
      result = sub_1C0004CDC(*v8, v19, v6, (__int64)v9);
      v4 = result;
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      v9->Type = 0;
    }
    ++v7;
    ++v9;
    v6 += 32LL;
    ++v8;
  }
  while ( v7 < 2 );
  if ( !*(_BYTE *)(a1 + 777) || (v5 & 1) == 0 )
    goto LABEL_15;
  v11 = v25 << 8;
  if ( (v25 & 1) != 0 )
    v11 |= v27[8] << 16;
  v12 = v11 & 0xFFFFF000;
  v13 = v26 << 8;
  if ( (v26 & 1) != 0 )
    v13 |= v27[9] << 16;
  v14 = v13 | 0xFFF;
  if ( v12 <= v14 )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 778);
    a2[9].Flags = *(_WORD *)(a1 + 780);
    a2[9].u.Generic.Start.QuadPart = v12;
    a2[9].u.Generic.Length = v14 - v12 + 1;
  }
  else
  {
LABEL_15:
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 713)
    && (v5 & 2) != 0
    && (v15 = (v27[0] << 16) & 0xFFF00000, v16 = (v27[1] << 16) | 0xFFFFF, v15 <= v16)
    && v15 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 714);
    a2[7].Flags = *(_WORD *)(a1 + 716);
    a2[7].u.Generic.Start.QuadPart = v15;
    a2[7].u.Generic.Length = v16 - v15 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 745) )
    goto LABEL_23;
  if ( (v5 & 2) == 0 )
    goto LABEL_23;
  sub_1C00045D4((__int64)v22);
  v17 = sub_1C0004C4C((__int64)v22);
  v29 = v17;
  if ( (unsigned __int64)v9 > v17 || !v9 )
    goto LABEL_23;
  v20 = v17 - (_QWORD)v9 + 1;
  if ( v20 > 0xFFFFFFFF0000LL && SHIDWORD(v17) > SHIDWORD(v9) && (unsigned int)v17 > (unsigned int)v9 )
  {
    HIDWORD(v29) = HIDWORD(v9);
    v20 = v29 - (_QWORD)v9 + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 748);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 746);
  v21 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 745), v20, (ULONGLONG)v9);
  v5 = v23[0];
  v4 = v21;
  if ( v21 < 0 )
LABEL_23:
    a2[8].Type = 0;
  if ( (v5 & 2) != 0 && (v28[0] & 1) != 0 )
    return (unsigned int)sub_1C0025474(v28[0], a1 + 680, &a2[6], v9);
  return v4;
}
