/*
 * XREFs of sub_1803DAE3C @ 0x1803DAE3C
 * Callers:
 *     sub_1803DCDF0 @ 0x1803DCDF0 (sub_1803DCDF0.c)
 *     sub_1803E198C @ 0x1803E198C (sub_1803E198C.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801CABF4 @ 0x1801CABF4 (sub_1801CABF4.c)
 *     sub_1803DBD44 @ 0x1803DBD44 (sub_1803DBD44.c)
 *     sub_1803DD288 @ 0x1803DD288 (sub_1803DD288.c)
 *     sub_1803E1DF4 @ 0x1803E1DF4 (sub_1803E1DF4.c)
 */

__int64 __fastcall sub_1803DAE3C(__int64 *a1, __int64 *a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = sub_1801119B0(0x28uLL);
  if ( v4 )
  {
    v6 = sub_1803DBD44(v4);
    v10 = 0LL;
    sub_1803DD288(&v10, v6);
    v7 = *a2;
    v8 = v10;
    v5 = sub_1803E1DF4(v10, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
        sub_1801CABF4(v8);
      *a1 = v8;
      v5 = 0;
    }
    if ( v8 )
      sub_1800BBBD0(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
