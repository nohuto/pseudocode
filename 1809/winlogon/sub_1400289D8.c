/*
 * XREFs of sub_1400289D8 @ 0x1400289D8
 * Callers:
 *     sub_1400273A0 @ 0x1400273A0 (sub_1400273A0.c)
 *     sub_1400658F0 @ 0x1400658F0 (sub_1400658F0.c)
 * Callees:
 *     sub_140016048 @ 0x140016048 (sub_140016048.c)
 *     sub_14001CB34 @ 0x14001CB34 (sub_14001CB34.c)
 *     sub_140028E2C @ 0x140028E2C (sub_140028E2C.c)
 *     sub_140037948 @ 0x140037948 (sub_140037948.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400599C4 @ 0x1400599C4 (sub_1400599C4.c)
 *     sub_14005A00C @ 0x14005A00C (sub_14005A00C.c)
 *     sub_14005A328 @ 0x14005A328 (sub_14005A328.c)
 *     sub_14006532C @ 0x14006532C (sub_14006532C.c)
 *     sub_14006DC84 @ 0x14006DC84 (sub_14006DC84.c)
 *     sub_140076B88 @ 0x140076B88 (sub_140076B88.c)
 */

__int64 __fastcall sub_1400289D8(__int64 *a1, unsigned int a2)
{
  __int64 v4; // r14
  __int64 v5; // r12
  int v6; // r13d
  _QWORD *v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  _DWORD *v11; // rax
  unsigned int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v17; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v18[2]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v19; // [rsp+30h] [rbp-68h]
  __int64 v20; // [rsp+38h] [rbp-60h] BYREF
  __int64 v21; // [rsp+40h] [rbp-58h]
  HANDLE hObject; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v23; // [rsp+50h] [rbp-48h]
  __int64 v24; // [rsp+58h] [rbp-40h]
  unsigned int v25; // [rsp+A0h] [rbp+8h] BYREF
  int v26; // [rsp+B0h] [rbp+18h] BYREF
  BOOL v27; // [rsp+B8h] [rbp+20h] BYREF

  v25 = 13;
  hObject = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v19 = *(_QWORD *)(*a1 + 104);
  v4 = v19;
  v5 = 0LL;
  v17 = 0LL;
  v6 = 0;
  v26 = 0;
  if ( !v19 )
    goto LABEL_54;
  if ( sub_140016048((__int64)a1, a2) )
  {
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008B148);
LABEL_54:
      v7 = off_1400A5178;
      goto LABEL_55;
    }
    goto LABEL_55;
  }
  v8 = sub_14001CB34(*a1, *(_DWORD *)(v19 + 4), &v27);
  v25 = v8;
  if ( !v8 )
  {
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 14LL, &unk_14008B148, **(unsigned int **)(v19 + 16));
      v7 = off_1400A5178;
    }
    v9 = **(_DWORD **)(v19 + 16);
    if ( v9 <= 0xF )
    {
      v10 = 41280;
      if ( _bittest(&v10, v9) )
      {
        sub_14006532C(a1, a2, &v17, &v26);
        v5 = v17;
        v6 = v26;
        v7 = off_1400A5178;
      }
    }
    if ( !v27 )
      goto LABEL_55;
    v11 = *(_DWORD **)(v4 + 16);
    if ( *v11 != 2 && *v11 != 7 )
      goto LABEL_55;
    v12 = sub_140028E2C(v7, &hObject);
    v25 = v12;
    v13 = 21LL;
    if ( v12 == 21 )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 15LL;
      goto LABEL_48;
    }
    if ( v12 )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 16LL;
    }
    else
    {
      v12 = sub_14005A00C(&hObject, 0LL, &qword_1400AA240);
      v25 = v12;
      if ( v12 )
      {
        v7 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_49;
        }
        v14 = 17LL;
      }
      else
      {
        if ( a2 )
          v15 = a1[4];
        else
          v15 = a1[3];
        v18[0] = *(_DWORD *)(v15 + 128);
        v18[1] = *(_DWORD *)(v15 + 132);
        v25 = sub_140076B88(v4, v18, &v20);
        v27 = 0;
        sub_140037948(&v27, &v25);
        if ( v25 )
        {
          v7 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_49;
          }
          v14 = 19LL;
          v13 = v25;
          goto LABEL_48;
        }
        if ( !v21 )
          goto LABEL_54;
        v25 = sub_14006DC84(v15);
        sub_140038BF0(v21);
        v12 = v25;
        if ( !v25 )
          goto LABEL_54;
        v7 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
LABEL_49:
          v25 = 0;
          goto LABEL_55;
        }
        v14 = 18LL;
      }
    }
    v13 = v12;
LABEL_48:
    sub_140055C28(v7[2], v14, &unk_14008B148, v13);
    v7 = off_1400A5178;
    goto LABEL_49;
  }
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_14008B148, v8);
    goto LABEL_54;
  }
LABEL_55:
  if ( qword_1400AA240 )
  {
    sub_14005A328(qword_1400AA240, 1067LL);
    sub_1400599C4(&qword_1400AA240, 0LL);
    qword_1400AA240 = 0LL;
    v7 = off_1400A5178;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    v7 = off_1400A5178;
  }
  if ( v23 )
  {
    CloseHandle(v23);
    v7 = off_1400A5178;
  }
  if ( v5 )
  {
    if ( v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 5u )
      sub_140055C04(v7[2], 20LL, &unk_14008B148);
    sub_140038BF0(*(_QWORD *)(v4 + 16));
    *(_QWORD *)(v4 + 16) = v5;
    *(_DWORD *)(v4 + 8) = v6;
  }
  return v25;
}
