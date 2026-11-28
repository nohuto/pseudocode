/*
 * XREFs of sub_180123434 @ 0x180123434
 * Callers:
 *     sub_18012302C @ 0x18012302C (sub_18012302C.c)
 *     sub_18012311C @ 0x18012311C (sub_18012311C.c)
 * Callees:
 *     sub_180120C24 @ 0x180120C24 (sub_180120C24.c)
 *     sub_180122E94 @ 0x180122E94 (sub_180122E94.c)
 */

void __fastcall sub_180123434(__int64 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 *v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 *i; // rbx

  v5 = a1[1];
  v7 = (unsigned __int64 *)*a1;
  v8 = (__int64)(v5 - (_QWORD)v7) >> 3;
  if ( a2 <= v8 )
  {
    i = &v7[a2];
    sub_180120C24(v7, (unsigned __int64)i, a3);
  }
  else
  {
    if ( a2 <= (a1[2] - (__int64)v7) >> 3 )
    {
      sub_180120C24(v7, v5, a3);
    }
    else
    {
      sub_180122E94(a1, a2);
      v8 = 0LL;
    }
    v9 = a2 - v8;
    for ( i = (unsigned __int64 *)a1[1]; v9; --v9 )
      *i++ = *a3;
  }
  a1[1] = (__int64)i;
}
