/*
 * XREFs of UrlCompareA @ 0x1800C8240
 * Callers:
 *     <none>
 * Callees:
 *     lstrcmpA @ 0x1800035A0 (lstrcmpA.c)
 *     StrCmpW @ 0x180021EB0 (StrCmpW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B750 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004BB2C (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D96E0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

int __stdcall UrlCompareA(PCSTR psz1, PCSTR psz2, BOOL fIgnoreSlash)
{
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  const WCHAR *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  const WCHAR *v12; // rdx
  __int64 v13; // rax
  int v14; // ebx
  _WORD v16[68]; // [rsp+20h] [rbp-E0h] BYREF
  PCWSTR psz1a; // [rsp+A8h] [rbp-58h]
  int v18; // [rsp+B0h] [rbp-50h]
  _WORD v19[68]; // [rsp+C0h] [rbp-40h] BYREF
  PCWSTR psz2a; // [rsp+148h] [rbp+48h]
  int v21; // [rsp+150h] [rbp+50h]

  if ( psz1 && psz2 )
  {
    v16[0] = 0;
    v18 = 65;
    psz1a = v16;
    v21 = 65;
    psz2a = v19;
    v19[0] = 0;
    ShStrW::Reset((ShStrW *)v16);
    if ( (int)ShStrW::_SetStr((ShStrW *)v16, psz1, v6) >= 0 )
    {
      ShStrW::Reset((ShStrW *)v19);
      if ( (int)ShStrW::_SetStr((ShStrW *)v19, psz2, v7) >= 0
        && (int)SHUrlUnescapeW((unsigned __int16 *)psz1a, 0) >= 0
        && (int)SHUrlUnescapeW((unsigned __int16 *)psz2a, 0) >= 0 )
      {
        v8 = psz1a;
        if ( fIgnoreSlash )
        {
          v9 = -1LL;
          if ( *psz1a )
          {
            v10 = -1LL;
            do
              ++v10;
            while ( psz1a[v10] );
            v11 = (unsigned int)(v10 - 1);
            if ( psz1a[v11] == 47 )
            {
              psz1a[v11] = 0;
              v8 = psz1a;
            }
          }
          v12 = psz2a;
          if ( !*psz2a )
            goto LABEL_18;
          do
            ++v9;
          while ( psz2a[v9] );
          v13 = (unsigned int)(v9 - 1);
          if ( psz2a[v13] != 47 )
            goto LABEL_18;
          psz2a[v13] = 0;
          v8 = psz1a;
        }
        v12 = psz2a;
LABEL_18:
        v14 = StrCmpW(v8, v12);
        ShStrW::Reset((ShStrW *)v19);
        ShStrW::Reset((ShStrW *)v16);
        return v14;
      }
    }
    ShStrW::Reset((ShStrW *)v19);
    ShStrW::Reset((ShStrW *)v16);
  }
  return lstrcmpA(psz1, psz2);
}
