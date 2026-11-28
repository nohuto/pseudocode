/*
 * XREFs of sub_1C00262E0 @ 0x1C00262E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C00262E0(__int64 a1, __int64 a2)
{
  char v4; // dl
  char v5; // al
  __int16 v6; // cx
  int v8; // eax
  bool v9; // zf
  __int16 v10; // cx
  __int16 v11; // cx
  int v12; // eax
  __int16 v13; // cx
  __int16 v14; // cx
  int v15; // eax
  int v16; // eax
  __m128 v17; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int8 v18[12]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-30h]
  unsigned int v21; // [rsp+44h] [rbp-2Ch]
  unsigned int v22; // [rsp+48h] [rbp-28h]
  unsigned int v23; // [rsp+4Ch] [rbp-24h]
  unsigned int v24; // [rsp+50h] [rbp-20h]
  unsigned int v25; // [rsp+54h] [rbp-1Ch]
  unsigned int v26; // [rsp+58h] [rbp-18h]
  unsigned __int8 v27[12]; // [rsp+64h] [rbp-Ch] BYREF

  sub_1C000FAC0(&v17, 0, 0x48uLL);
  v4 = *(_BYTE *)(a2 + 120);
  v5 = *(_BYTE *)(a1 + 681);
  if ( v4 == v5 )
  {
    if ( v4 )
    {
      if ( *(_DWORD *)(a2 + 128) )
        return 3221225485LL;
      *(_DWORD *)v18 = *(_DWORD *)(a2 + 124);
    }
  }
  else
  {
    v6 = 1;
    if ( v5 != 1 )
    {
      if ( v5 == 3 )
        v6 = 2;
      else
        v6 = 0;
    }
    if ( v4 || ((unsigned __int16)v6 & *(_WORD *)(a1 + 64)) != 0 )
      return 3221225485LL;
  }
  sub_1C000A2E0(a1, v18, 0x10u, 4u);
  *(_DWORD *)v27 = 0;
  sub_1C000A2E0(a1, v27, 0x44u, 4u);
  v20 = 0;
  v19 = -1;
  v21 = -1;
  v23 = -1;
  v25 = -1;
  v22 = 0;
  v24 = 0;
  v26 = 0;
  if ( *(_BYTE *)(a2 + 160) )
  {
    v8 = *(_DWORD *)(a2 + 172) - 1;
    v19 = *(_DWORD *)(a2 + 164) & 0xFFFFF000;
    v9 = (*(_BYTE *)(a2 + 162) & 4) == 0;
    v20 = v8 + v19;
    v10 = *(_WORD *)(a1 + 1086);
    if ( v9 )
      v11 = v10 & 0xFEFF;
    else
      v11 = v10 | 0x100;
    *(_WORD *)(a1 + 1086) = v11;
  }
  if ( *(_BYTE *)(a2 + 180) )
  {
    v12 = *(_DWORD *)(a2 + 192) - 1;
    v21 = *(_DWORD *)(a2 + 184) & 0xFFFFF000;
    v9 = (*(_BYTE *)(a2 + 182) & 4) == 0;
    v22 = v12 + v21;
    v13 = *(_WORD *)(a1 + 1086);
    if ( v9 )
      v14 = v13 & 0xFDFF;
    else
      v14 = v13 | 0x200;
    *(_WORD *)(a1 + 1086) = v14;
  }
  if ( *(_BYTE *)(a2 + 200) )
  {
    v15 = *(_DWORD *)(a2 + 212) - 1;
    v23 = *(_DWORD *)(a2 + 204) & 0xFFFFFFFC;
    v24 = v15 + v23;
  }
  if ( *(_BYTE *)(a2 + 220) )
  {
    v16 = *(_DWORD *)(a2 + 232) - 1;
    v25 = *(_DWORD *)(a2 + 224) & 0xFFFFFFFC;
    v26 = v16 + v25;
  }
  sub_1C000A2E0(a1, (unsigned __int8 *)&v19, 0x1Cu, 0x20u);
  return 0LL;
}
