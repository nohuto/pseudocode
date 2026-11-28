/*
 * XREFs of sub_180509640 @ 0x180509640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18050970C @ 0x18050970C (sub_18050970C.c)
 */

__int64 __fastcall sub_180509640(_QWORD *a1, unsigned int a2, const WCHAR **a3)
{
  __int64 v4; // rsi
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  int v8; // ebp
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h]
  char *v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = a2;
  sub_18050970C(a1 - 1);
  v8 = sub_1801C0D84((__int64)(a1 + 2), a3 != 0LL ? (unsigned int)v4 + 1 : 1);
  if ( v8 >= 0 && (_DWORD)v4 )
  {
    do
    {
      v9 = *a3;
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      v8 = sub_180062A10(v7, (__int64)v6, v9, v10, v13, &v14);
      if ( v8 >= 0 )
      {
        v11 = a1[3];
        if ( v11 != a1[5] || (int)sub_1801C0D84((__int64)(a1 + 2), v11 + 1) >= 0 )
        {
          v6 = (_QWORD *)(a1[2] + 8 * a1[3]++);
          if ( v6 )
            *v6 = v14;
        }
      }
      ++a3;
      --v4;
    }
    while ( v4 );
  }
  return (unsigned int)v8;
}
