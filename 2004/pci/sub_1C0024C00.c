/*
 * XREFs of sub_1C0024C00 @ 0x1C0024C00
 * Callers:
 *     sub_1C0024A34 @ 0x1C0024A34 (sub_1C0024A34.c)
 *     sub_1C0024E18 @ 0x1C0024E18 (sub_1C0024E18.c)
 *     sub_1C0024E8C @ 0x1C0024E8C (sub_1C0024E8C.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000EEA8 @ 0x1C000EEA8 (sub_1C000EEA8.c)
 *     sub_1C0024F40 @ 0x1C0024F40 (sub_1C0024F40.c)
 */

__int64 __fastcall sub_1C0024C00(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r8d
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // r10
  int v13; // r8d
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // [rsp+20h] [rbp-38h]
  unsigned __int8 v23; // [rsp+60h] [rbp+8h] BYREF
  int v24; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v24 = 0;
  v23 = 0;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C000EEA8(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 864LL), 2u, 2u, 0xAu, (__int64)&unk_1C002C9E0);
  if ( *(_BYTE *)(a1 + 12) )
  {
    v7 = *(_QWORD *)a1;
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 200LL);
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(v8 + 316);
    }
    else
    {
      v10 = *(_QWORD *)(v7 + 192);
      v9 = v10 ? *(unsigned __int16 *)(v10 + 84) : 0;
    }
    sub_1C000AB60(v7, &v23, v9 + 12, 1u);
    if ( (v23 & 1) == 0 )
    {
      v12 = *(_QWORD *)(a1 + 16);
      v13 = MEMORY[0xFFFFF78000000008] - v12;
      if ( (unsigned __int64)(MEMORY[0xFFFFF78000000008] - v12) < 0x989680 )
      {
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          LOBYTE(v11) = 2;
          sub_1C0024F40(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 864LL),
            v11,
            v13,
            11,
            v22,
            a1,
            v12,
            MEMORY[0xFFFFF78000000008] - v12);
        }
        return 3221226029LL;
      }
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        LOBYTE(v11) = 3;
        sub_1C0024F40(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 864LL),
          v11,
          v13,
          12,
          v22,
          a1,
          v12,
          MEMORY[0xFFFFF78000000008] - v12);
      }
    }
  }
  v15 = *(_QWORD *)a1;
  v16 = *(_QWORD *)(*(_QWORD *)a1 + 200LL);
  if ( v16 )
  {
    v17 = *(unsigned __int16 *)(v16 + 316);
  }
  else
  {
    v18 = *(_QWORD *)(v15 + 192);
    if ( v18 )
      v17 = *(unsigned __int16 *)(v18 + 84);
    else
      v17 = 0;
  }
  sub_1C000AB60(v15, (unsigned __int8 *)&v24, v17 + 8, 4u);
  v19 = *(_QWORD *)a1;
  v24 = a3 & a2 | v24 & ~a2;
  v20 = *(_QWORD *)(v19 + 200);
  if ( v20 )
  {
    v3 = *(unsigned __int16 *)(v20 + 316);
  }
  else
  {
    v21 = *(_QWORD *)(v19 + 192);
    if ( v21 )
      v3 = *(unsigned __int16 *)(v21 + 84);
  }
  sub_1C000A2E0(v19, (unsigned __int8 *)&v24, v3 + 8, 4u);
  *(_QWORD *)(a1 + 16) = MEMORY[0xFFFFF78000000008];
  result = 0LL;
  *(_BYTE *)(a1 + 12) = 1;
  return result;
}
