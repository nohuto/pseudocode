/*
 * XREFs of UrlApplySchemeW @ 0x1800050C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180005164 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18000BED0 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlApplySchemeW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-40h]
  int v10; // [rsp+B0h] [rbp-38h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
    v6 = SHUrlApplyScheme(pszIn, (struct ShStrW *)v8, dwFlags);
  else
    v6 = -2147024809;
  if ( !v6 )
    v6 = CopyOutW((struct ShStrW *)v8, pszOut, pcchOut);
  ShStrW::Reset((ShStrW *)v8);
  return v6;
}
