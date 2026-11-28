/*
 * XREFs of ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x18043A8E0
 * Callers:
 *     CPL_ParseCommandLine @ 0x18043AA80 (CPL_ParseCommandLine.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180102C64 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

char *__fastcall CPL_ParseToSeparator(STRSAFE_LPWSTR pszDest, char *a2, size_t cchDest, int a4)
{
  char *v6; // r15
  WCHAR v8; // ax
  WCHAR *v9; // rsi
  const WCHAR *v10; // rbx
  WCHAR *v11; // rdi
  WCHAR v12; // cx
  WCHAR v13; // ax
  int v14; // eax
  char *v15; // rbx
  WCHAR pszStr[520]; // [rsp+30h] [rbp-458h] BYREF

  v6 = a2;
  if ( a2 )
  {
    if ( (int)StringCchCopyW((char *)pszStr, 520LL, a2) < 0 )
    {
      if ( pszDest )
        *pszDest = 0;
    }
    else
    {
      v8 = pszStr[0];
      v9 = pszStr;
      while ( v8 == 32 )
        v8 = *++v9;
      v10 = v9;
      if ( v8 == 34 )
      {
        v11 = ++v9;
        if ( *v9 )
        {
          v12 = *v9;
          do
          {
            v13 = v12;
            if ( v12 == 34 )
              break;
            v13 = *++v11;
            v12 = *v11;
          }
          while ( *v11 );
          if ( v13 )
          {
            *v11 = 0;
            v10 = v11 + 1;
          }
        }
      }
      if ( a4 )
      {
        v14 = StrCSpnW(v10, L", ");
        v15 = (char *)((unsigned __int64)&v10[v14] & -(__int64)(v10[v14] != 0));
      }
      else
      {
        v15 = (char *)StrChrW(v10, 0x2Cu);
      }
      if ( v15 )
        *(_WORD *)v15 = 0;
      if ( pszDest )
        StringCchCopyExW(pszDest, cchDest, v9, 0LL, 0LL, 0x800u);
      if ( v15 )
      {
        *(_WORD *)v15 = 44;
        v6 += 2 * ((v15 - (char *)pszStr + 2) >> 1);
      }
      else
      {
        return 0LL;
      }
    }
  }
  else if ( pszDest )
  {
    *pszDest = 0;
  }
  return v6;
}
