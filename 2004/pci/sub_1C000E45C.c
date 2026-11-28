/*
 * XREFs of sub_1C000E45C @ 0x1C000E45C
 * Callers:
 *     sub_1C000A13C @ 0x1C000A13C (sub_1C000A13C.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000E5D8 @ 0x1C000E5D8 (sub_1C000E5D8.c)
 *     sub_1C0024E18 @ 0x1C0024E18 (sub_1C0024E18.c)
 */

__int64 __fastcall sub_1C000E45C(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  unsigned int v4; // eax
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int16 v19; // [rsp+30h] [rbp+8h] BYREF
  _WORD *v20; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v19 = 0;
  v20 = 0LL;
  sub_1C000A2E0(v3, (unsigned __int8 *)(a1 + 42), *(unsigned __int8 *)(v3 + 60) + 8, 2u);
  v4 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0xFFFFFFFA) == 0 && v4 != 4 || v4 == 7 )
  {
    do
    {
      v19 = *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL);
      sub_1C000A2E0(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)&v19,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16,
        2u);
    }
    while ( (*(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) & 3) != (v19 & 3) );
    v4 = *(_DWORD *)a1;
  }
  if ( v4 <= 0xA )
  {
    v5 = 1699;
    if ( _bittest(&v5, v4) )
    {
      v6 = *(unsigned __int16 *)(a1 + 1780);
      if ( (_WORD)v6 )
      {
        if ( *(_BYTE *)(a1 + 1782) )
          sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 1788), v6 + 4, 4u);
      }
    }
  }
  v7 = *(unsigned __int16 *)(a1 + 1794);
  if ( (_WORD)v7 && *(_BYTE *)(a1 + 1796) )
    sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 1808), v7 + 8, 8u);
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    sub_1C000A2E0(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 46),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 40,
      2u);
  v8 = *(unsigned __int16 *)(a1 + 312);
  if ( (_WORD)v8 && (*(_DWORD *)(a1 + 1864) & 1) != 0 )
  {
    sub_1C000A2E0(*(_QWORD *)(a1 + 8), *(unsigned __int8 **)(a1 + 1856), v8 + 12, *(_DWORD *)(a1 + 1852));
    v20 = *(_WORD **)(a1 + 1856);
    *v20 |= 1u;
    sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v20, *(unsigned __int16 *)(a1 + 312) + 12, 2u);
    *v20 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1864), 0xFFFFFFFE);
  }
  v9 = *(unsigned __int16 *)(a1 + 272);
  if ( (_WORD)v9 && (*(_DWORD *)(a1 + 1864) & 2) != 0 )
  {
    sub_1C000A2E0(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 274),
      v9 + 6 + ((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1424LL) & 0x1000000000000LL) != 0 ? 2 : 0),
      2u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1864), 0xFFFFFFFD);
  }
  v10 = *(unsigned __int16 *)(a1 + 282);
  if ( (_WORD)v10 )
  {
    sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 292), v10 + 8, 4u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1864), 0xFFFFFFFB);
  }
  sub_1C000E5D8(*(_QWORD *)(a1 + 8));
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_QWORD *)(v11 + 200);
  if ( v12 )
  {
    v13 = *(unsigned __int16 *)(v12 + 316);
  }
  else
  {
    v15 = *(_QWORD *)(v11 + 192);
    if ( v15 )
      v13 = *(unsigned __int16 *)(v15 + 84);
    else
      v13 = 0;
  }
  if ( v13 )
  {
    if ( v12 )
    {
      v16 = v12 + 336;
    }
    else
    {
      v17 = *(_QWORD *)(v11 + 192);
      v16 = v17 ? v17 + 104 : 0LL;
    }
    if ( v16 )
    {
      if ( v12 )
      {
        v2 = v12 + 336;
      }
      else
      {
        v18 = *(_QWORD *)(v11 + 192);
        if ( v18 )
          v2 = v18 + 104;
      }
      sub_1C0024E18(v2);
    }
  }
  return 0LL;
}
