/*
 * XREFs of sub_18043B2C0 @ 0x18043B2C0
 * Callers:
 *     sub_18043B460 @ 0x18043B460 (sub_18043B460.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18043B2C0(_WORD *a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v6; // r15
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
    if ( (int)sub_180055790(pszStr, 520LL, a2) < 0 )
    {
      if ( a1 )
        *a1 = 0;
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
        v15 = (char *)StrChrW_0(v10, 0x2Cu);
      }
      if ( v15 )
        *(_WORD *)v15 = 0;
      if ( a1 )
        sub_180103AB4(a1, a3, v9, 0LL, 0LL, 0x800u);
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
  else if ( a1 )
  {
    *a1 = 0;
  }
  return v6;
}
