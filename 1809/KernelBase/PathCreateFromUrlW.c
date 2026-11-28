/*
 * XREFs of PathCreateFromUrlW @ 0x18002F9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180030210 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800303D4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800305A8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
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
