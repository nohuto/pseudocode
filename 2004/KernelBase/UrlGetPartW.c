/*
 * XREFs of UrlGetPartW @ 0x18004B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023D90 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18004B948 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004BB2C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18004BB70 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  HRESULT Part; // ebx
  const unsigned __int16 *v11[18]; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+B0h] [rbp-50h]
  _WORD v13[68]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD *v14; // [rsp+148h] [rbp+48h]
  int v15; // [rsp+150h] [rbp+50h]

  v11[17] = (const unsigned __int16 *)v11;
  LOWORD(v11[0]) = 0;
  v13[0] = 0;
  v14 = v13;
  v12 = 65;
  v15 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    ShStrW::Reset((ShStrW *)v11);
    Part = ShStrW::_SetStr(v11, pszIn);
    if ( Part < 0 )
      goto LABEL_10;
    Part = SHUrlGetPart((struct ShStrW *)v11, (struct ShStrW *)v13, dwPart, dwFlags);
  }
  else
  {
    Part = -2147024809;
  }
  if ( Part >= 0 )
    Part = CopyOutW((struct ShStrW *)v13, pszOut, pcchOut);
LABEL_10:
  ShStrW::Reset((ShStrW *)v13);
  ShStrW::Reset((ShStrW *)v11);
  return Part;
}
