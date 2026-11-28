/*
 * XREFs of sub_1C000A870 @ 0x1C000A870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004CDC @ 0x1C0004CDC (sub_1C0004CDC.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0024424 @ 0x1C0024424 (sub_1C0024424.c)
 *     sub_1C0025474 @ 0x1C0025474 (sub_1C0025474.c)
 */

__int64 __fastcall sub_1C000A870(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  char v6; // si
  int *v7; // r11
  unsigned int v8; // eax
  __int64 v9; // r9
  char *v10; // r8
  char v11; // r10
  __int64 v12; // rcx
  __int64 result; // rax
  int v14; // ebx
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // r9d
  __int64 v19; // r10
  unsigned int v20; // r11d
  __int64 v21; // r8
  int *i; // rbx
  int v23; // edx
  _BYTE v24[4]; // [rsp+20h] [rbp-B8h] BYREF
  _WORD v25[6]; // [rsp+24h] [rbp-B4h] BYREF
  _DWORD v26[8]; // [rsp+30h] [rbp-A8h] BYREF
  _DWORD v27[8]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v28[8]; // [rsp+70h] [rbp-68h] BYREF
  _WORD v29[14]; // [rsp+78h] [rbp-60h] BYREF
  _DWORD v30[7]; // [rsp+94h] [rbp-44h] BYREF

  sub_1C000FAC0(v24, 0LL, 72LL);
  sub_1C000FAC0(a2, 0LL, 260LL);
  v5 = 0LL;
  if ( !dword_1C0034608 )
    goto LABEL_2;
  while ( !(unsigned __int8)sub_1C0024424(a1, 736LL * (unsigned int)v5 + qword_1C00345F8, v4, v5)
       || (*(_BYTE *)(qword_1C00345F8 + v19 + 10) & 1) != 0 )
  {
    v5 = (unsigned int)(v18 + 1);
    if ( (unsigned int)v5 >= dword_1C0034608 )
      goto LABEL_2;
  }
  if ( dword_1C003460C == 1 )
    v25[0] = *(_WORD *)(qword_1C00345F8 + v19 + 8);
  else
LABEL_2:
    sub_1C000AB60(a1, v25, 4LL, 2LL);
  if ( (v25[0] & 3) == 0 )
    return 0LL;
  sub_1C000AB60(a1, v26, 16LL, 24LL);
  sub_1C000AB60(a1, v27, 48LL, 4LL);
  v6 = v25[0];
  v7 = v26;
  v8 = 0;
  v9 = a2 + 4;
  v10 = (char *)(a1 + 489);
  do
  {
    v11 = *v10;
    if ( *v10 && (((v11 - 3) & 0xFB) != 0 || (v6 & 2) != 0) && (v11 != 1 || (v6 & 1) != 0) )
    {
      v14 = v8 >= 5 ? 0 : v26[v8 + 1];
      v15 = *v7;
      *(_BYTE *)(v9 - 4) = v11;
      if ( *v10 )
      {
        *(_WORD *)(v9 - 2) = *(_WORD *)(v10 + 3);
        *(_BYTE *)(v9 - 3) = v10[1];
        *(_DWORD *)(v9 + 8) = *(_DWORD *)(v10 + 7);
        *(_QWORD *)v9 = 0LL;
        if ( v11 == 1 )
        {
          v16 = -4;
        }
        else
        {
          if ( ((v11 - 3) & 0xFB) != 0 )
          {
LABEL_24:
            *(_BYTE *)(v9 - 4) = 0;
            goto LABEL_6;
          }
          if ( (v15 & 6) == 4 )
            *(_DWORD *)(v9 + 4) = v14;
          v16 = -16;
        }
        *(_DWORD *)v9 = v15 & v16;
        if ( *(_QWORD *)v9 )
          goto LABEL_6;
        goto LABEL_24;
      }
    }
LABEL_6:
    ++v8;
    v10 += 32;
    v9 += 20LL;
    ++v7;
  }
  while ( v8 < 6 );
  if ( (v6 & 2) != 0 && (v27[0] & 1) != 0 )
  {
    result = sub_1C0025474(v27[0], a1 + 680, a2 + 120, v9);
    if ( (int)result < 0 )
      return result;
  }
  sub_1C000FAC0(v28, 0LL, 64LL);
  v12 = *(_QWORD *)(a1 + 200);
  if ( !v12 )
    return 0LL;
  v17 = *(unsigned __int16 *)(v12 + 376);
  if ( !(_WORD)v17 )
    return 0LL;
  if ( (dword_1C0034400 & 0x8000) != 0 )
    return 0LL;
  sub_1C000AB60(*(_QWORD *)(v12 + 8), v29, (unsigned int)(v17 + 8), 2LL);
  if ( (v29[0] & 1) == 0 || (v29[0] & 8) == 0 )
    return 0LL;
  sub_1C000AB60(
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
    v30,
    (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 376LL) + 36,
    24LL);
  v20 = 0;
  v21 = a1 + 712;
  for ( i = v30; ; ++i )
  {
    if ( *(_BYTE *)(v21 + 1) )
    {
      v23 = v20 >= 5 ? 0 : v30[v20 + 1];
      result = sub_1C0004CDC(*i, v23, v21, a2 + 20 * (v20 + 7LL));
      if ( (int)result < 0 )
        break;
    }
    ++v20;
    v21 += 32LL;
    if ( v20 >= 6 )
      return 0LL;
  }
  return result;
}
