/*
 * XREFs of sub_140005EDC @ 0x140005EDC
 * Callers:
 *     sub_140005E90 @ 0x140005E90 (sub_140005E90.c)
 * Callees:
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 */

_BYTE *__fastcall sub_140005EDC(__int128 *a1, __int128 *a2)
{
  __int128 v2; // xmm2
  __int64 *v3; // rsi
  _BYTE *v5; // rdi
  __int64 v6; // xmm3_8
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rcx
  _BYTE *result; // rax
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h]
  _BYTE v13[32]; // [rsp+38h] [rbp-20h] BYREF

  v2 = *a1;
  v3 = (__int64 *)a1 + 3;
  v5 = (char *)a2 + 24;
  v12 = *a1;
  v6 = *((_QWORD *)a1 + 2);
  v7 = *((_QWORD *)a1 + 3);
  *((_QWORD *)a1 + 3) = 0LL;
  *a1 = *a2;
  *((_QWORD *)a1 + 2) = *((_QWORD *)a2 + 2);
  if ( (char *)a1 + 24 != (char *)a2 + 24 )
  {
    v8 = *(_QWORD *)v5;
    *(_QWORD *)v5 = 0LL;
    v9 = *v3;
    if ( v8 != *v3 )
    {
      if ( v9 )
      {
        sub_140038BF0(v9);
        v2 = v12;
      }
      *v3 = v8;
    }
  }
  result = v13;
  *a2 = v2;
  *((_QWORD *)a2 + 2) = v6;
  if ( v5 != v13 )
  {
    v11 = *(_QWORD *)v5;
    if ( v7 == *(_QWORD *)v5 )
      return result;
    if ( v11 )
      result = (_BYTE *)sub_140038BF0(v11);
    *(_QWORD *)v5 = v7;
    v7 = 0LL;
  }
  if ( v7 )
    return (_BYTE *)sub_140038BF0(v7);
  return result;
}
