/*
 * XREFs of sub_1C0065A58 @ 0x1C0065A58
 * Callers:
 *     sub_1C006503C @ 0x1C006503C (sub_1C006503C.c)
 *     sub_1C0065BB8 @ 0x1C0065BB8 (sub_1C0065BB8.c)
 * Callees:
 *     sub_1C001F354 @ 0x1C001F354 (sub_1C001F354.c)
 *     sub_1C001F3FC @ 0x1C001F3FC (sub_1C001F3FC.c)
 *     sub_1C0065F14 @ 0x1C0065F14 (sub_1C0065F14.c)
 *     sub_1C0065FD0 @ 0x1C0065FD0 (sub_1C0065FD0.c)
 */

__int64 __fastcall sub_1C0065A58(_QWORD *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  char v4; // r12
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbp
  __int64 v7; // r15
  unsigned __int64 v9; // r11
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  bool v13; // cf
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  bool v16; // cf
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  v18 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  sub_1C001F354(a1, &v18);
  v10 = v18;
  if ( !v18 )
    goto LABEL_33;
  while ( 1 )
  {
    v11 = *(_QWORD *)(v10 + 24);
    v12 = *(_QWORD *)(v10 + 32);
    if ( v4 )
      break;
    if ( v9 == v11 - 1 )
    {
      *(_QWORD *)(v10 + 24) = a2;
      goto LABEL_35;
    }
    if ( v12 + 1 != a2 )
    {
      v13 = a2 < v11;
      if ( a2 <= v11 )
        goto LABEL_9;
      if ( v12 >= a2 )
      {
        v13 = a2 < v11;
LABEL_9:
        if ( !v13 || v9 >= v11 )
        {
          v14 = a2;
          v4 = 1;
          v7 = v10;
          if ( v11 < a2 )
            v14 = *(_QWORD *)(v10 + 24);
          *(_QWORD *)(v10 + 24) = v14;
          v15 = v9;
          if ( v12 > v9 )
            v15 = v12;
          *(_QWORD *)(v10 + 32) = v15;
          if ( v12 >= v9 )
            goto LABEL_35;
          v5 = v12 + 1;
          v6 = v9;
          goto LABEL_28;
        }
      }
      if ( v11 > v9 )
        goto LABEL_34;
      goto LABEL_28;
    }
    *(_QWORD *)(v10 + 32) = v9;
    v4 = 1;
    v5 = a2;
    v6 = v9;
    v7 = v10;
LABEL_28:
    sub_1C001F3FC((__int64)a1, (__int64 *)v10, &v18, 0);
    v10 = v18;
    if ( !v18 )
      goto LABEL_32;
  }
  if ( v6 + 1 != v11 )
  {
    v16 = v5 < v11;
    if ( v5 > v11 )
    {
      if ( v12 < v5 )
        goto LABEL_32;
      v16 = v5 < v11;
    }
    if ( v16 && v6 < v11 )
      goto LABEL_32;
    if ( v12 <= v6 )
    {
      *(_BYTE *)(v10 + 16) = 0;
      if ( v12 == v6 )
        goto LABEL_32;
      v5 = v12 + 1;
      goto LABEL_28;
    }
  }
  *(_QWORD *)(v7 + 32) = v12;
  *(_BYTE *)(v10 + 16) = 0;
LABEL_32:
  if ( !v4 )
  {
LABEL_33:
    v10 = 0LL;
LABEL_34:
    v2 = sub_1C0065F14(a1, v10, a2, v9);
  }
LABEL_35:
  sub_1C0065FD0(a1);
  return v2;
}
