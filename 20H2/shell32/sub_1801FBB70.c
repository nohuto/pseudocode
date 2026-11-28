/*
 * XREFs of sub_1801FBB70 @ 0x1801FBB70
 * Callers:
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FBB70(const WCHAR *a1, __int64 a2)
{
  WCHAR *v2; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  int v9; // edi
  const WCHAR *i; // rax
  PWSTR v11; // rax
  unsigned int v12; // r13d
  WCHAR *v13; // r14
  WCHAR *v14; // rbp
  unsigned int v15; // edi
  PWSTR v16; // r15
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rbp
  unsigned __int64 j; // rdi
  __int64 v21; // [rsp+20h] [rbp-278h]
  PCWSTR pszStart[2]; // [rsp+30h] [rbp-268h] BYREF
  _WORD v23[264]; // [rsp+40h] [rbp-258h] BYREF

  v2 = v23;
  pszStart[0] = v23;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v5 = lstrlenW(a1);
  if ( v5 < 0x104 )
  {
    v7 = sub_180055790(v23, 260LL, (__int64)a1);
  }
  else
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a1[v6] );
    v7 = sub_180062A10(v5, 260LL, a1, v6, v21, (char **)pszStart);
    v2 = (WCHAR *)pszStart[0];
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = 0;
    for ( i = v2; i; i = v11 + 1 )
    {
      v11 = StrChrW_0(i, 0x3Bu);
      if ( !v11 )
        break;
      ++v9;
    }
    v12 = v9 + 1;
    if ( v9 != -1 )
    {
      pszStart[0] = 0LL;
      if ( is_mul_ok(v12, 8uLL) )
      {
        v8 = sub_1800A6F0C(v12, 1, 8LL * v12, (void **)pszStart);
        if ( v8 >= 0 )
        {
          v13 = (WCHAR *)pszStart[0];
          v14 = v2;
          v15 = 0;
          do
          {
            if ( !v14 || v15 >= v12 )
              break;
            v16 = StrChrW_0(v14, 0x3Bu);
            if ( v16 )
              *v16++ = 0;
            StrTrimW(v14, &word_1805F68C8);
            if ( lstrlenW(v14) > 0 )
            {
              v17 = -1LL;
              do
                ++v17;
              while ( v14[v17] );
              v8 = sub_180062A10((__int64)&v13[4 * v15], 0LL, v14, v17, v21, (char **)&v13[4 * v15]);
              if ( v8 >= 0 )
                ++v15;
            }
            v14 = v16;
          }
          while ( v8 >= 0 );
          if ( v8 >= 0 && v15 )
          {
            *(_DWORD *)(a2 + 8) = v15;
            *(_WORD *)a2 = 4127;
            *(_QWORD *)(a2 + 16) = v13;
          }
          else
          {
            v18 = v15;
            for ( j = 0LL; j < v18; ++j )
              CoTaskMemFree(*(LPVOID *)&v13[4 * j]);
            CoTaskMemFree(v13);
          }
        }
      }
      else
      {
        v8 = -2147024362;
      }
    }
  }
  if ( v2 && v2 != v23 )
    CoTaskMemFree(v2);
  return (unsigned int)v8;
}
