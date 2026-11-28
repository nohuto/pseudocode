/*
 * XREFs of UrlCreateFromPathW @ 0x1800298D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180028450 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180028AF0 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180029678 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCreateFromPathW(PCWSTR pszPath, PWSTR pszUrl, DWORD *pcchUrl, DWORD dwFlags)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  unsigned __int16 *v9[18]; // [rsp+20h] [rbp-D8h] BYREF
  int v10; // [rsp+B0h] [rbp-48h]

  LOWORD(v9[0]) = 0;
  v9[17] = (unsigned __int16 *)v9;
  v10 = 65;
  if ( pszPath && pszUrl && pcchUrl && *pcchUrl )
    v6 = SHUrlCreateFromPath(pszPath, v9, dwFlags);
  else
    v6 = -2147024809;
  if ( v6 >= 0 )
  {
    v7 = CopyOutW((struct ShStrW *)v9, pszUrl, pcchUrl);
    if ( v7 )
      v6 = v7;
  }
  ShStrW::Reset((ShStrW *)v9);
  return v6;
}
