/*
 * XREFs of sub_1C0061A58 @ 0x1C0061A58
 * Callers:
 *     sub_1C00218F0 @ 0x1C00218F0 (sub_1C00218F0.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 * Callees:
 *     sub_1C0003760 @ 0x1C0003760 (sub_1C0003760.c)
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000E45C @ 0x1C000E45C (sub_1C000E45C.c)
 *     sub_1C000EFA8 @ 0x1C000EFA8 (sub_1C000EFA8.c)
 *     sub_1C0016440 @ 0x1C0016440 (sub_1C0016440.c)
 *     sub_1C00164C0 @ 0x1C00164C0 (sub_1C00164C0.c)
 *     sub_1C001AB94 @ 0x1C001AB94 (sub_1C001AB94.c)
 *     sub_1C001DA00 @ 0x1C001DA00 (sub_1C001DA00.c)
 *     NetpGetPrivilege @ 0x1C001DB00 (NetpGetPrivilege.c)
 *     sub_1C001DEC8 @ 0x1C001DEC8 (sub_1C001DEC8.c)
 *     sub_1C001E26C @ 0x1C001E26C (sub_1C001E26C.c)
 *     sub_1C00615F4 @ 0x1C00615F4 (sub_1C00615F4.c)
 */

__int64 __fastcall sub_1C0061A58(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // edx
  unsigned __int8 v7; // al
  unsigned int i; // ebx
  int v9; // r8d
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  char v13; // r14
  __int64 *v14; // rbx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  __int16 v20; // [rsp+80h] [rbp+40h] BYREF
  __int16 v21; // [rsp+88h] [rbp+48h] BYREF
  int v22; // [rsp+90h] [rbp+50h] BYREF
  __int16 v23; // [rsp+94h] [rbp+54h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v2 = *(_QWORD *)(a1 + 144);
  v20 = 0;
  v22 = 0;
  v23 = 0;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0005F00(
      *(_QWORD *)(v2 + 864),
      4u,
      1u,
      0x19u,
      (__int64)&unk_1C002A210,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  if ( v1 )
  {
    sub_1C001DEC8(*(_QWORD *)(a1 + 200));
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 192);
    if ( v4 )
      NetpGetPrivilege(v4);
  }
  if ( (unsigned int)sub_1C001AB94(a1) == 3 && off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LODWORD(v19) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
    LODWORD(v18) = *(_DWORD *)(a1 + 32) & 0x1F;
    sub_1C0005F00(*(_QWORD *)(v2 + 864), 3u, 1u, 0x1Au, (__int64)&unk_1C002A210, v18, v19);
  }
  sub_1C0003840(a1);
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(v5) = 4;
      sub_1C0005E5C(*(_QWORD *)(v2 + 864), v5, 1, 27, (__int64)&unk_1C002A210);
    }
    sub_1C001E26C(v1);
    v20 = *(_WORD *)(v1 + 42) | 0x8000;
    sub_1C000A2E0(
      *(_QWORD *)(v1 + 8),
      (unsigned __int8 *)&v20,
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 60LL) + 8,
      2u);
    v6 = 2;
    goto LABEL_38;
  }
  v7 = *(_BYTE *)(a1 + 55);
  if ( v7 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(v5) = 4;
      sub_1C0005E5C(*(_QWORD *)(v2 + 864), v5, 1, 28, (__int64)&unk_1C002A210);
      v7 = *(_BYTE *)(a1 + 55);
    }
    sub_1C000AB60(a1, (unsigned __int8 *)&v22, v7, 6u);
    if ( (v22 & 0x1000000) != 0 )
    {
      if ( (v22 & 0x2000000) != 0 )
      {
        for ( i = 1; i < 0xA; ++i )
        {
          if ( (v23 & 0x100) == 0 )
            break;
          sub_1C000EFA8(a1, 5u);
          sub_1C000AB60(a1, (unsigned __int8 *)&v23 + 1, *(unsigned __int8 *)(a1 + 55) + 5, 1u);
        }
      }
      v9 = *(unsigned __int8 *)(a1 + 55);
      LOBYTE(v23) = v23 | 1;
      sub_1C000A2E0(a1, (unsigned __int8 *)&v23, v9 + 4, 1u);
      v6 = 0;
      goto LABEL_38;
    }
  }
  if ( *(_QWORD *)(v2 + 144) )
  {
    v10 = *(_QWORD *)(a1 + 1400);
    if ( (v10 & 0x40000000000LL) != 0 || !*(_DWORD *)(a1 + 32) && (v10 & 0x800000) == 0 )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        LOBYTE(v5) = 4;
        sub_1C0005E5C(*(_QWORD *)(v2 + 864), v5, 1, 29, (__int64)&unk_1C002A210);
      }
      if ( !v1
        || (*(_QWORD *)(a1 + 1400) & 0x40000000000LL) != 0
        || (v11 = *(unsigned __int16 *)(v1 + 264), !(_WORD)v11)
        || (v12 = *(_QWORD *)(v1 + 8),
            v21 = 0,
            sub_1C000AB60(v12, (unsigned __int8 *)&v21, v11 + 4, 2u),
            (v21 & 0xFF00) == 0) )
      {
        v13 = 0;
        if ( *(_DWORD *)(a1 + 1096) == 1 )
        {
          sub_1C00615F4(a1, 4);
          v13 = 1;
        }
        v14 = *(__int64 **)(v2 + 144);
        sub_1C0016440(v14);
        sub_1C000EFA8(a1, 0);
        sub_1C00164C0(v14);
        sub_1C000EFA8(a1, 6u);
        if ( v13 )
        {
          sub_1C00615F4(a1, 1);
          v6 = 3;
LABEL_38:
          sub_1C000EFA8(a1, v6);
        }
      }
    }
  }
  v15 = sub_1C0003760(a1, 1);
  if ( v1 )
  {
    sub_1C000E45C(*(_QWORD *)(a1 + 200));
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 192);
    if ( v16 )
      sub_1C001DA00(v16);
  }
  sub_1C000EFA8(a1, 0);
  return v15;
}
