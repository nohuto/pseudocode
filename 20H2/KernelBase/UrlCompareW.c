/*
 * XREFs of UrlCompareW @ 0x1800EA630
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpW @ 0x180023520 (StrCmpW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025400 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180028450 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800289B0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

int __stdcall UrlCompareW(PCWSTR psz1, PCWSTR psz2, BOOL fIgnoreSlash)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  int v12; // ebx
  const unsigned __int16 *v14[17]; // [rsp+20h] [rbp-E0h] BYREF
  PCWSTR psz1a; // [rsp+A8h] [rbp-58h]
  int v16; // [rsp+B0h] [rbp-50h]
  const unsigned __int16 *v17[17]; // [rsp+C0h] [rbp-40h] BYREF
  PCWSTR psz2a; // [rsp+148h] [rbp+48h]
  int v19; // [rsp+150h] [rbp+50h]

  if ( psz1 && psz2 )
  {
    LOWORD(v14[0]) = 0;
    v16 = 65;
    psz1a = (PCWSTR)v14;
    v19 = 65;
    psz2a = (PCWSTR)v17;
    LOWORD(v17[0]) = 0;
    ShStrW::Reset((ShStrW *)v14);
    if ( (int)ShStrW::_SetStr(v14, psz1) >= 0 )
    {
      ShStrW::Reset((ShStrW *)v17);
      if ( (int)ShStrW::_SetStr(v17, psz2) >= 0
        && (int)SHUrlUnescapeW((unsigned __int16 *)psz1a, 0) >= 0
        && (int)SHUrlUnescapeW((unsigned __int16 *)psz2a, 0) >= 0 )
      {
        v6 = psz1a;
        if ( fIgnoreSlash )
        {
          v7 = -1LL;
          if ( *psz1a )
          {
            v8 = -1LL;
            do
              ++v8;
            while ( psz1a[v8] );
            v9 = (unsigned int)(v8 - 1);
            if ( psz1a[v9] == 47 )
            {
              psz1a[v9] = 0;
              v6 = psz1a;
            }
          }
          v10 = psz2a;
          if ( !*psz2a )
            goto LABEL_18;
          do
            ++v7;
          while ( psz2a[v7] );
          v11 = (unsigned int)(v7 - 1);
          if ( psz2a[v11] != 47 )
            goto LABEL_18;
          psz2a[v11] = 0;
          v6 = psz1a;
        }
        v10 = psz2a;
LABEL_18:
        v12 = StrCmpW(v6, v10);
        ShStrW::Reset((ShStrW *)v17);
        ShStrW::Reset((ShStrW *)v14);
        return v12;
      }
    }
    ShStrW::Reset((ShStrW *)v17);
    ShStrW::Reset((ShStrW *)v14);
  }
  return StrCmpW(psz1, psz2);
}
