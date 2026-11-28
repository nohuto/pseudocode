/*
 * XREFs of sub_1800498E4 @ 0x1800498E4
 * Callers:
 *     sub_180048F7C @ 0x180048F7C (sub_180048F7C.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004DB88 @ 0x18004DB88 (sub_18004DB88.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800498E4(__int64 a1, __int64 a2)
{
  unsigned int v3; // r8d
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // r9

  v3 = -2147467259;
  if ( a2 == *(_QWORD *)(a1 + 48) )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    return 0;
  }
  else
  {
    v4 = (_QWORD *)(a1 + 40);
    v5 = 0LL;
    while ( 1 )
    {
      if ( v5 )
      {
        v5 = (_QWORD *)*v5;
      }
      else
      {
        if ( a1 == -40 )
          return v3;
        v5 = (_QWORD *)*v4;
      }
      if ( !v5 )
        break;
      if ( v5[2] == a2 )
      {
        v6 = (_QWORD *)*v4;
        v7 = 0LL;
        while ( v6 )
        {
          if ( v6 == v5 )
          {
            v8 = (_QWORD *)*v5;
            if ( v7 )
              *v7 = v8;
            else
              *v4 = v8;
            *v5 = 0LL;
            sub_180111ECC(v6);
            return 0;
          }
          v7 = v6;
          v6 = (_QWORD *)*v6;
        }
        return 0;
      }
    }
  }
  return v3;
}
