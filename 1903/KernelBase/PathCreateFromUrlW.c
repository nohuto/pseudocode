/*
 * XREFs of PathCreateFromUrlW @ 0x180028FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180029654 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029828 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180029870 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlW(PCWSTR pszUrl, PWSTR pszPath, DWORD *pcchPath, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-40h]
  int v10; // [rsp+B0h] [rbp-38h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszUrl && pszPath && pcchPath && *pcchPath )
    v6 = SHPathCreateFromUrl(pszUrl, (struct ShStrW *)v8, dwFlags);
  else
    v6 = -2147024809;
  if ( v6 >= 0 )
    v6 = CopyOutW((struct ShStrW *)v8, pszPath, pcchPath);
  ShStrW::Reset((ShStrW *)v8);
  return v6;
}
