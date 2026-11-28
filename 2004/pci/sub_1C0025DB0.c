/*
 * XREFs of sub_1C0025DB0 @ 0x1C0025DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005380 @ 0x1C0005380 (sub_1C0005380.c)
 *     sub_1C000A0A4 @ 0x1C000A0A4 (sub_1C000A0A4.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0025DB0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // r11d
  unsigned int v6; // edx
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // r14d
  int v10; // r15d
  int v11; // r12d
  unsigned int v12; // r9d
  unsigned int v13; // r10d
  int v14; // r8d
  __int64 v15; // rcx
  int v16; // eax
  int v17; // edi
  unsigned int v18; // edx
  int v19; // esi
  int v20; // r14d
  int v21; // r15d
  int v22; // r12d
  int v23; // r13d
  int v24; // r8d
  int v25; // r9d
  int v26; // r11d
  __int64 v27; // rcx
  int v28; // r10d
  unsigned int v29; // r9d
  unsigned int v30; // r8d
  __int64 v31; // rax
  __m128 v32; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v33[12]; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v34[13]; // [rsp+4Ch] [rbp-5Dh] BYREF
  __m128 v35; // [rsp+80h] [rbp-29h] BYREF
  unsigned int v36[3]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v37[4]; // [rsp+9Ch] [rbp-Dh] BYREF
  int v38; // [rsp+A0h] [rbp-9h]
  int v39; // [rsp+A8h] [rbp-1h]
  int v40; // [rsp+B0h] [rbp+7h]
  int v41; // [rsp+B8h] [rbp+Fh]
  unsigned int v43; // [rsp+118h] [rbp+6Fh]

  sub_1C000FAC0(&v32, 0, 0x48uLL);
  sub_1C000FAC0(&v35, 0, 0x48uLL);
  sub_1C000FAC0((__m128 *)a2, 0, 0x1A0uLL);
  sub_1C000A0A4(a1, (__int64)v33, (__int64)v36, 0x10u, 4u);
  sub_1C000A0A4(a1, (__int64)v34, (__int64)v37, 0x1Cu, 0x20u);
  result = sub_1C0005380(v36[0], 0, (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 192), 0LL);
  v43 = result;
  if ( (int)result >= 0 )
  {
    v5 = v34[3];
    v6 = 0;
    v7 = v34[2];
    v8 = v34[1];
    v9 = v34[0];
    v10 = v39;
    v11 = v38;
    do
    {
      if ( v6 )
      {
        v12 = v7;
        v13 = v5;
        v14 = v10;
      }
      else
      {
        v12 = v9;
        v13 = v8;
        v14 = v11;
      }
      v15 = v6 != 0 ? 288LL : 256LL;
      if ( v14 )
      {
        *(_WORD *)(v15 + a2 + 1) = 259;
        *(_WORD *)(v15 + a2 + 4) = 64;
        *(_DWORD *)(v15 + a2 + 12) = 4096;
        *(_QWORD *)(v15 + a2 + 24) = 0xFFFFFFFFLL;
        *(_QWORD *)(v15 + a2 + 16) = 0LL;
        if ( v12 <= v13 || (dword_1C0034400 & 0x10) != 0 || (v16 = 0, (*(_DWORD *)(a1 + 1424) & 0x8000LL) != 0) )
          v16 = 4096;
        *(_DWORD *)(v15 + a2 + 8) = v16;
        if ( v6 == 1 )
          *(_WORD *)(v15 + a2 + 4) |= 4u;
      }
      else
      {
        *(_WORD *)(v15 + a2) = 0;
        *(_WORD *)(v15 + a2 + 4) = 0;
      }
      ++v6;
    }
    while ( v6 < 2 );
    v17 = v34[7];
    v18 = 0;
    v19 = v34[6];
    v20 = v34[5];
    v21 = v34[4];
    v22 = v41;
    v23 = v40;
    do
    {
      if ( v18 )
      {
        v24 = v19;
        v25 = v17;
        v26 = v22;
      }
      else
      {
        v24 = v21;
        v25 = v20;
        v26 = v23;
      }
      v27 = v18 != 0 ? 352LL : 320LL;
      if ( (*(_DWORD *)(a1 + 1424) & 0x200LL) != 0 )
      {
        v28 = 0;
      }
      else
      {
        v28 = v24 & 3;
        if ( v28 != (v25 & 3) )
          v28 = 0;
      }
      v29 = v25 | 3;
      v30 = v24 & 0xFFFFFFFC;
      if ( (v26 & 0xFFFFFFFC) == 0 || v18 == 1 )
      {
        *(_WORD *)(v27 + a2) = 0;
        *(_WORD *)(v27 + a2 + 4) = 0;
      }
      else
      {
        *(_WORD *)(v27 + a2 + 1) = 257;
        *(_WORD *)(v27 + a2 + 4) = 161;
        *(_DWORD *)(v27 + a2 + 12) = 4;
        *(_QWORD *)(v27 + a2 + 16) = 0LL;
        v31 = 0xFFFFFFFFLL;
        if ( v28 != 1 )
          v31 = 0xFFFFLL;
        *(_QWORD *)(v27 + a2 + 24) = v31;
        if ( v30 <= v29 || (*(_DWORD *)(a1 + 1424) & 0x8000LL) != 0 )
          *(_DWORD *)(v27 + a2 + 8) = 4;
        else
          *(_DWORD *)(v27 + a2 + 8) = 0;
      }
      ++v18;
    }
    while ( v18 < 2 );
    return v43;
  }
  return result;
}
