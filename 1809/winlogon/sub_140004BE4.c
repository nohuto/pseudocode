/*
 * XREFs of sub_140004BE4 @ 0x140004BE4
 * Callers:
 *     sub_140004A00 @ 0x140004A00 (sub_140004A00.c)
 *     sub_140005CB0 @ 0x140005CB0 (sub_140005CB0.c)
 *     sub_140051C34 @ 0x140051C34 (sub_140051C34.c)
 * Callees:
 *     sub_140004D10 @ 0x140004D10 (sub_140004D10.c)
 *     sub_14000534C @ 0x14000534C (sub_14000534C.c)
 *     sub_1400057A0 @ 0x1400057A0 (sub_1400057A0.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 */

char __fastcall sub_140004BE4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 *v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned __int8)sub_140004D10(a1, a2) )
    return 1;
  v9 = a3 + a5 + 32;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( *(_BYTE *)(a1 + 58) )
      sub_1400057A0(a1 + 24, v9);
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
    if ( (unsigned __int8)sub_1400057A0(&v14, v9 + 10) )
    {
      sub_14000534C(a1, v14, 0LL, v15 - v14);
      v10 = (__int64 *)(a1 + 48);
      if ( (__int128 *)(a1 + 48) == (__int128 *)((char *)&v15 + 8) )
      {
        v12 = *((_QWORD *)&v15 + 1);
      }
      else
      {
        v11 = *((_QWORD *)&v15 + 1);
        v12 = 0LL;
        v13 = *v10;
        if ( *((_QWORD *)&v15 + 1) != *v10 )
        {
          if ( v13 )
            sub_140038BF0(v13);
          *v10 = v11;
        }
      }
      *(_BYTE *)(a1 + 58) = 1;
    }
    else
    {
      v12 = *((_QWORD *)&v15 + 1);
    }
    if ( v12 )
      sub_140038BF0(v12);
  }
  return sub_140004D10(a1, a2);
}
