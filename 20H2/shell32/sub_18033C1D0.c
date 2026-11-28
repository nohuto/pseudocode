/*
 * XREFs of sub_18033C1D0 @ 0x18033C1D0
 * Callers:
 *     sub_18033B890 @ 0x18033B890 (sub_18033B890.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 */

__int64 __fastcall sub_18033C1D0(PCWSTR psz, LPWSTR *ppwsz)
{
  PCWSTR v3; // rsi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  int v6; // ebx
  WCHAR *v7; // r15
  WCHAR *v8; // r14
  PWSTR v9; // rax
  PWSTR v10; // r13
  unsigned __int64 v11; // rbp
  const wchar_t *v12; // r8
  LPCWSTR psza; // [rsp+58h] [rbp+10h] BYREF

  *ppwsz = 0LL;
  v3 = psz;
  v4 = 3LL * (unsigned int)lstrlenW(psz);
  if ( v4 > 0xFFFFFFFF )
    return (unsigned int)-2147024809;
  v5 = (unsigned int)(v4 + 1);
  if ( v5 > 0x20000 )
    return (unsigned int)-2147024809;
  psza = 0LL;
  v6 = sub_1800B1060(v4, 64, (unsigned int)v5, &psza);
  if ( v6 >= 0 )
  {
    v7 = (WCHAR *)psza;
    v8 = (WCHAR *)psza;
    *psza = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*v3 )
        {
LABEL_23:
          if ( v6 >= 0 )
            v6 = SHStrDupW(v7, ppwsz);
LABEL_25:
          LocalFree(v7);
          return (unsigned int)v6;
        }
        v9 = StrPBrkW(v3, L":;\\=%&");
        v10 = v9;
        if ( !v9 )
        {
          v6 = sub_180055790(v8, v5, (__int64)v3);
          goto LABEL_23;
        }
        v11 = v9 - v3;
        v6 = sub_180062464(v8, v5, (__int64)v3, v11);
        if ( v6 < 0 )
          goto LABEL_25;
        v8 += v11;
        v5 -= v11;
        if ( *v10 != 37 )
          break;
        v12 = L"%25";
LABEL_20:
        v6 = sub_180055790(v8, v5, (__int64)v12);
        if ( v6 < 0 )
          goto LABEL_25;
        v8 += 3;
        v3 = v10 + 1;
        v5 -= 3LL;
      }
      switch ( *v10 )
      {
        case '&':
          v12 = L"%26";
          goto LABEL_20;
        case ':':
          v12 = L"%3A";
          goto LABEL_20;
        case ';':
          v12 = L"%3B";
          goto LABEL_20;
        case '=':
          v12 = L"%3D";
          goto LABEL_20;
        case '\\':
          v12 = L"%5C";
          goto LABEL_20;
      }
    }
  }
  return (unsigned int)v6;
}
