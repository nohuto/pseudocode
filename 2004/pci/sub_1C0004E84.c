/*
 * XREFs of sub_1C0004E84 @ 0x1C0004E84
 * Callers:
 *     sub_1C0004308 @ 0x1C0004308 (sub_1C0004308.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C00615F4 @ 0x1C00615F4 (sub_1C00615F4.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C001B6BC @ 0x1C001B6BC (sub_1C001B6BC.c)
 *     sub_1C0024424 @ 0x1C0024424 (sub_1C0024424.c)
 */

__int64 __fastcall sub_1C0004E84(__int64 a1, int a2, _WORD *a3)
{
  __int64 v4; // rdi
  __int64 v6; // r8
  char v7; // al
  unsigned int v8; // r10d
  __int64 v9; // r9
  int v11; // edx
  char v12; // r8
  int v13; // edx
  int v14; // r10d
  __int64 v15; // r11
  char v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = 0LL;
  v4 = a2;
  sub_1C000AB60(a1, &v17, *(unsigned __int8 *)(a1 + 51), 8LL);
  if ( (_BYTE)v17 == 1 )
  {
    v7 = BYTE4(v17);
    v8 = 0;
    *a3 = WORD2(v17);
    v9 = (v7 & 3u) + 1;
    if ( dword_1C0034608 )
    {
      while ( !(unsigned __int8)sub_1C0024424(a1, 736LL * v8 + qword_1C00345F8, v6, v9)
           || (*(_BYTE *)(v15 + qword_1C00345F8 + 10) & 1) != 0 )
      {
        v8 = v14 + 1;
        if ( v8 >= dword_1C0034608 )
          goto LABEL_3;
      }
    }
    else
    {
LABEL_3:
      if ( (_DWORD)v4 == 1 && (_DWORD)v9 == 1 )
        v9 = 4LL;
    }
    *(_DWORD *)(a1 + 1100) = v9;
    if ( (unsigned int)(v9 - 1) <= 3 && (unsigned int)(v4 - 1) <= 3 )
      *(_DWORD *)(a1 + 1108) = dword_1C002AFF0[4 * v9 - 5 + v4];
    return 0LL;
  }
  else
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      v11 = *(_DWORD *)(a1 + 32);
      v12 = v11 & 0x1F;
      v13 = (unsigned __int8)v11 >> 5;
      v16 = v13;
      LOBYTE(v13) = 2;
      sub_1C001B6BC(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v13, 6, 30, (__int64)&unk_1C0029B28, v12, v16, 1, v17);
    }
    return 3221225488LL;
  }
}
