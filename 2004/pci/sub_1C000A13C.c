/*
 * XREFs of sub_1C000A13C @ 0x1C000A13C
 * Callers:
 *     sub_1C0003760 @ 0x1C0003760 (sub_1C0003760.c)
 *     sub_1C0016ED0 @ 0x1C0016ED0 (sub_1C0016ED0.c)
 * Callees:
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000E45C @ 0x1C000E45C (sub_1C000E45C.c)
 *     sub_1C001DA00 @ 0x1C001DA00 (sub_1C001DA00.c)
 *     sub_1C001E2C0 @ 0x1C001E2C0 (sub_1C001E2C0.c)
 *     sub_1C001E330 @ 0x1C001E330 (sub_1C001E330.c)
 *     sub_1C0021C08 @ 0x1C0021C08 (sub_1C0021C08.c)
 */

__int64 __fastcall sub_1C000A13C(__int64 a1, __int64 a2)
{
  __int16 v5; // cx
  int v6; // eax
  __int16 v7; // ax
  __int16 v8; // [rsp+80h] [rbp+40h] BYREF
  __int16 v9; // [rsp+88h] [rbp+48h] BYREF
  __int16 v10; // [rsp+90h] [rbp+50h] BYREF

  v8 = 0;
  v9 = 0;
  sub_1C000A2E0(a1, a2 + 4, 60LL, 1LL);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u )
  {
LABEL_2:
    sub_1C000A2E0(a1, a2 + 2, 12LL, 1LL);
    if ( (*(_BYTE *)(a1 + 1400) & 1) != 0 )
    {
      sub_1C000AB60(a1, &v9, 12LL, 1LL);
      if ( v9 == *(unsigned __int8 *)(a2 + 2) && v9 )
      {
        *(_WORD *)a2 |= 0x10u;
      }
      else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
      {
        sub_1C0005F00(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          5u,
          6u,
          0xCu,
          (__int64)&unk_1C002C658,
          *(_DWORD *)(a1 + 32) & 0x1F,
          (*(_DWORD *)(a1 + 32) >> 5) & 7);
      }
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFFFFFFEuLL);
    }
    sub_1C000A2E0(a1, a2 + 3, 13LL, 1LL);
    if ( *(_BYTE *)(a1 + 59) )
      sub_1C0021C08(a1);
    v10 = *(_WORD *)a2 & 0xFBF8 | 0x400;
    sub_1C000A2E0(a1, &v10, 4LL, 2LL);
    if ( *(_QWORD *)(a1 + 200) )
    {
      sub_1C000E45C();
    }
    else if ( *(_QWORD *)(a1 + 192) )
    {
      sub_1C001DA00();
    }
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 48) == 2 )
  {
    sub_1C000AB60(a1, &v8, 62LL, 2LL);
    *(_WORD *)(a2 + 6) ^= (v8 ^ *(_WORD *)(a2 + 6)) & 0x4C0;
  }
  v5 = *(_WORD *)(a2 + 6);
  v6 = *(_DWORD *)(a1 + 1424);
  v8 = v5;
  if ( (v6 & 0x1000000) != 0 )
    v8 = v5 & 0xFFFB;
  sub_1C000A2E0(a1, &v8, 62LL, 2LL);
  sub_1C000AB60(a1, &v8, 62LL, 2LL);
  if ( (*(_BYTE *)(a2 + 6) & 4) == 0
    || (v7 = v8, (((*(_DWORD *)(a1 + 1424) & 0x1000400) == 0LL) & !_bittest16(&v7, 2u)) == 0) )
  {
    sub_1C000A2E0(a1, a1 + 28, 24LL, 1LL);
    sub_1C000A2E0(a1, a2 + 8, 25LL, 1LL);
    sub_1C000A2E0(a1, a2 + 9, 26LL, 1LL);
    if ( (*(_DWORD *)(a1 + 1628) & 1) != 0 )
    {
      if ( (*(_QWORD *)(a1 + 1400) & 0x20000000000LL) != 0 )
      {
        sub_1C001E330(a1 + 1576);
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFDFFFFFFFFFFuLL);
      }
      sub_1C001E2C0(a1 + 1576, 1LL, 0LL);
      sub_1C001E2C0(a1 + 1576, 2LL, 0LL);
      sub_1C001E2C0(a1 + 1576, 3LL, 0LL);
    }
    goto LABEL_2;
  }
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0005F00(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0xBu,
      (__int64)&unk_1C002C658,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  return 3221225628LL;
}
