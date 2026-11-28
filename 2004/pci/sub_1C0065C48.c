/*
 * XREFs of sub_1C0065C48 @ 0x1C0065C48
 * Callers:
 *     sub_1C006503C @ 0x1C006503C (sub_1C006503C.c)
 * Callees:
 *     sub_1C001F354 @ 0x1C001F354 (sub_1C001F354.c)
 *     sub_1C001F3FC @ 0x1C001F3FC (sub_1C001F3FC.c)
 *     sub_1C0065F14 @ 0x1C0065F14 (sub_1C0065F14.c)
 *     sub_1C0065FD0 @ 0x1C0065FD0 (sub_1C0065FD0.c)
 */

__int64 __fastcall sub_1C0065C48(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int v3; // ebp
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  bool v9; // cf
  bool v10; // zf
  __int64 *v11; // rbx
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0LL;
  v3 = 0;
  sub_1C001F354(a1, &v13);
  while ( 1 )
  {
    v11 = (__int64 *)v13;
    if ( !v13 )
      break;
    v7 = *(_QWORD *)(v13 + 24);
    v8 = *(_QWORD *)(v13 + 32);
    v9 = v6 < v7;
    if ( v6 > v7 )
    {
      if ( v8 < v6 )
        goto LABEL_15;
      v9 = v6 < v7;
    }
    if ( !v9 || a3 >= v7 )
    {
      if ( a3 < v8 && v6 > v7 )
      {
        v3 = sub_1C0065F14(a1, v13, v7, v6 - 1);
        if ( v3 >= 0 )
          v11[3] = a3 + 1;
        break;
      }
      if ( v6 > v7 )
      {
        v10 = a3 == v8;
        if ( a3 < v8 )
        {
LABEL_20:
          *(_QWORD *)(v13 + 24) = a3 + 1;
          break;
        }
        *(_QWORD *)(v13 + 32) = v6 - 1;
      }
      else
      {
        v10 = a3 == v8;
        if ( a3 < v8 )
          goto LABEL_20;
        *(_BYTE *)(v13 + 16) = 0;
      }
      if ( v10 )
        break;
    }
LABEL_15:
    sub_1C001F3FC((__int64)a1, v11, &v13, 0);
  }
  sub_1C0065FD0(a1);
  return (unsigned int)v3;
}
