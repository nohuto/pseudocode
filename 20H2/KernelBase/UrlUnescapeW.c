/*
 * XREFs of UrlUnescapeW @ 0x1800288B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025400 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180028450 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800289B0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180028AF0 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeW(PWSTR pszUrl, PWSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  HRESULT v8; // ebx
  const unsigned __int16 *v10[17]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 *v11; // [rsp+A8h] [rbp-50h]
  int v12; // [rsp+B0h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeW(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped )
    return -2147024809;
  LOWORD(v10[0]) = 0;
  v11 = (unsigned __int16 *)v10;
  v12 = 65;
  ShStrW::Reset((ShStrW *)v10);
  v8 = ShStrW::_SetStr(v10, pszUrl);
  if ( v8 >= 0 )
  {
    v8 = SHUrlUnescapeW(v11, dwFlags);
    if ( v8 >= 0 )
      v8 = CopyOutW((struct ShStrW *)v10, pszUnescaped, pcchUnescaped);
  }
  ShStrW::Reset((ShStrW *)v10);
  return v8;
}
