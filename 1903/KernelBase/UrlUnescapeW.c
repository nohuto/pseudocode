/*
 * XREFs of UrlUnescapeW @ 0x1800291C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800292C0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029828 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180029870 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800392E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeW(PWSTR pszUrl, PWSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  unsigned int v8; // r8d
  HRESULT v9; // ebx
  _WORD v11[68]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 *v12; // [rsp+A8h] [rbp-50h]
  int v13; // [rsp+B0h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeW(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped )
    return -2147024809;
  v11[0] = 0;
  v12 = v11;
  v13 = 65;
  ShStrW::Reset((ShStrW *)v11);
  v9 = ShStrW::_SetStr((ShStrW *)v11, pszUrl, v8);
  if ( v9 >= 0 )
  {
    v9 = SHUrlUnescapeW(v12, dwFlags);
    if ( v9 >= 0 )
      v9 = CopyOutW((struct ShStrW *)v11, pszUnescaped, pcchUnescaped);
  }
  ShStrW::Reset((ShStrW *)v11);
  return v9;
}
