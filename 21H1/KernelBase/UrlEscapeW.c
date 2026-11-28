/*
 * XREFs of UrlEscapeW @ 0x18004ACC0
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180035D74 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18004B5C0 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BE1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlEscapeW(PCWSTR pszUrl, PWSTR pszEscaped, DWORD *pcchEscaped, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-50h]
  int v10; // [rsp+B0h] [rbp-48h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszUrl && pszEscaped && pcchEscaped && *pcchEscaped )
    v6 = SHUrlEscape(pszUrl, (struct ShStrW *)v8, dwFlags);
  else
    v6 = -2147024809;
  if ( v6 >= 0 )
    v6 = CopyOutW((struct ShStrW *)v8, pszEscaped, pcchEscaped);
  ShStrW::Reset((ShStrW *)v8);
  return v6;
}
