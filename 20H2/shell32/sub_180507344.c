/*
 * XREFs of sub_180507344 @ 0x180507344
 * Callers:
 *     sub_180507518 @ 0x180507518 (sub_180507518.c)
 *     sub_180509990 @ 0x180509990 (sub_180509990.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180507344(LPCWCH lpSrcStr, WCHAR **a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rdi
  int v6; // esi
  LPWORD v7; // rbx
  __int64 v8; // rcx
  WCHAR *v9; // rcx
  char v10; // r10
  char v11; // al
  __int64 v12; // r9
  __int64 v13; // rdx
  const WCHAR *v14; // r8
  LPWORD lpCharType; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( lpSrcStr[v4] );
  v5 = v4 + 1;
  lpCharType = 0LL;
  v6 = sub_1800A6EE0((__int64)lpSrcStr, 1u, v5, &lpCharType);
  v7 = lpCharType;
  if ( v6 >= 0 )
  {
    if ( GetStringTypeW(2u, lpSrcStr, v5, lpCharType) || (v6 = sub_180036360(), v6 >= 0) )
    {
      v6 = sub_1800A6EE0(v8, 1u, v5, a2);
      if ( v6 >= 0 )
      {
        v9 = *a2;
        v10 = 0;
        v11 = 1;
        v12 = 0LL;
        if ( *lpSrcStr )
        {
          v13 = 0LL;
          v14 = lpSrcStr;
          do
          {
            if ( v7[v13] == 10 )
            {
              if ( !v11 && v10 )
                *v9++ = 32;
              v11 = 1;
            }
            else
            {
              *v9++ = *v14;
              v10 = 1;
              v11 = 0;
            }
            v13 = ++v12;
            v14 = &lpSrcStr[v12];
          }
          while ( *v14 );
        }
        *v9 = 0;
      }
    }
  }
  CoTaskMemFree(v7);
  return (unsigned int)v6;
}
