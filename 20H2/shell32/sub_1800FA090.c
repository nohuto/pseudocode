/*
 * XREFs of sub_1800FA090 @ 0x1800FA090
 * Callers:
 *     sub_1800FA650 @ 0x1800FA650 (sub_1800FA650.c)
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_1800FAB00 @ 0x1800FAB00 (sub_1800FAB00.c)
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 */

__int64 __fastcall sub_1800FA090(LPCWSTR lpString2, int a2)
{
  int *v4; // rdi
  int v5; // esi
  int v6; // ebx
  __int64 v7; // r14
  const WCHAR *v8; // rax
  WCHAR *v9; // rbp

  v4 = (int *)sub_1800A86B0(4);
  if ( v4 )
  {
    v5 = sub_1800FAB00(lpString2);
    if ( v5 >= 0 )
    {
      v6 = *v4 - 1;
      if ( v6 >= 0 )
      {
        v7 = v6;
        do
        {
          v8 = (const WCHAR *)sub_1800A7B40(v4, v7);
          v9 = (WCHAR *)v8;
          if ( v8 )
          {
            if ( a2 )
              sub_180454A1C(v8);
            else
              sub_1800FA6F8(v8);
            LocalFree(v9);
            sub_1800A6310((__int64)v4, v6);
          }
          --v7;
          --v6;
        }
        while ( v6 >= 0 );
      }
    }
    sub_1800B0EB0(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
